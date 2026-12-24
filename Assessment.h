#pragma once
#include <iostream>
#include <string>

class Assessment
{
private:
	std::string name;
	double weight;
public:
	Assessment(std::string name2, double weight2);
	virtual ~Assessment();

	double getWeight() const;

	void validateScore(double score);

	virtual double getMaxScore() const = 0;
	virtual double contribution(double score) = 0;
	virtual bool isPassing(double score);
};

