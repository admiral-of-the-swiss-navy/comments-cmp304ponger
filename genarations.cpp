#include "genarations.h"
#include <iostream>
#include <cmath>
#include<math.h>
double randomgenerator(double low, double high) //random generations
{
	if (low > high)
	{
		std::swap(low, high);
	}
	return ((int)(((low + (double)rand() * (high - low) / (double)RAND_MAX)) * 100 + 0.5) / 100);  //returns random values
}
//pair<int, float> padvaluesgen()
//{
//	pair<int, float> value(randomgenerator(0, 500), randomgenerator(0, 5));
//	return value;
	//else return 0;
//}
pair<int, float> genarations::mutatorvales(vector<int>lastscores, vector<int> lastsensitivity, vector<float>lastmulti)  //mutator values
{
	if (!miscmultiper.empty())  //checks if its empty
	{
		int newvalue = randomgenerator(1, 10);  //randoms
		if (newvalue < 7)
		{
			if (randomgenerator(0, 1))
			{
				pair<int, float> padval(lastsensitivity[populationnumber - 1], miscmultiper[(randomgenerator, miscmultiper.size() - 1)]);  //used in mutating
				if (randomgenerator(0, 1))
				{
					padval.first = randomgenerator(0, 500);
				}
				else
				{
					padval.second = randomgenerator(0, 5);
				}
				return padval;
			}
			else
			{
				pair<int, float> padval(miscsenitivity[(randomgenerator, miscsenitivity.size() - 1)], lastmulti[populationnumber - 1]);//used in mutating
				if (randomgenerator(0, 1))
				{
					padval.first = randomgenerator(0, 500);
				}
				else
				{
					padval.second = randomgenerator(0, 5);
				}
				return padval;
			}
		}
		else
		{
			pair<int, float> padval(miscsenitivity[(randomgenerator, miscsenitivity.size() - 1)], miscmultiper[(randomgenerator, miscmultiper.size() - 1)]); //used in mutating
			if (randomgenerator(0, 1))
			{
				padval.first = randomgenerator(0, 500);
			}
			else
			{
				padval.second = randomgenerator(0, 5);
			}
			return padval;
		}
	}
	else
	{
		pair <int, float> padval(lastsensitivity[populationnumber - 1], lastmulti[populationnumber - 1]);  //used for poplutaioon work
		if (randomgenerator(0, 1))
		{
			padval.first = randomgenerator(0, 500);
		}
		else
		{
			padval.second = randomgenerator(0, 5);
		}
		return padval;
	}
}
pair <int, float> genarations::crossvalues(vector<int> prevscore, vector<int> prevsensitivity, vector<float> prevmullti)
{
	int sensitivityrange = 0;  //start for sensitivity range
	float multiplierrange = 0.f;  //used for multiplying start 
	if (randomgenerator(0, 100) < mutationfreqquency)
	{
		return mutatorvales(prevscore, prevsensitivity, prevmullti);  //returns va;ues
	}
	else
	{
		int adder1, V1 = 0;
		float V2, adder2 = 0.f;
		if (!miscmultiper.empty()) //checks if value is emoty
		{
			int V3 = randomgenerator(1, 10);
			int V4 = randomgenerator(0, miscmultiper.size() - 1);
			if (V3 < 7)
			{
				if (randomgenerator(0, 1)) //checks if randoms have set values
				{
					sensitivityrange = prevsensitivity[populationnumber - 1];
					multiplierrange = miscmultiper[V4];
				}
				else
				{
					sensitivityrange = miscsenitivity[V4];
					multiplierrange = prevmullti[populationnumber - 1]; //helps in multplying
				}
			}
			else
			{
				if (randomgenerator(0, 1))
				{
					sensitivityrange = miscsenitivity[randomgenerator(0, miscsenitivity.size() - 1)]; //changes sensitvity
					multiplierrange = miscmultiper[randomgenerator(0, miscmultiper.size() - 1)]; 
				}
			}
		}
		else {
			sensitivityrange = prevsensitivity[populationnumber - 1];
			multiplierrange = prevmullti[populationnumber - 1];
		}
		pair<int, float> padval;
		if (randomgenerator(1, 10) >= 5) // gets random and cheks it against 5
		{
			adder1 = randomgenerator(1, 10);
			adder2 = float(adder1) / 10;
			int low1 = sensitivityrange - adder1;
			int high1 = sensitivityrange + adder1;
			int V1 = randomgenerator(low1, high1);
			float V2 = randomgenerator(multiplierrange - (adder2), multiplierrange + (adder2));
			while (V1 < 0 || V2 < 0)
			{
				V1 = randomgenerator(low1, high1); // gets randomiser
				V2 = randomgenerator(multiplierrange - (adder2), multiplierrange + (adder2));
			}
			pair<int, float> padval(V1, V2);
			return padval;
		}
		else
		{
			pair <int, float> padval(sensitivityrange, multiplierrange);
			return padval;  // returns the value of the paddless
		}
	}
}
pair<int, float> genarations::padvaluesgen(vector<int> prevscore, vector<int> prevsensitivity, vector<float> prevmullti)
{
	if (prevscore[populationnumber - 1]) //popularion 
	{
		return crossvalues(prevscore, prevsensitivity, prevmullti);
	}
	else 
	{
		return padvaluesgen(); //used for pad value work
	}
}
void genarations::setsortted(bool value) // sets the sorted work
{
	sorted = value;
}
bool genarations::getsorter()  //gets sorted
{
	return sorted;  //returns sorted
}
bool genarations::checkover() //cheks if it is over
{
	return over; // returns over
}
void genarations::oversetter(bool value) //sets the over
{
	over = value;
}
pair<int, float> genarations::padvaluesgen()  //used for the value of the padless
{
	pair <int, float> value(randomgenerator(0, 500), randomgenerator(0, 5));
	return value; //returns ther value
}
genarations::genarations()
{
	int Cvals[3]; // starts color values
	for (int i = 0; i < populationnumber; i++)
	{
		pair<int, float> padvalues = padvaluesgen();
		for (int i = 0; i < 3; i++)
		{
			Cvals[i] = rand() % 256;  //random colour
		}
		paddles.push_back(*new padlee(Cvals, padvalues.first, padvalues.second)); // pushes back on padless vector
		balls.push_back(*new ball(Cvals));
	}
}
void genarations::scoresort() //sorts score
{
	int i, j, V1 = 0;  //initiliese intregers
	int n = scoresvec.size();
	for (i = 0; i < populationnumber; i++) {
		for (j = i + 1; j < populationnumber; j++)
		{
			if (scoresvec[j] < scoresvec[i]) {
				V1 = scoresvec[i];
				scoresvec[i] = scoresvec[j];
				scoresvec[j] = V1;
				V1 = strengher[i];
				strengher[i] = strengher[j];
				strengher[j] = V1;
				V1 = senitivity[i];
				senitivity[i] = senitivity[j];
				senitivity[j] = V1;
			}
		}
	}
	sorted = true;  //sets sorted to true
}
std::vector<padlee> genarations::checkpaddles()  //vector for checking paddless
{
	return paddles;
}
std::vector<ball> genarations::checkballs()//checks the balls vecotrs
{
	return balls;
}
bool genarations::run()  // run the genertaions
{
	bool isoutbool;  //ball out 
	for (int i = 0; i < balls.size(); i++)
	{
		isoutbool = balls[i].moveball();
		if (isoutbool)
		{
			scoresvec.push_back(paddles[i].getscores());
			strengher.push_back(paddles[i].getmulti());
			senitivity.push_back(paddles[i].ballsensitivity());
			balls.erase(balls.begin() + i);
			paddles.erase(paddles.begin() + i); //deletes paddles
		}
	}
	for (int i = 0; i < paddles.size(); i++)
	{
		if (paddles[i].overlap(balls[i].get_circle()))
		{
			balls[i].setdirecction(4);
		}
		paddles[i].movepaddle(balls[i].get_circle());
	}
	if (balls.size() == 0)
	{
		return true; 
	}
	return false;
}
genarations::genarations(vector<int> prevscore, vector<int> prevsensitivity, vector<float> prevmullti)
{
	int Cvals[3];  // color values
	int highscorevalue = prevscore[populationnumber - 1];
	int highsensvalue = prevsensitivity[populationnumber - 1];
	int highmultivalue = prevmullti[populationnumber - 1];

	for (int i = 0; i < prevscore.size() - 1; i++)
	{
		if (((prevscore[i] == highscorevalue || (prevscore[i] >= 3)) && (prevsensitivity[i] != highsensvalue && prevmullti[i] != highmultivalue)))
		{
			miscmultiper.push_back(prevmullti[i]);  //pushes back mutiplier
			miscsenitivity.push_back(prevsensitivity[i]);
		}
	}
	for (int i = 0; i < populationnumber; i++) //population vlaues
	{
		pair<int, float> padvals2 = padvaluesgen(prevscore, prevsensitivity, prevmullti);
		for (int i = 0; i < 3; i++)
		{
			Cvals[i] = rand() % 256;  //color values
		}
		padlee paddle11(Cvals, padvals2.first, padvals2.second);
		ball ball11(Cvals);
		paddles.push_back(paddle11);
		balls.push_back(ball11);
	}
}
