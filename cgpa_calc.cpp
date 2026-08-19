#include <iostream>
#include <vector>
#include <string>
#include <iomanip>

struct Course {
    std::string name;
    double gradePoint;
    double creditHours;
};

// Converts letter grades to standard 4.0 scale points
double letterToGradePoint(const std::string& grade) {
    if (grade == "A+" || grade == "A") return 4.0;
    if (grade == "A-") return 3.7;
    if (grade == "B+") return 3.3;
    if (grade == "B") return 3.0;
    if (grade == "B-") return 2.7;
    if (grade == "C+") return 2.3;
    if (grade == "C") return 2.0;
    if (grade == "C-") return 1.7;
    if (grade == "D+") return 1.3;
    if (grade == "D") return 1.0;
    if (grade == "F") return 0.0;
    return -1.0; // Invalid grade marker
}

int main() {
    int numCourses;
    std::cout << "====================================\n";
    std::cout << "          CGPA CALCULATOR           \n";
    std::cout << "====================================\n\n";

    std::cout << "Enter the number of courses: ";
    std::cin >> numCourses;

    if (numCourses <= 0) {
        std::cout << "Invalid number of courses.\n";
        return 1;
    }

    std::vector<Course> courses(numCourses);
    double totalCreditHours = 0.0;
    double totalGradePoints = 0.0;

    for (int i = 0; i < numCourses; ++i) {
        std::cout << "\n--- Course " << (i + 1) << " ---\n";
        std::cout << "Enter Course Name/Code: ";
        std::cin >> courses[i].name;

        std::string gradeInput;
        double points = -1.0;
        while (points < 0) {
            std::cout << "Enter Grade (e.g., A, B+, C, F): ";
            std::cin >> gradeInput;
            points = letterToGradePoint(gradeInput);
            if (points < 0) {
                std::cout << "Invalid grade entered. Please try again.\n";
            }
        }
        courses[i].gradePoint = points;

        std::cout << "Enter Credit Hours: ";
        std::cin >> courses[i].creditHours;

        totalCreditHours += courses[i].creditHours;
        totalGradePoints += (courses[i].gradePoint * courses[i].creditHours);
    }

    double cgpa = (totalCreditHours > 0) ? (totalGradePoints / totalCreditHours) : 0.0;

    // Display Summary
    std::cout << "\n====================================\n";
    std::cout << "          ACADEMIC SUMMARY          \n";
    std::cout << "====================================\n";
    std::cout << std::left << std::setw(15) << "Course" 
              << std::setw(12) << "Credits" 
              << std::setw(12) << "Grade Pts" << "\n";
    std::cout << "------------------------------------\n";

    for (const auto& course : courses) {
        std::cout << std::left << std::setw(15) << course.name 
                  << std::setw(12) << course.creditHours 
                  << std::setw(12) << course.gradePoint << "\n";
    }

    std::cout << "------------------------------------\n";
    std::cout << std::fixed << std::setprecision(2);
    std::cout << "Total Credits Attempted : " << totalCreditHours << "\n";
    std::cout << "Total Grade Points Earned: " << totalGradePoints << "\n";
    std::cout << "Final CGPA              : " << cgpa << " / 4.00\n";
    std::cout << "====================================\n";

    return 0;
}