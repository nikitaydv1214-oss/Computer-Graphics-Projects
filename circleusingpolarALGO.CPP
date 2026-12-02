#include<graphics.h>
#include<conio.h>
#include<math.h>
int main(){
     int gd = DETECT,gm;
     int x,y,xc,yc,r;//x,y are coordinate of current pixel
     //xc,yc are centre coordinate of circle
     //r is radius of circle
     float degree ,radian;//these may be float type
    
     printf("Enter centre coordinates of circle (xc,yc)");
     scanf("%d%d",&xc,&yc);
     printf("Enter radius of circle'r'");
     scanf("%d",&r);
     printf("\n Name = Nikita Yadav");
     printf("\n Rollno. = 240010130094");
     initgraph(&gd,&gm,"");
    
     //start from 0 degree to 360 for circle
     for(degree=0;degree < 360;degree++){
	 //convert degree into radian because in C interprets
	 //90 as 90 radians,not as 90 degree,hence sin(90)=1
	 //we would not get 1 without converting into radian
	 radian = degree * (3.14/180.0);//formula
	 x =xc +(int)(r*cos(radian));//use x= rcostheta
	 //but here,start from some particular centre not from origin
	 y =xc +(int)(r*sin(radian));//y =ysintheta
	 putpixel(x,y,WHITE);//draw pixel
	 }
     getch();
     closegraph();
     return 0;
     }
