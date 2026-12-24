#include <iostream>
#include "Project.h"

Project::Project(std::string name2, double weight2, double bonusLimit2) : Assessment(name2,weight2), bonusLimit(bonusLimit2){}

Project::~Project() {}

double Project::getMaxScore() const {
	return Assessment::getMaxScore() + bonusLimit;
}

double Project::contribution(double score) {
	double theContribution;
	theContribution = score * (Assessment::getWeight() / 100);

	return theContribution;
}
