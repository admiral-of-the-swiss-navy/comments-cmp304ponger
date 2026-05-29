#include "ball.h"
ball::ball(int colors[3]) //gets ball and give a matching color to balll
{
	for (int i = 0; i < 3; i++)
	{
		color[i] = colors[i];// assigns color
	}
	//direction = rand() % 1;
	direction = rand() % 2;//makes direction random
	ballspawn();//spawns ball
}
float ball::getspeed()//gets balls speed
{
	return speed; //returns speed
}
CircleShape ball::get_circle() //gets the circle
{
	return circle1;//returns circle
}
void ball::ballspawn()//spawns the ball object
{
	circle1.setRadius(5);//sets radius of th eball
	circle1.setFillColor(Color(color[0], color[1], color[2]));//sets fill color for ball
	//int yaxis = (rand() % 1000 - 100);
	//circle1.setPosition(700, yaxis);
	int yaxis = (rand() % 500 - 100);//yaxis
	circle1.setPosition(480, yaxis);//sests postion
}
int ball::getdirection() //gets direction
{
	return direction;//retruns current direction
}
void ball::setdirecction(int dir)  //sets the direcsions
{
	direction = dir;  //sets the direction
}
bool ball::getoutball() //bool for ball out
{
	return outball; //returns the ball out
}
bool ball::moveball()//moves ball
{
	int rand2 = rand() % 2; // randomise with 2 as the random
	switch (direction)// gets the directions for movments
	{
	case 0:
		circle1.move(-speed, speed);
		break;
	case 1:
		circle1.move(-speed, -speed);
		break;
	case 2:
		circle1.move(speed, -speed);
		break;
	case 3:
		circle1.move(speed, speed);
		break;
	case 4:
		circle1.move(speed, 0);
		break;
	default:
		break;
	}
	if ((circle1.getPosition().y > 480)) //lower
	{
		direction = 1;
	}
	else if ((circle1.getPosition().y < 10)) //upper
	{
		direction = 0;
	}
	else if ((circle1.getPosition().x <= 0)) //missed
	{
		direction = 10;
		return true;
	}
	else if ((circle1.getPosition().x >= 590)) //ect start
	{
		if (rand2)
		{
			direction = 0;
		}
		else
		{
			//dire
			direction = 1;
		}
	}
}