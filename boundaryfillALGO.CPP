#include<graphics.h>
#include<conio.h>
#include<math.h>
#include<dos.h>
/*myBoundaryfill = a function that fills color in closed shape
It takes 4 arguments (x,y)= point from where color filling start
boundarycolor = boundary line color of closed shape
newcolor = new color that fill color in closed shape*/
void myBoundaryfill(int x, int y, int boundarycolor, int newcolor){
     int currentcolor = getpixel(x,y);//currentcolor is the color of current pixel
     if(currentcolor != boundarycolor && currentcolor != newcolor){//if currentcolor = oldcolor
	putpixel(x , y , newcolor);//replace it with newcolor
	delay(1);//it looks like scanning each line and filling color
	myBoundaryfill(x+1 ,y ,boundarycolor, newcolor);//right neighbour of current pixel
	myBoundaryfill(x-1, y, boundarycolor, newcolor);//left neighbour of current pixel
	myBoundaryfill(x, y+1, boundarycolor, newcolor);//lower neighbour of current pixel
	myBoundaryfill(x, y-1, boundarycolor, newcolor);//upper neighbour of current pixel
	}
     }
int  main(){
     int gd = DETECT,gm;//graphic driver and graphic mode
     initgraph(&gd,&gm,"");//initialize graphic mode
     setbkcolor(DARKGRAY);//set background color to darkgray
     outtextxy(220,120,"Boundaryfill algorithm");
     outtextxy(220,135,"Name = Nikita Yadav");
     outtextxy(220,150,"Rollno.=240010130094");
     setcolor(WHITE);//set boundary line drawing color to white
     rectangle(250,180,310,230);//draw a closed shape of deafault filled black color
     myBoundaryfill(251,181,WHITE,CYAN);//fill color in it
     getch();
     closegraph();
     return 0;
     }
