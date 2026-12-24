#pragma once
#include "Assessment.h"
class Project : public Assessment
{
private:
	double bonusLimit;
public:
	Project(std::string name2, double weight2, double bonusLimit2);
	~Project();
	double getMaxScore() const;
	double contribution(double score);
};

