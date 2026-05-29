#include "SFML/Graphics.hpp"
#include "AiMain.h"
#include <windows.h>
#include <iostream>
#include <fstream>
using namespace sf;
using namespace std;
int height = 500;  //screen size
int width = 600;
int main()  //main
{
	srand(time(NULL));
	bool endconditoan = false;  //checks end codtion
	RenderWindow window(VideoMode(width, height), "Test1");
	AiMain pong;
	pong.makenewgen(); //starts the new gen
	while (window.isOpen())
	{
		Event event;
		while (window.pollEvent(event))
		{
			if (event.type == Event::Closed)  //checks if closesed
			{
				window.close();
			}
		}
		window.clear(Color::White);
		if (!endconditoan && pong.getcurrentgenvalues() != 100)
		{
			endconditoan = pong.rungen();
			for (int i = 0; i < pong.padllegetter().size(); i++)
			{
				window.draw(pong.padllegetter()[i].getrectangle());  //draws on screen
				window.draw(pong.ballgetter()[i].get_circle());
			}
		}
		window.display();
		//Sleep(100);
	}
	return 0;
}