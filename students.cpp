#include <iostream>
#include <vector>
using namespace std;


struct Student {
    int idn;
    string name;
    double mark;        // The mark is a value between 0 and 10, or -1 that represents NP
    bool repeater;
};

void information(const vector<Student>& stu, double& min, double& max, double& avg) {
    double sum_mark = 0.0;
    int valid_students = 0;

    for (size_t i = 0; i < stu.size(); ++i) {
        double stu_mark = stu[i].mark;

        // Skip students who were absent (-1) or are repeaters
        if (stu_mark != -1 && !stu[i].repeater) {
            if (valid_students == 0) {
                min = stu_mark;
                max = stu_mark;
            } else {
                min = min > stu_mark ? stu_mark : min;
                max = max < stu_mark ? stu_mark : max;
            }
            sum_mark += stu_mark;
            ++valid_students;
        }
    }

    if (valid_students > 0) {
        avg = sum_mark / valid_students;
    } else {
        min = -1;
        max = -1;
        avg = -1;
    }
};