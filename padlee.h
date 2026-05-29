#pragma once
#include "SFML/Graphics.hpp"
using namespace sf;
class padlee
{
public:
	padlee(int colors[3], int, float);
	void paddlespawn(); // spawns the paddle
	void movepaddle(CircleShape);
	RectangleShape getrectangle();
	float getmulti();
	bool overlap(CircleShape);  //used in checking for a over lap
	int getscores();
	float getspeeds();  //gets the speed
	int ballsensitivity();
private:
	int Bsensetivity = 0;
	float speed = 4.f;
	float multipioer = 0.0;
	int score = 0;  //score
	// int
	RectangleShape rectangle;  //rectangles
	int w = 5;  // width
	int h = 70; //height
	int RY = 500;
	int RX = 20;
	int color[3];  //int used for colors
};