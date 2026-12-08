#ifndef rectObj_h
#define rectObj_h

#include <drawObj.h>

// This just frames a rect in your choice of colors. Want to fill the rect? See colorRect.
class rectObj :	public drawObj,
						public colorObj {

	public:
				rectObj(rect* inRect);
				rectObj(rect* inRect,colorObj* inColor);
	virtual	~rectObj(void);
	
	virtual	void	setColor(byte inRed, byte inGreen, byte inBlue);
	virtual	void	setColor(word color16);
	virtual	void	setColor(colorObj* inColor);
	
	virtual	void	drawSelf();
};

#endif