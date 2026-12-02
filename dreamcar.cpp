#include <graphics.h>
 #include <conio.h> 
 #include <dos.h>

void drawCar() {
//full car
	for(int i = 0;i<600;i++){
cleardevice();
 outtextxy(100,200,"Nikita"); 
 outtextxy(100,215,"240010130094");
  line(100+i,370,100+i,330);
   line(100+i,330,150+i,320);
    line(150+i,320,200+i,270); 
	line(200+i,270,300+i,270);
	 line(300+i,270,360+i,320);
	  line(360+i,320,450+i,330); 
	  line(450+i,330,480+i,370); 
	  line(100+i,370,160+i,370);
	   arc(185+i,370,0,180,25);
circle(185+i,370,20);
 line(210+i,370,370+i,370);
  arc(395+i,370,0,180,25);
circle(395+i,370,20); 
line(420+i,370,480+i,370);
 
//window 1 of car 
line(165+i,320,205+i,280);
 line(205+i,280,245+i,280); 
 line(245+i,280,245+i,320); 
 line(165+i,320,245+i,320);

//window 2 of car
 line(255+i,280,295+i,280); 
 line(295+i,280,345+i,320); 
 line(345+i,320,255+i,320);
  line(255+i,280,255+i,320);



line(0,395,800,395); 
line(0,400,800,400);
	delay(20);
}
}


int main() {
	int gd = DETECT, gm;

// Initialize graphics mode	
initgraph(&gd, &gm, "");
 
// Set background color
setbkcolor(BLACK);
 cleardevice();

// Draw the car
drawCar();


// Wait for key press
getch();


// Close graphics mode
closegraph();


return 0;
}


