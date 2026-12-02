//#include<stdio.h> 
//#include<conio.h>
//#include<math.h>
//#include<graphics.h>
//#include<dos.h>
//
//int  main(){
//	int gd = DETECT, gm;
//    initgraph( &gd, &gm, "");
//
//    int midx= 320;
//    int midy= 240;
//
//    int r =150;	// Radius of kite's circular path
//    int man_x= midx, man_y= midy + 150;	// Man's position
//    // Animate kite from 0 to 180 degrees
//	for(int angle= 0; angle<=180; angle+=2){ 
//	cleardevice();
//	outtextxy(400,400,"ANKIT 230010130101");	
//	setcolor(WHITE);
//    // Draw man
//	line(man_x, man_y,man_x,		
//	man_y-100);
//    circle(man_x,man_y-120,	20);
//    line(man_x, man_y, man_x-20, man_y+60);
//	line(man_x,	man_y,man_x+20, man_y+60); 
//	// Calculate kite position using circular motion
//    int kite_x= man_x+ r* cos(angle*3.14/180); 
//	int kite_y= man_y-200 - r* sin(angle* 3.14/180);
//
//    // Calculate hand position	
//	int hand_x= man_x+40*cos(angle*3.14/180);
//	int hand_y= man_y- 50-20* sin(angle*3.14/180);
//
//    line(man_x, man_y-60, hand_x, hand_y);
//
//    setcolor(LIGHTGRAY);
//    line(hand_x, hand_y, kite_x, kite_y);
//
//    setcolor(YELLOW);
//	line(kite_x, kite_y-20, kite_x+ 20, kite_y);		
//	line(kite_x+ 20,kite_y, kite_x, kite_y+20 );	
//    line(kite_x, kite_y+20, kite_x-20, kite_y);	
//	line(kite_x-20, kite_y, kite_x,kite_y-20 );
//
//    setcolor(WHITE);	
//	line(kite_x, kite_y+20, kite_x, kite_y+50);	
//	line(kite_x, kite_y+50, kite_x-10, kite_y+70);
//    line(kite_x, kite_y+50, kite_x+10, kite_y+70);
//
//    delay(40);
//    }
//    for( int angle=180; angle>=0; angle-=2){
//    cleardevice();	
//	outtextxy(400,400,"ANKIT 230010130101");	
//	setcolor(WHITE);
//
//    line(man_x, man_y,man_x, man_y-100); 
//	circle(man_x, man_y-120, 20); 
//	line(man_x, man_y, man_x-20, man_y+60); 
//	line(man_x, man_y, man_x+20, man_y+60);
//
//    int kite_x= man_x+ r* cos(angle*3.14/180); 
//	int kite_y= man_y-200 - r* sin(angle* 3.14/180);
//
//    int hand_x= man_x+40*cos(angle*3.14/180); 
//	int hand_y= man_y- 50-20* sin(angle*3.14/180);
//
//    line(man_x, man_y-60, hand_x, hand_y);
//
//    setcolor(LIGHTGRAY); 
//	line(hand_x, hand_y, kite_x, kite_y); 
//	setcolor(YELLOW);
//	line(kite_x,kite_y-20, kite_x+ 20, kite_y); 
//	line(kite_x+ 20,kite_y, kite_x, kite_y+20 );	
//	line(kite_x, kite_y+20, kite_x-20, kite_y);	
//	line(kite_x-20, kite_y, kite_x,kite_y-20 );
//
//    setcolor(WHITE);		
//	line(kite_x, kite_y+20, kite_x, kite_y+50);	
//	line(kite_x, kite_y+50, kite_x-10, kite_y+70);		
//	line(kite_x, kite_y+50, kite_x+10, kite_y+70);
//
//    delay(40);
//    }	
//    getch(); 
//	closegraph();
//	return 0;
//}

#include <graphics.h>
#include <conio.h>
#include <dos.h>

/* Draw clouds */
void cloud(int x, int y)
{
    setcolor(WHITE);
    circle(x, y, 15);
    circle(x + 20, y - 10, 20);
    circle(x + 40, y, 15);
    line(x - 15, y + 15, x + 55, y + 15);
}

/* Draw kite */
void kite(int x, int y)
{
    setcolor(WHITE);

    line(x, y - 40, x + 35, y);
    line(x + 35, y, x, y + 40);
    line(x, y + 40, x - 35, y);
    line(x - 35, y, x, y - 40);

    line(x, y - 40, x, y + 40);
    line(x - 35, y, x + 35, y);

    setfillstyle(SOLID_FILL, MAGENTA);
    floodfill(x - 5, y - 20, WHITE);

    setfillstyle(SOLID_FILL, GREEN);
    floodfill(x + 10, y - 5, WHITE);

    setfillstyle(SOLID_FILL, YELLOW);
    floodfill(x - 10, y + 5, WHITE);

    setfillstyle(SOLID_FILL, CYAN);
    floodfill(x + 8, y + 20, WHITE);

    /* Kite tail */
    setcolor(WHITE);
    line(x, y + 40, x + 12, y + 60);
    line(x + 12, y + 60, x + 24, y + 80);

    /* Tail bows */
    setcolor(RED);
    line(x + 8, y + 55, x - 3, y + 48);
    line(x + 8, y + 55, x + 19, y + 48);

    setcolor(YELLOW);
    line(x + 20, y + 74, x + 9, y + 67);
    line(x + 20, y + 74, x + 31, y + 67);
}

/* Draw man */
void person(int x, int y)
{
    /* Head */
    setcolor(YELLOW);
    setfillstyle(SOLID_FILL, YELLOW);
    circle(x, y, 15);
    floodfill(x, y, YELLOW);

    /* Body */
    setcolor(WHITE);
    line(x, y + 15, x, y + 65);

    /* Hands */
    line(x, y + 30, x + 35, y + 5);
    line(x, y + 30, x - 20, y + 45);

    /* Legs */
    line(x, y + 65, x - 20, y + 100);
    line(x, y + 65, x + 20, y + 100);
}

/* Draw complete background */
void background()
{
    int maxx, maxy;

    maxx = getmaxx();
    maxy = getmaxy();

    setbkcolor(LIGHTBLUE);
    cleardevice();

    /* Name and roll number */
    setcolor(WHITE);
    settextstyle(DEFAULT_FONT, HORIZ_DIR, 2);
    outtextxy(20, 15, "Nikita Yadav");
    outtextxy(20, 40, "Roll No. 94");

    /* Sun */
    setcolor(YELLOW);
    setfillstyle(SOLID_FILL, YELLOW);
    circle(maxx - 70, 65, 25);
    floodfill(maxx - 70, 65, YELLOW);

    /* Clouds */
    cloud(120, 120);
    cloud(350, 80);
    cloud(maxx - 200, 150);

    /* Ground */
    setcolor(GREEN);
    setfillstyle(SOLID_FILL, GREEN);
    bar(0, maxy - 40, maxx, maxy);

    /* Grass */
    setcolor(LIGHTGREEN);
    line(0, maxy - 40, maxx, maxy - 40);

    /* Title */
    setcolor(WHITE);
    outtextxy(maxx / 2 - 130, maxy - 25,
              "SCENE OF FLYING A KITE");
}

int main()
{
    int gd = DETECT, gm;
    int x, y, dx, dy;
    int maxx, maxy;

    initgraph(&gd, &gm, "");

    maxx = getmaxx();
    maxy = getmaxy();

    /* Initial kite position and movement */
    x = maxx / 2;
    y = 150;
    dx = 3;
    dy = 2;

    while (!kbhit())
    {
        /* Redraw background */
        background();

        /* Draw stationary man */
        person(220, maxy - 145);

        /* String follows the moving kite */
        setcolor(WHITE);
        line(x, y + 40, 255, maxy - 140);

        /* Draw kite at current position */
        kite(x, y);

        /* Move kite */
        x = x + dx;
        y = y + dy;

        /* Reverse direction at boundaries */
        if (x >= maxx - 100 || x <= 300)
            dx = -dx;

        if (y >= 220 || y <= 90)
            dy = -dy;

        delay(40);
    }

    getch();
    closegraph();
    return 0;
}

