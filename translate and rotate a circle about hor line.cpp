
#include <graphics.h>
#include <conio.h>
#include <dos.h>
#include <math.h>

#define PI 3.14159265

int main()
{
    int gd = DETECT, gm;
    int i;
    int xc, yc, r;
    int x1, y1, x2, y2;
    float angle;

    initgraph(&gd, &gm, "");

    yc = 220;//y coordinate of centre
    r = 50;//radius of circle

    /* Move the circle horizontally */
    for (i = 60; i <= 550; i += 3)
    {
        cleardevice();

        /* Student details */
        setcolor(WHITE);
        outtextxy(10, 10, "Name: Nikita Yadav");
        outtextxy(10, 30, "Roll No: 240010130094");
       
        //x coordinate of circle
        xc = i;

        /* Draw circle */
        setcolor(YELLOW);
        circle(xc, yc, r);

        /* Calculate rotating diameter */
        angle = i * PI / 180.0;
        //translation plus rotation formulas
        x1 = xc + (int)(r * cos(angle));
        y1 = yc + (int)(r * sin(angle));

        x2 = xc - (int)(r * cos(angle));
        y2 = yc - (int)(r * sin(angle));

        /* Draw rotating diameter */
        setcolor(CYAN);
        line(x1, y1, x2, y2);

        delay(30);
    }

    getch();
    closegraph();
    return 0;
}

