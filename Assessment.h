/*
* Writer : 152520251017 - Mert AĞCA
* Date: 31.12.2026
*/
#pragma once
#include <iostream>
#include <string>

using namespace std;

class Assessment {
private:
	string name;
	double weight;
public:
	Assessment(string name2, double weight2);
	virtual ~Assessment();

	double getWeight() const;
	virtual double getMaxScore() const = 0;

	void validateScore(double score2);

	virtual double contribution(double score2) = 0;
	virtual bool isPassing(double score2);
};

