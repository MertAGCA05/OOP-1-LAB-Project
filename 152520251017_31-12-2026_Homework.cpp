/*
* Writer : 152520251017 - Mert AĞCA
* Date: 31.12.2026
*/
#include <iostream>
#include "Homework.h"

Homework::Homework(string name2, double weight2, double maxScore2) : Assessment(name2,weight2), maxScore(maxScore2) {}

Homework::~Homework() {}

double Homework::getMaxScore() const {
	return maxScore;
}

double Homework::contribution(double score2) {
	double theContribution = score2 * (Assessment::getWeight() / maxScore);
	return theContribution;
}