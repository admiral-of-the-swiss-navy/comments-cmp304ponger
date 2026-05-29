#pragma once

#include "SFML/Graphics.hpp"

using namespace sf;

class ball
{
public:
	ball(int colors[3]); //used for colooors
	void ballspawn(); //spawns balls
	bool moveball();  //moves balls
	CircleShape get_circle();  //gets the balls circle
	bool getoutball();  //used for out ball
	int getdirection(); //gets direction
	float getspeed(); //gets speed
	void setdirecction(int);  //sets the direction
	int speedboost = 1;  //used to boost the speed
private:
	int color[3];  //used for coloring rgb
	int direction; //direction
	CircleShape circle1;  //circles
	float speed = 5.f;  // speeds
	bool outball = false;  //used for out ball
};
