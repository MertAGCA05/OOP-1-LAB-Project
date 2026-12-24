#pragma once
#include "Assessment.h"
class Exam : public Assessment
{
private:
	double minScore;
public:
	Exam(std::string name2, double weight2, double minScore);
	~Exam();
	double getMaxScore() const;
	double contribution(double score);
	bool isPassing(double score);
};

