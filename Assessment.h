#pragma once
#include <string>
class Assessment
{
private:
	std::string name;
	double weight;
public:
	Assessment();
	virtual ~Assessment();

	double getWeight() const;

	virtual double getMaxScore() const = 0;

	void validateScore(double score);

	virtual void contribution(double score) = 0;
	virtual bool isPassing(double score);
};

