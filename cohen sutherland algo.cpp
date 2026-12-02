

#include <graphics.h>
#include <conio.h>
#include <stdio.h>
#include <dos.h>

#define TOP    8
#define BOTTOM 4
#define RIGHT  2
#define LEFT   1

/* Clipping window boundaries */
int x_min = 150, y_min = 100;
int x_max = 450, y_max = 300;

/* Calculate the region code of a point */
int computeCode(int x, int y)
{
    int code = 0;

    if (y < y_min)
        code |= TOP;
    else if (y > y_max)
        code |= BOTTOM;

    if (x > x_max)
        code |= RIGHT;
    else if (x < x_min)
        code |= LEFT;

    return code;
}

/* Clip one edge of the rectangular object */
void clipLine(int x1, int y1, int x2, int y2)
{
    int code1, code2, code_out;
    int accept = 0;
    int x, y;

    code1 = computeCode(x1, y1);
    code2 = computeCode(x2, y2);

    while (1)
    {
        /* Both endpoints are inside */
        if ((code1 | code2) == 0)
        {
            accept = 1;
            break;
        }

        /* Both endpoints lie outside in a common region */
        else if (code1 & code2)
        {
            break;
        }

        /* Calculate the boundary intersection */
        else
        {
            code_out = code1 ? code1 : code2;

            if (code_out & TOP)
            {
                x = x1 + (x2 - x1) *
                    (y_min - y1) / (y2 - y1);
                y = y_min;
            }
            else if (code_out & BOTTOM)
            {
                x = x1 + (x2 - x1) *
                    (y_max - y1) / (y2 - y1);
                y = y_max;
            }
            else if (code_out & RIGHT)
            {
                y = y1 + (y2 - y1) *
                    (x_max - x1) / (x2 - x1);
                x = x_max;
            }
            else
            {
                y = y1 + (y2 - y1) *
                    (x_min - x1) / (x2 - x1);
                x = x_min;
            }

            /* Update the outside endpoint */
            if (code_out == code1)
            {
                x1 = x;
                y1 = y;
                code1 = computeCode(x1, y1);
            }
            else
            {
                x2 = x;
                y2 = y;
                code2 = computeCode(x2, y2);
            }
        }
    }

    /* Draw only the accepted portion of this edge */
    if (accept)
    {
        setcolor(GREEN);
        line(x1, y1, x2, y2);
    }
}

int main()
{
    int gd = DETECT, gm;

    /* Rectangle coordinates: the object to clip */
    int ox1 = 100, oy1 = 140;
    int ox2 = 350, oy2 = 260;

    initgraph(&gd, &gm, "");

    /* Display student details */
    setcolor(WHITE);
    outtextxy(20, 10, "Name: Nikita Yadav");
    outtextxy(20, 30, "Roll No: 240010130094");

    /* Draw the clipping window */
    setcolor(WHITE);
    rectangle(x_min, y_min, x_max, y_max);
    outtextxy(160, 80, "Clipping Window");

    /* Draw the original rectangular object */
    setcolor(YELLOW);
    rectangle(ox1, oy1, ox2, oy2);
    outtextxy(ox1, oy1 - 20, "Original Object");

    delay(2000);

    /* Clear screen and redraw window */
    cleardevice();

    setcolor(WHITE);
    outtextxy(20, 10, "Name: Nikita Yadav");
    outtextxy(20, 30, "Roll No: 240010130094");
    rectangle(x_min, y_min, x_max, y_max);

    /* Clip the top edge */
    clipLine(ox1, oy1, ox2, oy1);

    /* Clip the right edge */
    clipLine(ox2, oy1, ox2, oy2);

    /* Clip the bottom edge */
    clipLine(ox2, oy2, ox1, oy2);

    /* Clip the left edge */
    clipLine(ox1, oy2, ox1, oy1);

    outtextxy(170, 320, "Clipped Object (Green)");

    getch();
    closegraph();

    return 0;
}

