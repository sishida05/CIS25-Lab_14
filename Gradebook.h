#pragma once
#include <string>
#include <vector>
#include <utility>
using namespace std;
 
class GradeBook {
public:
    GradeBook();
    void addGrade(const string& assignment, double score);
    double getAverage() const;
    double getHighest() const;
    int numGrades() const;
private:
    vector<pair<string, double>> grades;
};
