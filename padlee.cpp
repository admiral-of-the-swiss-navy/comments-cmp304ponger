#include "padlee.h"
padlee::padlee(int colors[3], int sens1, float float1)  //gets colors and sensitivity and multipers values
{
	Bsensetivity = sens1;
	multipioer = float1;
	for (int i = 0; i < 3; i++)
	{
		color[i] = colors[i];
	}
	paddlespawn();  // spaens the paddles
}
float padlee::getmulti()  //gets the multiplier
{
	return multipioer;
} 
int padlee::getscores()  //gets the scores
{
	return score;
}
void padlee::paddlespawn()  //spawns the paddless
{
	rectangle.setSize(sf::Vector2f(w, h));
	rectangle.setFillColor(Color(color[0], color[1], color[2]));  //fills with color
	rectangle.setOrigin(w / 2, h / 2);  //sets orgion to center
	rectangle.setPosition(20, 250);
}
bool padlee::overlap(CircleShape circle1)  // checks for over lap and returns bool
{
	if (circle1.getGlobalBounds().intersects(rectangle.getGlobalBounds())) //checks if over lap has occured
	{
		score++;
		return true;
	}
	return false;
}
void padlee::movepaddle(CircleShape circle1)  //moves the balls paddle
{
	int yaxisball = circle1.getPosition().y;
	int yaxispaddlee = rectangle.getPosition().y + (h / 2);
	int interceptPoint = 0.f;  //intercept point value start
	if (rectangle.getPosition().y < (yaxisball))
	{
		interceptPoint = (yaxisball + Bsensetivity) * multipioer;  //
	}
	else if (rectangle.getPosition().y > (yaxisball))
	{
		interceptPoint = (yaxisball - Bsensetivity) * multipioer;
	}
	if (circle1.getPosition().x < 250) //checks circle postion
	{
		if (rectangle.getPosition().y != interceptPoint)
		{
			if (rectangle.getPosition().y < (interceptPoint))
			{
				rectangle.move(0.f, speed);
			}
		}
	}
	else
	{
		if (rectangle.getPosition().y < (250))
		{
			rectangle.move(0.f, speed);
		}
		else if (rectangle.getPosition().y > (250))
		{
			rectangle.move(0.f, -speed);
		}
	}
}
RectangleShape padlee::getrectangle()  //gets the rectangle
{
	return rectangle;
}
float padlee::getspeeds()
{
	return speed;  //returns the speed
}
int padlee::ballsensitivity()
{
	//return multipioer;
	return Bsensetivity;  // returns the balls sensitvity
}

