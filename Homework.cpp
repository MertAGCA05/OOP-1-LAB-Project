#include <iostream>
#include "Homework.h"

Homework::Homework(std::string name2, double weight2, double maxScore2) : Assessment(name2,weight2), maxScore(maxScore2) {}

Homework::~Homework() {}

double Homework::getMaxScore() const {
	if (maxScore <= 100.0) return maxScore;
	else return 0.0;
}

double Homework::contribution(double score) {
	double theContribution;
	theContribution = score * (Homework::getWeight() / maxScore);

	return theContribution;
}