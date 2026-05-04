#include "Gradebook.h"
#include <iostream>
using namespace std;

int main() {

    GradeBook gradeBook;
    gradeBook.addGrade("Homework 1", 85.0);
    gradeBook.addGrade("Homework 2", 90.0);
    gradeBook.addGrade("Midterm", 78.0);

    cout << "Average: " << gradeBook.getAverage() << endl;
    cout << "Highest: " << gradeBook.getHighest() << endl;
    cout << "Number of grades: " << gradeBook.numGrades() << endl;

    return 0;
}
   