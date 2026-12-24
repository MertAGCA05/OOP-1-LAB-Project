#pragma once
#include "Assessment.h"
class Homework : public Assessment
{
private:
	double maxScore;
public:
	Homework(std::string name2, double weight2, double maxScore2);
	~Homework();
	double getMaxScore() const;
	double contribution(double score);
};

