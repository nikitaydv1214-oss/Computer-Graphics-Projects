#include<graphics.h>
#include<conio.h>
#include<math.h>
#include<dos.h>
void linedda(int xa,int ya,int xb,int yb){/*takes star. & end. pt. as argument*/
    /*dx = change in x, dy = change in y,steps = no. of time loop runs*/
    int dx = xb-xa, dy = yb-ya,steps,k; /*always integer*/
    /*xincrement = inncrease in x, y increment =increase in y*/
    float xincrement,yincrement;/*may come in decimal*/
    float x = xa,y = ya;/*assign first point value*/
    if(abs(dx) > abs(dy)) /*choose no. of steps*/
    {
	steps = abs(dx);
    }
    else{
	steps = abs (dy);
    }
    xincrement = dx/(float)steps;/*steps may ne float*/
    yincrement = dx/(float)steps;/*tycasting*/
    putpixel((int)x,(int)y,WHITE);/*plot first point of line*/
    for(k = 0;k < (int)steps;k++) /*repeat no. of steps time*/
    {
       x += xincrement; /*may come in decimal*/
       y += yincrement;  /*therefore its data type is float*/
       putpixel((int)x,(int)y,WHITE); /*plot next points*/
       }
       }
int main(){
     int gd = DETECT,gm;
     int xa,ya,xb,yb;/*initialize starting and ending point*/
     printf(" ENTER STARTING POINT (X1,Y1):");
     scanf("%d%d",&xa,&ya);
     printf(" ENTER ENDING POINT (X2,Y2):");
     scanf("%d%d",&xb,&yb);
     initgraph(&gd,&gm,"");
          setbkcolor(DARKGRAY);
     outtextxy(10,50,"Nikita Yadav = 94");
     outtextxy(10,70,"DDA ALGORITHM IMPLEMENTATION");
     linedda(xa,ya,xb,yb); /*calling function*/
     getch();
     closegraph();
     return 0;
     }
