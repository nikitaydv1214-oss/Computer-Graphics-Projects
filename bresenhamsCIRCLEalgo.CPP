#include<graphics.h>
#include<conio.h>
#include<math.h>
#include<dos.h>
int main(){
     int gd = DETECT,gm;
     int p,r,i;/*p = decision parameter,r= radius of circle*/
     int x,y;/*coordinates of current pixel to draw*/
     int xc,yc;/*these are centre coordinates of a circle*/
     initgraph(&gd,&gm,"c:\\turboc3\\bgi");
     printf(" Enter centre coordinates of circle(x,y)");
     scanf(" %d %d",&xc,&yc);
     printf(" Enter radius of circle 'r'");
     scanf(" %d",&r);
     printf("\n Name = Nikita Yadav");
     printf("\n Rollno. = 240010130094");
     printf("\n Bresenham's circle drawing algorithm: ");
     initgraph(&gd,&gm,"");
     /*initialization*/
     x = 0;/*set x = 0 */
     y = r;/*set y = radius*/
     p = 2 - 3*r;/*initial decision paramater*/
     /*8 way symmetry*/
     /* use coordinates in all octants*/
     /*(x,y),(-x,y),(x,-y),(-x,-y)*/
     /*(y,x),(-y,x),(y,-x),(-y,-x)*/
     setbkcolor(DARKGRAY);//set background color
     while(x <= y){
	   putpixel(xc+x , yc+y , WHITE);
	   putpixel(xc-x , yc+y , WHITE);
	   putpixel(xc+x , yc-y , WHITE);
	   putpixel(xc-x , yc-y , WHITE);
	   putpixel(xc+y , yc+x , WHITE);
	   putpixel(xc-y , yc+x , WHITE);
	   putpixel(xc+y , yc-x , WHITE);
	   putpixel(xc-y , yc-x , WHITE);
	   if(p < 0){
	      x = x+1;/*only x will incremented by one*/
	      p = p + 4*x +6;/*next decision parameter*/
	      }
	   else{
	      x = x+1;/*x will incremented by one*/
	      y = y-1;/*y will decremented by one*/
	      p = p+ 4*x - 4*y +10;/*next decision parameter*/
	      }
	   delay(2);
	   }
     getch();
     closegraph();
     return 0;
     }
