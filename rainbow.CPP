#include<graphics.h>
#include<conio.h>
#include<dos.h>
int  main(){
     int gd = DETECT,gm;
     int xcen;//x coordinate of centre of arc
     int ycen;//y coordinate of centre of arc
     int i;//used in loop...increse by one
     int color[] ={9,3,1,2,14,6,4};//array containing rainbow colors
     initgraph(&gd,&gm,"");//initialize graphic mode
     xcen = getmaxx()/2 ;//get middle of x axis as centre of arc
     ycen = getmaxy()/1.25;//start from downward to draw.
     //..therefore use 1.25
     setbkcolor(DARKGRAY);//set background color of screen
     outtextxy(120,120,"Name = Nikita Yadav");
     outtextxy(120,135,"Rollno.=240010130094");
     for(i = 0;i < 140;i++){
	 //index 0 to 6..therefore i<140 use as 140/20=7
	 setcolor(color[i/20]);//setcolor given at index of array
	 //the same arc with color[i/20] draw 20times
	 arc(xcen , ycen , 0 , 180 , 100+i);//using arc draw rainbow arc
	 }
     getch();//get character
     closegraph();
     return 0;
     }
