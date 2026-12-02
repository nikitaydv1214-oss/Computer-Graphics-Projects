//
//#include<graphics.h>
//#include<conio.h>
//#include<dos.h>
//#include<stdio.h>
//#include<math.h>
///*function to convert window coordinate(wx,wy) to viewport coordinates(vx,vy)*/
//void windowtoviewport(int wx,int wy,int wxmin,int wymin,int wxmax,int wymax,
//     int *vx,int *vy,int vxmin,int vymin,int vxmax,int vymax){
//     *vx = (vxmax - vxmin)*(wx - wxmin)/(wxmax - wxmin) + vxmin;
//     *vy = (vymax - vymin)*(wy - wymin)/(wymax - wymin) + vymin;
//     }
//int main(){
//     int gd = DETECT,gm;
//     int wxmin,wxmax,wymin,wymax;/*window coordinates*/
//     int vxmin,vxmax,vymin,vymax;/*viewport coordinates*/
//     int wx1,wy1,wx2,wy2;/*objet inside window*/
//     int vx1,vy1,vx2,vy2;//object coordinates inside viewport
//     
//
//     /*taking window boundaries*/
//     printf("Enter value for window boundaries(wxmin,wymin,wxmax,wymax)");
//     scanf("%d%d%d%d",&wxmin,&wymin,&wxmax,&wymax);
//
//     /*taking viewport boundaries*/
//     printf("Enter value for viewport boundaries(vxmin,vymin,vxmax,vymax)");
//     scanf("%d%d%d%d",&vxmin,&vymin,&vxmax,&vymax);
//
//     /*defining object coordinates in window */
//     printf("Enter value for object coordinates in window(wx1,wy1,wx2,wy2)");
//     scanf("%d%d%d%d",&wx1,&wy1,&wx2,&wy2);
//     
//     initgraph(&gd,&gm,"");
//     outtextxy(150,100,"Name = Nikita Yadav");
//     outtextxy(150,115,"Rollno = 240010130094");
//
//     setcolor(YELLOW);//drawing window rectangle
//     rectangle(wxmin,wymin,wxmax,wymax);
//     outtextxy(wxmin+10,wymax-20,"Window");
//
//     //drawing viewport rectangle
//     rectangle(vxmin,vymin,vxmax,vymax);
//     outtextxy(vxmin+10,vymax-20,"Viewport");
//
//     setcolor(RED);//drawing object inside window
//     rectangle(wx1,wy1,wx2,wy2);
//
//     //coverting object coordinates from window tp viewport
//     windowtoviewport(wx1,wy1,wxmin,wymin,wxmax,wymax,&vx1,&vy1,vxmin,vymin,vxmax,vymax);
//     windowtoviewport(wx2,wy2,wxmin,wymin,wxmax,wymax,&vx2,&vy2,vxmin,vymin,vxmax,vymax);
//
//     //draw transformed object in viewport
//     rectangle(vx1,vy1,vx2,vy2);
//     getch();
//     closegraph();
//     return(0);
//     }
//
#include<graphics.h>
#include<conio.h>
#include<dos.h>
#include<stdio.h>
#include<math.h>
/*function to convert window coordinate(wx,wy) to viewport coordinates(vx,vy)*/
void windowtoviewport(int wx,int wy,int wxmin,int wymin,int wxmax,int wymax,
     int *vx,int *vy,int vxmin,int vymin,int vxmax,int vymax){
     *vx = (vxmax - vxmin)*(wx - wxmin)/(wxmax - wxmin) + vxmin;
     *vy = (vymax - vymin)*(wy - wymin)/(wymax - wymin) + vymin;
     }
int main(){
     int gd = DETECT,gm;
     int wxmin,wxmax,wymin,wymax;/*window coordinates*/
     int vxmin,vxmax,vymin,vymax;/*viewport coordinates*/
     int wx1,wy1,wx2,wy2;/*objet inside window*/
     int vx1,vy1,vx2,vy2;//object coordinates inside viewport

     /*taking window boundaries*/
     printf("Enter value for window boundaries(wxmin,wymin,wxmax,wymax)");
     scanf("%d%d%d%d",&wxmin,&wymin,&wxmax,&wymax);

     /*taking viewport boundaries*/
     printf("Enter value for viewport boundaries(vxmin,vymin,vxmax,vymax)");
     scanf("%d%d%d%d",&vxmin,&vymin,&vxmax,&vymax);

     /*defining object coordinates in window */
     printf("Enter value for object coordinates in window(wx1,wy1,wx2,wy2)");
     scanf("%d%d%d%d",&wx1,&wy1,&wx2,&wy2);
     
     initgraph(&gd,&gm,"");
     setcolor(WHITE);
     outtextxy(150,100,"Name = Nikita Yadav");
     outtextxy(150,115,"Rollno = 240010130094");

     setcolor(BLACK);//drawing window rectangle
     rectangle(wxmin,wymin,wxmax,wymax);
     outtextxy(wxmin+10,wymax-20,"Window");

     //drawing viewport rectangle
     rectangle(vxmin,vymin,vxmax,vymax);
     outtextxy(vxmin+10,vymax-20,"Viewport");

     setcolor(BROWN);//drawing object inside window
     rectangle(wx1,wy1,wx2,wy2);

     //coverting object coordinates from window tp viewport
      windowtoviewport(wx1,wy1,wxmin,wymin,wxmax,wymax,&vx1,&vy1,vxmin,vymin,vxmax,vymax);
     windowtoviewport(wx2,wy2,wxmin,wymin,wxmax,wymax,&vx2,&vy2,vxmin,vymin,vxmax,vymax);

     //draw transformed object in viewport
     rectangle(vx1,vy1,vx2,vy2);
     getch();
     closegraph();
     return(0);
     }

