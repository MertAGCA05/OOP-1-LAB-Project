/*
* Writer : 152520251017 - Mert AĞCA
* Date: 31.12.2026
*/
#pragma once
#include "Assessment.h"

using namespace std;

class Project : public Assessment {
private:
	double bonusLimit;
public:
	Project(string name2, double weight2, double bonusLimit2);
	~Project();

	double getMaxScore() const;
	double contribution(double score2);
};

