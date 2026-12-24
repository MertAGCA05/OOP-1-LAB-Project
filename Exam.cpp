#include <iostream>
#include "Exam.h"

Exam::Exam(std::string name2, double weight2, double minScore2) : Assessment(name2,weight2), minScore(minScore2) {}

Exam::~Exam() {}

double Exam::getMaxScore() const {
	double theMaxScore = 0.0;

	if (minScore > theMaxScore && theMaxScore <= 100.0) {
		theMaxScore = minScore;
	}

	return theMaxScore;
}

double Exam::contribution(double score) {
	double theContribution;
	theContribution = score * (Exam::getWeight()/100);

	return theContribution;
}

bool Exam::isPassing(double score) {
	if (score >= minScore) {
		return true;
	}
	else {
		return false;
	}
}
