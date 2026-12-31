/*
* Writer : 152520251017 - Mert AĞCA
* Date: 31.12.2026
*/
#include <iostream>
#include "Project.h"

Project::Project(std::string name2, double weight2, double bonusLimit2) : Assessment(name2,weight2), bonusLimit(bonusLimit2) {}

Project::~Project() {}

double Project::getMaxScore() const {
	return Assessment::getMaxScore() + bonusLimit;
}

double Project::contribution(double score2) {
	double theContribution = score2 * (Assessment::getWeight() / 100);
	return theContribution;
}
