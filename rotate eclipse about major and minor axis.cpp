#include <graphics.h>
#include <conio.h>
#include <math.h>
#include <dos.h>

#define PI 3.14159265

int main()
{
    int gd = DETECT, gm;
    int xc = 320, yc = 240;
    int a = 120, b = 60;
    int i;
    int x, y;
    float angle, rad;
    float xr, yr;

    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");

    setcolor(WHITE);
    outtextxy(10, 10, "Name: Nikita Yadav");
    outtextxy(10, 30, "Roll No: 240010130094");

    /* Draw the original ellipse */
    setcolor(YELLOW);
    ellipse(xc, yc, 0, 360, a, b);

    outtextxy(220, 100, "Original Ellipse");
    getch();

    /* Rotate the ellipse about its major axis.
       The ellipse is viewed as a 3D object.
       Its apparent vertical radius changes with angle. */
    for (i = 0; i <= 180; i += 5)
    {
        cleardevice();

        outtextxy(10, 10, "Rotation About Major Axis");

        /* Draw the major axis */
        setcolor(WHITE);
        line(xc - a - 20, yc, xc + a + 20, yc);

        angle = i * PI / 180.0;
        yr = b * cos(angle);

        /* Keep the apparent radius non-negative */
        if (yr < 0)
            yr = -yr;

        /* Draw the projected ellipse */
        setcolor(YELLOW);
        ellipse(xc, yc, 0, 360, a, (int)yr);

        delay(80);
    }

    getch();

    /* Rotate the ellipse about its minor axis.
       The apparent horizontal radius changes with angle. */
    for (i = 0; i <= 180; i += 5)
    {
        cleardevice();

        outtextxy(10, 10, "Rotation About Minor Axis");

        /* Draw the minor axis */
        setcolor(WHITE);
        line(xc, yc - b - 20, xc, yc + b + 20);

        angle = i * PI / 180.0;
        xr = a * cos(angle);

        /* Keep the apparent radius non-negative */
        if (xr < 0)
            xr = -xr;

        /* Draw the projected ellipse */
        setcolor(CYAN);
        ellipse(xc, yc, 0, 360, (int)xr, b);

        delay(80);
    }

    getch();
    closegraph();

    return 0;
}
