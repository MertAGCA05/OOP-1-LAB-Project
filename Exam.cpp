/*
* Writer : 152520251017 - Mert AĞCA
* Date: 31.12.2026
*/
#include <iostream>
#include "Exam.h"

Exam::Exam(string name2, double weight2, double minScore2) : Assessment(name2,weight2), minScore(minScore2) {}

Exam::~Exam() {}

double Exam::getMaxScore() const {
	double theMaxScore = Assessment::getMaxScore();
	return theMaxScore;
}

double Exam::contribution(double score) {
	double theContribution = score * (Assessment::getWeight() / 100.0);
	return theContribution;
}

bool Exam::isPassing(double score) {
	if (score >= minScore && score <= getMaxScore()) {
		return true;
	}
	else {
		return false;
	}
}
