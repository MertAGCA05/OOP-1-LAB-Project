#include <iostream>
#include <string>
#include "Assessment.h"

Assessment::Assessment(){
	if (weight <= 0) {
		std::cerr << "\nWe cannot create this object right now.\n";
	}
	else {
		name = this->name;
		weight = this->weight;
	}
}

Assessment::~Assessment(){}

double Assessment::getWeight() const {
	return weight;
}

double Assessment::getMaxScore() const{} //virtual

void Assessment::validateScore(double score) {
	if (score <= 0.0 || score >= Assessment::getMaxScore()) {
		std::cerr << "\nThis \"validation request\" is denied.\n";
	}
}

void Assessment::contribution(double score){} //virtual

bool Assessment::isPassing(double score) { //virtual
	return true;
}








