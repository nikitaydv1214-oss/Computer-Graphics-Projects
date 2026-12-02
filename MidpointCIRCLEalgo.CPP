#include<graphics.h>
#include<conio.h>
#include<math.h>
#include<dos.h>
int main(){
     int gd = DETECT,gm;
     int p,r,i;/*p = decision parameter,r= radius of circle*/
     int x,y;/*coordinates of current pixel to draw*/
     int xc,yc;/*these are centre coordinates of a circle*/
     printf("Enter centre coordinates of circle(x,y) ");
     scanf("%d%d",&xc,&yc);
     printf("Enter the radius of circle 'r'");
     scanf("%d",&r);
     printf("\n Name = Nikita Yadav");
     printf("\nRollno. = 240010130094");
     printf("\nMID POINT circle drawing algorithm: ");
     initgraph(&gd,&gm,"");
     setbkcolor(DARKGRAY);
     /*initialization*/
     x = 0;/*set  x=0*/
     y = r;/*set y = radius*/
     p = 1 - r;/*initial decision paramater*/
     /*8 way symmetry*/
     /* use coordinates in all octants*/
     /*(x,y),(-x,y),(x,-y),(-x,-y)*/
     /*(y,x),(-y,x),(y,-x),(-y,-x)*/
     while(x <= y){
	  putpixel(xc+x , yc+y , 15);
	  putpixel(xc-x , yc+y , 15);
	  putpixel(xc+x , yc-y , 15);
	  putpixel(xc-x , yc-y , 15);
	  putpixel(xc+y , yc+x , 15);
	  putpixel(xc-y , yc+x , 15);
	  putpixel(xc+y , yc-x , 15);
	  putpixel(xc-y , yc-x , 15);
	  if(p < 0){
	     p = p + 2*x +3;/*next decision parameter*/
	     x = x+1;/*only x will incremented by one*/
	     }
	  else{
	     p = p + 2*x - 2*y +5;/*next decision parameter*/
	     x = x+1;/*x will incremented by one*/
	     y = y-1;/*y will decremented by one*/
	     }
	  delay(2);
	  }
     getch();
     closegraph();
     return 0;
     }
