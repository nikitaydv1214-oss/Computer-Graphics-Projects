#include<graphics.h>
#include<conio.h>
#include<dos.h>
#include<math.h>
#include<stdio.h>
void triangle(int x1,int y1,int x2,int y2,int x3,int y3){
     line(x1,y1,x2,y2);//first line of triangle
     line(x2,y2,x3,y3);//second line of triangle
     line(x1,y1,x3,y3);//third line of triangle
     }
void translate(int x1,int y1,int x2,int y2,int x3,int y3){
     int tx;//translation along x-axis
     int ty;//translation along y-axis
     printf("Enter translation for x and y:");
     scanf("%d%d",&tx,&ty);
     setcolor(MAGENTA);
     triangle(x1,y1,x2,y2,x3,y3);//original tiangle
     //all points translated one by one as following
     x1 = x1+tx;
     y1 = y1+ty;
     x2 = x2+tx;
     y2 = y2+ty;
     x3 = x3+tx;
     y3 = y3+ty;
     setcolor(RED);
     triangle(x1,y1,x2,y2,x3,y3);//triangle after translation
     }
void scale(int x1,int y1,int x2, int y2,int x3,int y3){
     int Sx,Sy;//value for how much we magnify or compress
     printf("Enter scaling for x and y");
     scanf("%d%d",&Sx,&Sy);
     setcolor(MAGENTA);
     triangle(x1,y1,x2,y2,x3,y3);//old triangle
     //change all points one by one as following
     x1 = x1*Sx;
     y1 = y1*Sy;
     x2 = x2*Sx;
     y2 = y2*Sy;
     x3 = x3*Sx;
     y3 = y3*Sy;
     setcolor(RED);
     triangle(x1,y1,x2,y2,x3,y3);//new triangle after scaling
     }
void rotation(int x1,int y1,int x2,int y2,int x3,int y3){
     int degree,qx1,qx2,qx3,qy1,qy2,qy3;
     float radian ;//beacuse c does not work upon degree
     printf("Enter degree");
     scanf("%d",&degree);
     radian = degree *(3.14/180);//we need to convert angle into radian
     setcolor(MAGENTA);
     triangle(x1,y1,x2,y2,x3,y3);//old triangle
     //change all points of traingle one by one by following formulas
     qx1 = (x1*cos(radian)) - (y1*sin(radian));
     qy1 = (x1*sin(radian)) + (y1*cos(radian));
     qx2 = (x2*cos(radian)) - (y2*sin(radian));
     qy2 = (x2*sin(radian)) + (y2*cos(radian));
     qx3 = (x3*cos(radian)) - (y3*sin(radian));
     qy3 = (x3*sin(radian)) + (y3*cos(radian));
     setcolor(RED);
     triangle(qx1,qy1,qx2,qy2,qx3,qy3);//new triangle
     }
int main(){
     int gd = DETECT,gm;
     int x1,y1,x2,y2,x3,y3,ch;//initialize points of triangle and choice
     printf("Enter first point of triangle(x1,y1)");
     scanf("%d%d",&x1,&y1);
     printf("Enter second point of triangle(x2,y2)");
     scanf("%d%d",&x2,&y2);
     printf("Enter third point of triangle(x3,y3)");
     scanf("%d%d",&x3,&y3);
     printf("Enter 1 for translation :\n");
     printf("Enter 2 for scaling :\n");
     printf("Enter 3 for rotation :\n");
     printf("Enter you choice : ");
     scanf("%d",&ch);//it takes choice value
     printf("Name = Nikita yadav\n");
     printf("Rollno.=240010130094\n");
     initgraph(&gd,&gm,"");
     switch(ch){//it is used to select a particular case
	   case 1:translate(x1,y1,x2,y2,x3,y3);//translation is done
	   break;

	   case 2:scale(x1,y1,x2,y2,x3,y3);//scaling is done
	   break;

	   case 3:rotation(x1,y1,x2,y2,x3,y3);//rotation is done
	   break;

	   default:{
	   printf("ENTER INVALID CHOICE");//by deafult message
	   }
	   }
	 return 0;
     //getch(); //get character
     //closegraph();//close graphics mode
     }
