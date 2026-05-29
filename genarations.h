#include "ball.h"
#include "padlee.h"
#include <vector>
#include <iostream>
//#include <utility>
using namespace std;
#pragma once
class genarations
{
public:
	genarations();  //generations
	genarations(vector<int>, vector<int>, vector<float>);   //vectors
	bool run();
	void scoresort();
	bool checkover();
	void oversetter(bool);  //set over value
	bool getsorter();
	void setsortted(bool);
	vector<int> scoresvec;  //scorec vector
	vector<int> senitivity;
	vector<float> strengher;
	vector <ball> checkballs();
	vector <padlee> checkpaddles();  //used for checking paddless
	pair<int, float> padvaluesgen(vector<int>, vector<int>, vector<float>);
	pair<int, float> padvaluesgen();
	pair<int, float> mutatorvales(vector<int>, vector<int>, vector<float>);
	pair<int, float> crossvalues(vector<int>, vector<int>, vector<float>);
private:
	bool sorted = false;  // bbbool for over
	bool over = false;
	int populationnumber = 10;
	int mutationfreqquency = 30;
	vector<float> miscmultiper;  //,isc for vectors multipier
	vector<float> miscsenitivity;
	std::vector<padlee> paddles;
	std::vector<ball> balls;  // balls vector

};