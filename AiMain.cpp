#include "AiMain.h"
#include <iostream> //testing
#include<fstream>
vector<ball> AiMain::ballgetter()//gets the balls
{
	return genvec[currrentgen].checkballs(); //returns vector
}
vector<padlee> AiMain::padllegetter() //used for paddles
{
	return genvec[currrentgen].checkpaddles(); // returns paddless data
}
genarations AiMain::checkcurrentgen() //checks the gens
{
	return genvec[currrentgen]; //returns gens vector
}
int AiMain::getcurrentgenvalues()  //gets current generators values
{
	return currrentgen; //gets the current gens
}
vector<genarations> AiMain::gengetter() //used for gen vector
{
	return genvec;//returns gen vectors
}
bool AiMain::rungen() //runs code
{
	if (over) // checks over
	{
		if (!genvec[currrentgen].getsorter())//vectors
		{
			genvec[currrentgen].scoresort();//vectors
		}
		genvec.push_back(*new genarations(genvec[currrentgen].scoresvec, genvec[currrentgen].senitivity, genvec[currrentgen].strengher));//puschbacker
		over = false;//sets over
		currrentgen++;//increments
	}
	else
	{
		over = genvec[currrentgen].run(); //sets over to the vector values
		if (!over)//checks over
		{
			for (int i = 0; i < genvec[currrentgen].checkpaddles().size(); i++)//used to go through vector
			{
				if (genvec[currrentgen].checkpaddles()[i].getscores() == 30) //used to go through vector
				{
					return true;//returns values as true
				}
			}
		}
	}
	return false; //retuns values as false
}
void AiMain::makenewgen()  //makes a new generation
{
	currrentgen++;//increments
	genvec.push_back(*new genarations);// pushses back into genvec vector
}