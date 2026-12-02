
#include <graphics.h>
#include <conio.h>
#include <dos.h>

int main()
{
    int gd = DETECT, gm;
    int i;

    initgraph(&gd, &gm, "");
    
    for (i = 0; i <= 150; i += 2)
    {
        cleardevice();
        setbkcolor(LIGHTBLUE);
        setcolor(BLACK);
        outtextxy(10, 10, "Name: Nikita Yadav");
        outtextxy(10, 30, "Roll No: 240010130094");

        /* Draw the Sun */
        setcolor(YELLOW);
        setfillstyle(SOLID_FILL, YELLOW);
        fillellipse(200, 200, 50, 50);
        outtextxy(180, 260, "SUN");

        /* Draw the Moon moving in front of the Sun */
        setcolor(DARKGRAY);
        setfillstyle(SOLID_FILL, DARKGRAY);
        fillellipse(100 + i, 200, 45, 45);
        outtextxy(100 + i, 255, "MOON");

        /* Draw the Earth */
        setcolor(BLUE);
        setfillstyle(SOLID_FILL, BLUE);
        fillellipse(500, 200, 35, 35);
        outtextxy(480, 245, "EARTH");

        /* Draw the title */
        setcolor(BLACK);
        outtextxy(220, 50, "SOLAR ECLIPSE");

        delay(80);
    }

    getch();
    closegraph();
    return 0;
}

