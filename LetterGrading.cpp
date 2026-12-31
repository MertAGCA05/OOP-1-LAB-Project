/*
* Writer : 152520251017 - Mert AĞCA
* Date: 31.12.2026
*/
#include "LetterGrading.h"
#include <iostream>
#include <string>

LetterGrading::~LetterGrading() {}

string LetterGrading::letterFor(double average2, bool passed2) {
	if (passed2 == true) {
		if (average2 >= 90.00) return "AA";
		else if (average2 >= 85.00 && average2 <= 89.99) return "BA";
		else if (average2 >= 80.00 && average2 <= 84.99) return "BB";
		else if (average2 >= 75.00 && average2 <= 79.99) return "CB";
		else if (average2 >= 70.00 && average2 <= 74.99) return "CC";
		else if (average2 >= 65.00 && average2 <= 69.99) return "DC";
		else if (average2 >= 60.00 && average2 <= 64.99) return "DD";
		else if (average2 >= 50.00 && average2 <= 59.99) return "FD";
	}
	else if (passed2 == false){
		return "FF";
	}
}