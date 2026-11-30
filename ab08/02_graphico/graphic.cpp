#include <cmath>
#include "graphic.h"


Rectangle::Rectangle(int left, int top, int width, int height)
	:left(left), top(top), width(width), height(height)
{
}

void Rectangle::paint() {
}

bool Rectangle::is_in(int x, int y) const {
	return (x >= left and x <= left+width and
			y >= top and y <= top+height);
}

Square::Square(int left, int top, int width)
	:Rectangle(left, top, width, width)
{
}

Circle::Circle(int x, int y, int r)
	:center_x(x), center_y(y), radius(r)
{
}

void Circle::paint() {
}

bool Circle::is_in(int x, int y) const {
	return (pow((x-center_x),2) + pow((y-center_y),2) <= pow(radius,2));
}
