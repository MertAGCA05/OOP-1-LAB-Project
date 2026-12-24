#include "Assessment.h"
#include <iostream>
#include <string>

Assessment::Assessment(std::string name2, double weight2) {
	name = name2;

	if (weight2 > 0) weight = weight2;
	else weight = 0.0;
}

double Assessment::getWeight() const {
	return weight;
}

void Assessment::validateScore(double score){
	if (score >= 0.0 && score <= 100.0) {
		std::cout << "\nThe given score is valid.\n";
	}
	else {
		std::cout << "\nThe given score is NOT valid.\n";
	}
}

bool Assessment::isPassing(double score) {
	return true;
}