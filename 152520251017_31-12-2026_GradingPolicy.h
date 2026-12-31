/*
* Writer : 152520251017 - Mert AĞCA
* Date: 31.12.2026
*/
#pragma once
#include <iostream>
#include <string>

using namespace std;

class GradingPolicy {
private:
public:
	GradingPolicy();
	virtual ~GradingPolicy();
	virtual string letterFor(double average2, bool passed2) = 0;
};

