/*
* Writer : 152520251017 - Mert AĞCA
* Date: 31.12.2026
*/
#include "Assessment.h"
#include <iostream>
#include <string>

Assessment::Assessment(std::string name2, double weight2) : name(name2), weight(weight2) {
	if (weight < 0) {
		throw string("The \"weight\" cannot be zero!");
	}
}

Assessment::~Assessment() {}

double Assessment::getWeight() const {
	return weight;
}

double Assessment::getMaxScore() const {
	return 100.0;
}

void Assessment::validateScore(double score2){
	if (score2 >= 0.0 && score2 <= getMaxScore()) {
		return;
	}
	else {
		throw string("This score is not valid.");
	}
}

//double Assessment::contribution(double score2) {}

bool Assessment::isPassing(double score) { 
	return true; 
}