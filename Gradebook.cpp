#include "Gradebook.h"
using namespace std;

GradeBook::GradeBook() {
    // Initialize the grades vector
    grades = vector<pair<string, double>>();
}
void GradeBook::addGrade(const string& assignment, double score) {
    // Add the assignment and score as a pair to the grades vector
    grades.push_back(make_pair(assignment, score));
}
double GradeBook::getAverage() const {
    // Calculate and return the average of all scores
    if (grades.empty()) return 0.0;
    double sum = 0.0;
    for (const auto& p : grades) {
        sum += p.second;
    }
    return sum / grades.size();
}
double GradeBook::getHighest() const {
    // Find and return the highest score
    if (grades.empty()) return 0.0;
    double max = grades[0].second;
    for (const auto& p : grades) {
        if (p.second > max) max = p.second;
    }
    return max;
}
int GradeBook::numGrades() const {
    // Return the number of grades
    return grades.size();
}