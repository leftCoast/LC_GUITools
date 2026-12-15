#ifndef rectObj_h
#define rectObj_h

#include <drawObj.h>



// ***************************************************************************************
// rectObj - This just frames a rect in your choice of colors. To fill? See colorRect.
// ***************************************************************************************


class rectObj :	public drawObj,
						public colorObj {

	public:
				rectObj(rect* inRect);
				rectObj(rect* inRect,colorObj* inColor);
				rectObj(point* center,int radius,colorObj* inColor);
	virtual	~rectObj(void);
	
	virtual	void	setColor(byte inRed, byte inGreen, byte inBlue);
	virtual	void	setColor(word color16);
	virtual	void	setColor(colorObj* inColor);
	
	virtual	void	drawSelf();
};



// ***************************************************************************************
// circleObj
// ***************************************************************************************


class circleObj :	public rectObj {

	public:
				circleObj(rect* inRect);
				circleObj(rect* inRect,colorObj* inColor=&white);
				circleObj(point* center,int radius,colorObj* inColor=&white);
	virtual	~circleObj(void);
	
	virtual	void	drawSelf();
};


#endif