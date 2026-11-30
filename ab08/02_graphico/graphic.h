/*
 * graphic.h
 *
 *  Created on: 29.11.2026
 *      Author: n3034770
 */

#ifndef GRAPHIC_H_
#define GRAPHIC_H_


class GraphicObject {
public:
	virtual ~GraphicObject() {}
	virtual void paint() = 0;
	virtual bool is_in(int x, int y) const = 0;
};

class Rectangle : public GraphicObject {
protected:
	int left, top, width, height;
public:
	Rectangle(int left, int top, int width, int height);
	void paint() override;
	bool is_in(int x, int y) const override;
};


class Square : public Rectangle {
public:
	Square(int left, int top, int width);

};

class Circle : public GraphicObject {
protected:
	int center_x, center_y, radius;
public:
	Circle(int x, int y, int r);
	void paint() override;
	bool is_in(int x, int y) const override;

};


#endif /* GRAPHIC_H_ */
