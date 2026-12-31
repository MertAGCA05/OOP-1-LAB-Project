/*
* Writer : 152520251017 - Mert AĞCA
* Date: 31.12.2026
*/
#pragma once
#include "Assessment.h"

using namespace std;

class Homework : public Assessment {
private:
	double maxScore;
public:
	Homework(string name2, double weight2, double maxScore2);
	~Homework();

	double getMaxScore() const;
	double contribution(double score2);
};

