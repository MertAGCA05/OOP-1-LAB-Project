/*
* Writer : 152520251017 - Mert AĞCA
* Date: 31.12.2026
*/
#pragma once
#include "GradingPolicy.h"

using namespace std;

class PassFailGrading : public GradingPolicy {
private:
public:
	~PassFailGrading();
	string letterFor(double average2, bool passed2);
};
