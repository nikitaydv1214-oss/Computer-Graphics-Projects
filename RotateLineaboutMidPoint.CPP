#include<graphics.h>
#include<conio.h>
#include<math.h>
#include<dos.h>
#include<stdio.h>
void rotate_point(int x,int y,int x_mid,int y_mid,int angle,
     int *x_new,int *y_new){
     double rad = angle*3.14/180;/*convert angle into radian*/

     /*inverse translation=> come mid point to origin*/
     double X = x - x_mid;/*mid point comes to origin*/
     double Y = y - y_mid;

     /*apply rotation about mid point at origin*/
     double xr = X*cos(rad) -Y*sin(rad);
     double yr = X*sin(rad) +Y*cos(rad);

     /*translate back to original position*/
     double xt = x_mid + xr;
     double yt = y_mid + yr;

     *x_new = xt;/*save into new variable*/
     *y_new = yt;/*save into new variabe*/
     }
int  main(){
     int gd = DETECT,gm;
     int x1,y1;/*first point of line*/
     int x2,y2;/*end point of line*/
     int angle,i;
     int x_mid,y_mid;/*mis point of line*/
     int x1_new,y1_new,x2_new,y2_new;/*new points of line*/
     initgraph(&gd,&gm,"");
     printf(" Enter first point of line (x1,y1):");
     scanf("%d%d",&x1,&y1);
     printf("Enter end point of line (x2,y2):");
     scanf("%d%d",&x2,&y2);
     printf(" Enter angle by which rotation is done :");
     scanf("%d",&angle);
     printf(" Name = Nikita Yadav\n Rollno = 240010130094");
     x_mid =(x1+x2)/2;/*calculate x coordinate of mid point*/
     y_mid =(y1+y2)/2;/*calculate y coordinate of mid point*/
     for(i = 0;i <= 360; i++){
     cleardevice();
     /*draw original line*/
     setcolor(CYAN);
     line(x1,y1,x2,y2);
     /*rotation function call*/
     rotate_point(x1,y1,x_mid,y_mid,angle*i/360,&x1_new,&y1_new);
     rotate_point(x2,y2,x_mid,y_mid,angle*i/360,&x2_new,&y2_new);
     /* draw roatated line*/
     setcolor(WHITE);
     line(x1_new,y1_new,x2_new,y2_new);
     delay(2);
     }
     getch();
     closegraph();
     return 0;
     }
     
