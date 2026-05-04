#pragma once
#include <string>
using namespace std;
 
class GradeBook {
public:
    GradeBook();
    void addGrade(const string& assignment, double score);
    double getAverage() const;
    double getHighest() const;
    int numGrades() const;
private:
    // You decide what goes here.
    const string assignment;
    double score;
    double average;
    double highest;
    int numGrades;

};
