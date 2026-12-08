#include <rectObj.h>
#include <debug.h>

rectObj::rectObj(rect* inRect)
	: drawObj(inRect),
	colorObj(LC_WHITE) { }
	
	
rectObj::rectObj(rect* inRect,colorObj* inColor)
	:  drawObj(inRect),
	colorObj() { setColor(inColor); }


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

