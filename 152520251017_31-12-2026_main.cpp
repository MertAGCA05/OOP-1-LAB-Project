/*
* Writer : 152520251017 - Mert AĞCA
* Date: 31.12.2026
*/
#include <iostream>
#include <string>
#include "Assessment.h"
#include "GradingPolicy.h"
#include "Homework.h"
#include "Exam.h"
#include "LetterGrading.h"
#include "PassFailGrading.h"
#include "Project.h"

using namespace std;

int main() {
	Exam midTerm("Midterm Exam", 30.0, 15.0); //minScore = 15.0;
	Homework FirstHomework("First Homework", 20.0, 40.0); //maxScore = 40.0
	Project AProject("The Project", 15.0, 10.0); //BonusLimit = 10.0;
	Exam Finals("Final Exam", 35.0, 25.0); //minScore = 25.0;

	double score1, score2, score3, score4;

	cout << "Enter the midterm, first_homework, the_project, final_exam values: ";
	cin >> score1 >> score2 >> score3 >> score4;

	try {
		midTerm.validateScore(score1);
		FirstHomework.validateScore(score2);
		AProject.validateScore(score3);
		Finals.validateScore(score4);
	}
	catch (string e) {
		cout << e << "\n";
		exit(1);
	}

	double theAverage = midTerm.contribution(score1) + FirstHomework.contribution(score2) + AProject.contribution(score3) + Finals.contribution(score4);
	bool isPassed = midTerm.isPassing(score1) && FirstHomework.isPassing(score2) && AProject.isPassing(score3) && Finals.isPassing(score4);

	LetterGrading l1;
	PassFailGrading p1;

	string theLetter = l1.letterFor(theAverage, isPassed);
	string thePassing = p1.letterFor(theAverage, isPassed);

	if (isPassed == true) {
		cout << "\n-----You passed the lecture!-----\n";
		cout << "Your Letter Note: " << theLetter << "\n";
		cout << "Your Passing Status: " << thePassing << "\n";
	}
	else {
		cout << "\n-----You did not pass the lecture.-----\n";
		cout << "Your Letter Note: " << theLetter << "\n";
		cout << "Your Passing Status: " << thePassing << "\n";
	}
}
