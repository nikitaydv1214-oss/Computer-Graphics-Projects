#include <graphics.h>// Graphics functions like line(), circle(), rectangle()
#include <conio.h> // getch() function
int main()//program execution starts here
{
    int gd = DETECT, gm;/*  gd = Graphics Driver ; DETECT is a macro
       DETECT tells the compiler to automatically detect the graphics driver installed on the system.*/
       /*gm = Graphics Mode :- It stores the graphics mode selected by the graphics driver.*/
    initgraph(&gd, &gm, (char*)"");/* initgraph() initializes the graphics system.
       &gd = address of graphics driver variable , &gm = address of graphics mode variable
       ""   = path to BGI folder*/
    setbkcolor(LIGHTBLUE);//set background color to LIGHTBLUE
    cleardevice();

    setcolor(YELLOW);//set color to yellow
    setfillstyle(SOLID_FILL, YELLOW);//set filling color to yellow using setfillstyle
    circle(550, 80, 30);//make sun using circle
    floodfill(550, 80, YELLOW);//floodfill used to fill color from point (550,80) to boundary color yellow
    setcolor(YELLOW);//set color to yellow for sun ray
    line(550, 50, 550, 30);//vertical upper ray
    line(550, 110, 550, 130);//vertical  lower ray
    line(580, 80, 600, 80);//horizontal right  ray
    line(520, 80, 500, 80);//horizontal left ray
    line(570, 55, 585, 40);//diagonal ray
    line(570, 105, 585, 120);//diagonal ray
    line(530, 55, 515, 40);//diagonal ray
    line(530, 105, 515, 120);//diagonal ray

    setcolor(WHITE);//set color to draw first cloud=========cloud1====
    setfillstyle(SOLID_FILL, WHITE);//set filling color
    ellipse(120, 100, 0, 360, 45, 25);//use ellipse to draw cloud
    floodfill(120, 100, WHITE);//fill color in ellipse
    ellipse(160, 85, 0, 360, 55, 35);//draw another ellipse
    floodfill(160, 85, WHITE);//fill color
    ellipse(205, 100, 0, 360, 40, 25);//draw closed ellipse
    floodfill(215, 100, WHITE);//fill color till boundary color appear
    setcolor(LIGHTGRAY);//set color to draw second cloud===========cloud2====
    setfillstyle(SOLID_FILL, LIGHTGRAY);
    ellipse(350, 120, 0, 360, 40, 22);//use ellipse to draw another cloud
    floodfill(350, 120, LIGHTGRAY);//fill lightgray color in it  
    ellipse(390, 105, 0, 360, 50, 30);//same process repeat
    floodfill(390, 105, LIGHTGRAY);//fill color
    ellipse(430, 120, 0, 360, 40, 22);//right side of the house
    floodfill(440, 120, LIGHTGRAY);//fill color in it

    setcolor(GREEN);//set ground color to green
    setfillstyle(SOLID_FILL, GREEN);//set filling color to green for ground
    bar(0, 400, 700, 500);//bar used to make 3d shape; automatically green color filled in it

    setcolor(BROWN);//set house body line color to brown
    setfillstyle(SOLID_FILL, LIGHTGRAY);
    rectangle(180, 250, 500, 400);//draw house body using rectangle that takes diagonal points
    floodfill(300, 300, BROWN);//fill color in house body upto brown color reach

    setcolor(RED);//set roof color
    int roof[] = {150, 250,340, 120,530, 250,150, 250};//array containing all points of a polygon
	drawpoly(4, roof);//use drawpoly to draw a polygon that takes point from array(roof)
    setfillstyle(SOLID_FILL, RED);//set filling color to red
    floodfill(340, 200, RED);//fill red color in roof

    setcolor(BROWN);//set chimney boundarycolor
    setfillstyle(SOLID_FILL, BROWN);//set filling color 
    rectangle(430, 150, 470, 220);//use rectangle for chimney; rectangle function takes diagonal points of a rectangle
    floodfill(450, 180, BROWN);//fill color using floodfill

    setcolor(DARKGRAY);//set chimney top boundary line color
    setfillstyle(SOLID_FILL, DARKGRAY);//set filling color 
    bar(425, 145, 475, 155);//use bar for 3d shape; automatically color fill in it

    setcolor(BROWN);//set door boundary line color
    setfillstyle(SOLID_FILL, DARKGRAY);// set filling color
    rectangle(300, 320, 370, 400);//use rectangle for door that takes diagonal points
    floodfill(335, 360, BROWN);//fill color in door

    setcolor(YELLOW);//set door knob boundary line color
    setfillstyle(SOLID_FILL, BROWN);//set filling color
    circle(355, 360, 5);//circular shape knob; take centre and radius of knob
    floodfill(355, 360, YELLOW);//fill color in knob
    
    setcolor(BLUE);//set left window boundary line color
    rectangle(210, 285, 275, 345);//use rectangular window
    setfillstyle(SOLID_FILL, CYAN);// set filling color
    floodfill(220, 295, BLUE);//fill color in window
    setcolor(WHITE);//set color to white for lines drawing on window
    line(242, 285, 242, 345);//draw white line of crossing on window; horizontal line
    line(210, 315, 275, 315);//vertical line

    setcolor(BLUE);//set color to blue for right window boundary line
    rectangle(405, 285, 470, 345);//right rectangular window
    setfillstyle(SOLID_FILL, CYAN);
    floodfill(415, 295, BLUE);//fill color in right window
    setcolor(WHITE);//set color to white for right window crossing
    line(437, 285, 437, 345);//horizontal line on window
    line(405, 315, 470, 315);//vertical line on window
    
    setcolor(DARKGRAY);//set color to darkgray for path drawing
    int path[] = {300, 400,370, 400,450, 500,220, 500,300, 400};//use array to draw path in front of house
    drawpoly(5, path);//use drawpoly to draw a polygon
    setfillstyle(SOLID_FILL, BLACK);
    floodfill(335, 430, DARKGRAY);//fill darkgray color in it

    setcolor(BROWN);//set color to brown for tree trunk boundary line
    setfillstyle(SOLID_FILL, BROWN);//set filling color
    rectangle(80, 300, 115, 400);//tree trunk using rectangle
    floodfill(95, 350, BROWN);//fill color in tree trunk
    setcolor(GREEN);//set color to green for tree leaves boundary
    setfillstyle(SOLID_FILL, GREEN);
    circle(60, 270, 40);//draw tree leaves 
    circle(100, 250, 45);//using circle draw leaves
    circle(140, 275, 40);//circular leaves
    circle(100, 300, 45);//these circles intersect each other
    floodfill(50, 270, GREEN);//fill color in leaves
    floodfill(100,250, GREEN);//fill from centre point
    floodfill(140,275, GREEN);//fill upto green color reach
    floodfill(100,300, GREEN);
    floodfill(70,270,GREEN);
    floodfill(70,300,GREEN);
    floodfill(70,240,GREEN);
    floodfill(130,275,GREEN);
    floodfill(130,310,GREEN);
    floodfill(130,245,GREEN);
    floodfill(100,260,GREEN);
    floodfill(100,290,GREEN);
    
    setcolor(RED);//set color to red for flower1 boundary line
    setfillstyle(SOLID_FILL, RED);
    circle(50, 420, 7);//use circle to draw flowers
    circle(65, 420, 7);//circular flowers
    circle(57, 410, 7);
    circle(57, 430, 7);
    setcolor(YELLOW);//set color to yellow
    setfillstyle(SOLID_FILL, YELLOW);
    circle(57, 420, 4);//middle circle of flower
    floodfill(57, 420, YELLOW);
    setcolor(RED);//make stem  boundary line color is red
    line(57, 430, 57, 460);//using line draw stem

    setcolor(MAGENTA);//set color to magenta for flower2 boundary line
    setfillstyle(SOLID_FILL, MAGENTA);
    circle(600, 420, 7);
    circle(615, 420, 7);
    circle(607, 410, 7);
    circle(607, 430, 7);
    setcolor(YELLOW);//draw middle circle in flower2
    setfillstyle(SOLID_FILL, YELLOW);
    circle(607, 420, 4);//draw middle of flower2
    floodfill(607, 420, YELLOW);//fill color in middle circle of flower2
    setcolor(RED);//set color to red for flower2 stem boundary line
    line(607, 430, 607, 460);//draw stem of flower2 with red color

    setcolor(WHITE);//set color to white
    line(0, 390, 150, 390);//draw fence using line
    line(0, 430, 150, 430);//line takes starting and ending points
    line(20, 375, 20, 445);
    line(60, 375, 60, 445);
    line(100, 375, 100, 445);
    line(140, 375, 140, 445);
    
    line(530, 390, 700, 390);//three horizontal line
    line(530, 430, 700, 430);//draw right fence from here
    line(550, 375, 550, 445);//three vertical line
    line(590, 375, 590, 445);
    line(630, 375, 630, 445);
    line(670, 375, 670, 445);
    
    setcolor(BLUE);//for title :- name , rollno
    outtextxy(222, 10,"Name = Nikita yadav");
    outtextxy(222 , 30,"Rollno. = 240010130094");
    getch();//get character
    closegraph();//for good coding
    return 0;//with function of return type int
}
