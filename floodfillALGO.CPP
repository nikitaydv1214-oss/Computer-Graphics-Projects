#include<graphics.h>
#include<conio.h>
#include<math.h>
#include<dos.h>
/*use myfloodfill because floodfill is in-built function
myFloodfill = a function that fills color in closed shape
It takes 4 arguments (x,y)= point from where color filling start
oldcolor = automatically filled color in closed shape
newcolor = new color that replaces old color in closed shape*/
void myFloodfill(int x, int y, int oldcolor, int newcolor){
     int currentcolor = getpixel(x,y);//currentcolor is the color of current pixel
     if(currentcolor == oldcolor){//if currentcolor = oldcolor...we cannot use currentcolor != newcolor because it cross boundary line of diffrenet color  that 
	 //is not equal to newcolor......in case of ==oldcolor it remain inside shape and donot croos boundary of different color
	putpixel(x , y , newcolor);//replace it with newcolor
	delay(2);
	myFloodfill(x+1 ,y ,oldcolor, newcolor);//right neighbour of current pixel
	myFloodfill(x-1, y, oldcolor, newcolor);//left neighbour of current pixel
	myFloodfill(x, y+1, oldcolor, newcolor);//lower neighbour of current pixel
	myFloodfill(x, y-1, oldcolor, newcolor);//upper neighbour of current pixel
	}
     }
int  main(){
     int gd = DETECT,gm;//graphic driver and graphic mode
     initgraph(&gd,&gm,"");//initialize graphic mode
     setbkcolor(DARKGRAY);//set background color to darkgray
     outtextxy(220,120,"Floodfill algorithm");
     outtextxy(220,135,"Name = Nikita Yadav");
     outtextxy(220,150,"Rollno.=240010130094");
     setcolor(WHITE);//set boundary line drawing color to white
     rectangle(250,180,310,230);//draw a closed shape of deafault filled black color
     myFloodfill(251,181,BLACK,RED);//fill color in it
     /*replace black color with red color*/
     getch();
     closegraph();
     return 0;
     }
