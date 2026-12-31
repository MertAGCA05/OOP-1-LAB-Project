/*
* Writer : 152520251017 - Mert AĞCA
* Date: 31.12.2026
*/
#include "PassFailGrading.h"
#include <iostream>
#include <string>

PassFailGrading::~PassFailGrading() {}

string PassFailGrading::letterFor(double average2, bool passed2) {
	if (passed2 == true && average2 >= 50.00) {
		return "YT";
	}
	else {
		return "YZ";
	}
}