#include <rectObj.h>
#include <debug.h>



// ***************************************************************************************
// rectObj - This just frames a rect in your choice of colors. To fill? See colorRect.
// ***************************************************************************************


rectObj::rectObj(rect* inRect)
	: drawObj(inRect),
	colorObj(LC_WHITE) { }
	
	
rectObj::rectObj(rect* inRect,colorObj* inColor)
	:  drawObj(inRect),
	colorObj() { setColor(inColor); }


rectObj::rectObj(point* center,int radius,colorObj* inColor) {

	width = radius * 2;
	height = radius * 2;
	x = center->x - radius;
	y = center->y - radius;
	setColor(inColor);
}


rectObj::~rectObj(void) {  }


void rectObj::setColor(byte inRed, byte inGreen, byte inBlue) {

	colorObj::setColor(inRed,inGreen,inBlue);
	needRefresh = true;
}


void rectObj::setColor(word color16) {

	colorObj::setColor(color16);
	needRefresh = true;
}


void rectObj::rectObj::setColor(colorObj* inColor) {
  
	if (inColor) {
		colorObj::setColor(inColor);
		needRefresh = true;
	}
}


void rectObj::drawSelf() {  screen->drawRect(this,this); }



// ***************************************************************************************
// circleObj - But if you want a circle?
// ***************************************************************************************


circleObj::circleObj(rect* inRect)
	: rectObj(inRect) {  }
	
	
circleObj::circleObj(rect* inRect,colorObj* inColor)
	: rectObj(inRect,inColor) {  }
	
	
circleObj::circleObj(point* center,int radius,colorObj* inColor)
	: rectObj(center,radius,inColor) {  }
	
		
circleObj::~circleObj(void) {  }
	
	
void circleObj::drawSelf() {

	point	centerPt;
	int	dia;

	if (height<width) {
		dia = height;
	} else {
		dia = width;
	}
	centerPt = getCenter();
	screen->drawCircle(centerPt.x,centerPt.y,dia,this);
}



