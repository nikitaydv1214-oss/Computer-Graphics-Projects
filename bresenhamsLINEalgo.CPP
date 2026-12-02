#include<graphics.h>
#include<conio.h>
#include<math.h>
#include<dos.h>
int main(){
     /*initialization*/
     int gd = DETECT,gm; /*choose best graphic driver using detect marco*/
     int x, y,dx,dy,interchange,i;/* (x,y)= current pixel , dx= change in x,dy = change in y  */
     int m,p ,sx ,sy ;/*p = decision parameter,sx = sign of x, sy = sign of y*/
     int temp,x1,y1,x2,y2;/*temp= used for swapping ,(x1,y1)= starting point,(x2,y2 )= ending point*/
     printf(" Name = Nikita Yadav\n");
     printf(" RollNo.- 240010130094\n");
     printf(" Enter Starting Point (X1,Y1):");
     scanf(" %d %d",&x1,&y1);
     printf(" Enter Ending Point (X2,Y2):");
     scanf(" %d %d",&x2,&y2);
     initgraph(&gd,&gm,"");
     setbkcolor(DARKGRAY);
     outtextxy(x1,y1,"(x1,y1)");
     outtextxy(x2,y2,"(x2,y2):");
     x = x1;/*plot x coordinate of first pixel*/
     y = y1;/*plot y coordinate of first pixel*/
     dx = abs(x2 - x1);/*find absolute value of delta x */
     dy = abs(y2 - y1);/* find absolute value of delta y */
     /* find sign of dx using if-else conditions*/
     //sx = sign of (x2- x1)...whether + or -
     if((x2-x1) > 0)
       {
       sx = 1;
       }
     else if((x2-x1) < 0){
       sx = -1;
       }
     else{
       sx = 0;}
     /*find sign of delta y using if- else conditions*/
     //sy = sign of (y2 - y1)..whether + or -
     if((y2-y1) > 0){
       sy = 1;
       }
     else if((y2-y1) < 0){
       sy = -1;
       }
     else{
       sy = 0;}
       // Calculate slope float m;
 
     if (dx != 0)
        m = (float)(y2 - y1) / (x2 - x1);
	 else
        m = 9999; // vertical line


      // Determine slope type
      if (m >= 0 && fabs(m) < 1)
      outtextxy(50, 60, "Slope: Positive slope < 1"); else if (m >= 0 && fabs(m) >= 1)
      outtextxy(50, 60, "Slope: Positive slope >= 1"); else if (m < 0 && fabs(m) < 1)
      outtextxy(50, 60, "Slope: Negative slope < 1"); else
      outtextxy(50, 60, "Slope: Negative slope >= 1");

     /* Check the slope*/
     if(dy > dx ){ /*if true - exchange roles of dx and dy*/
       temp = dx;
       dx = dy;
       dy = temp;
       interchange = 1;}
     else{
       interchange = 0;}

     p = 2*dy - dx; /* find initial decision parameter*/
     putpixel(x,y,WHITE);/*plot first point of line*/
     for(i =0;i< dx;i++){/*repeat dx times*/
	if(p < 0){
	   if(interchange == 1){ /* we move primarily in y direction*/
	      y = y + sy;}
	   else{
	      x = x + sx;}/* we move primarily in x direction*/
	   p = p + 2*dy;} /*next decision parameter*/
	else{/* here p >= 0 ,then we move in both direction*/
	   x = x + sx;
	   y = y + sy;
	   p = p + 2*dy - 2*dx; /*next decision parameter*/
	   }
	putpixel(x,y,WHITE);/*generate next pixels */
	delay(2);/*see from where line starts to draw*/
	}
     getch();
     closegraph();/*for better coding*/
     return 0;
     }
