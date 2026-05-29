#pragma once
#include "genarations.h"//
class AiMain
{
public:
	vector<ball> ballgetter(); //ball vector
	vector<padlee> padllegetter(); //paddlee ector
	vector<genarations> gengetter();  //generation vector
	void makenewgen();  //start ne gen 
	bool rungen();  //starts and runs the new generation
	genarations checkcurrentgen(); //gen checker
	int getcurrentgenvalues(); // gets tje values ffor generations
private:
	bool over = false;    //over boolean
	bool programover = false;   // if programm over
	int currrentgen = -1;  // starts the current gen
	vector<genarations> genvec; //vector for generations
};
