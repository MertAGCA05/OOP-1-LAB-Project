/*
* Writer : 152520251017 - Mert AĞCA
* Date: 31.12.2026
*/
#pragma once
#include "Assessment.h"

using namespace std;

class Exam : public Assessment {
private:
	double minScore;
public:
	Exam(string name2, double weight2, double minScore2);
	~Exam();

	double getMaxScore() const;
	double contribution(double score2);
	bool isPassing(double score2);
};

