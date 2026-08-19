#include <iostream>
#include <vector>
#include <string>
#include <iomanip>

struct Course {
    std::string name;
    double creditHours;
    double gradePoint;
};

int main() {
    int totalCourses;
    std::cout << "Enter the number of courses: ";
    std::cin >> totalCourses;

    std::vector<Course> courses(totalCourses);
    double totalCredits = 0.0;
    double totalWeightedPoints = 0.0;

    for (int i = 0; i < totalCourses; ++i) {
        std::cout << "\nCourse " << (i + 1) << " Details:\n";
        std::cout << "Course Name/Code: ";
        std::cin >> courses[i].name;
        std::cout << "Credit Hours: ";
        std::cin >> courses[i].creditHours;
        std::cout << "Grade Point (e.g., 4.0, 3.5, 3.0): ";
        std::cin >> courses[i].gradePoint;

        totalCredits += courses[i].creditHours;
        totalWeightedPoints += (courses[i].gradePoint * courses[i].creditHours);
    }

    std::cout << "\n---------------- Grade Report ----------------\n";
    std::cout << std::left << std::setw(15) << "Course" 
              << std::setw(15) << "Credits" 
              << std::setw(15) << "Grade Point" << "\n";
    std::cout << "----------------------------------------------\n";

    for (const auto& course : courses) {
        std::cout << std::left << std::setw(15) << course.name 
                  << std::setw(15) << course.creditHours 
                  << std::setw(15) << course.gradePoint << "\n";
    }

    double gpa = (totalCredits > 0) ? (totalWeightedPoints / totalCredits) : 0.0;

    std::cout << "----------------------------------------------\n";
    std::cout << std::fixed << std::setprecision(2);
    std::cout << "Total Credits: " << totalCredits << "\n";
    std::cout << "Total Grade Points: " << totalWeightedPoints << "\n";
    std::cout << "Semester CGPA: " << gpa << "\n";

    return 0;
}