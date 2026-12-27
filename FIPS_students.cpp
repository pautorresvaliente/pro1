#include <iostream>
#include <string>
#include <vector>
using namespace std;


struct Subject {
    string name;                // Subject's name
    double mark;                // Between 0 and 10, -1 shows NP
};

struct Student {
    string name;             // Student's name
    int idn;                 // Student's IDN
    vector<Subject> subj;    // Subject list of the student
};

double mark(const vector<Student>& stu, int idn, string name) {
    for (int i = 0; i < stu.size(); ++i) {
        if (stu[i].idn == idn) {
            for (int j = 0; j < stu[i].subj.size(); ++j) {
                if (stu[i].subj[j].name == name) return stu[i].subj[j].mark;
            }
            return -1;
        }
    }
    return -1;
}

double mean(const vector<Subject>& subj) {
    double mean = 0.0;
    int marks = 0;
    for (int i = 0; i < subj.size(); ++i) {
        if (subj[i].mark != -1) {
            mean += subj[i].mark;
            ++marks;
        }
    }
    if (marks == 0) return -1;
    return mean / marks;
}

void count(const vector<Student>& stu, int idn, string name, int& counter) {
    double goal = mark(stu, idn, name);

    for (int i = 0; i < stu.size(); ++i) {
        if (goal < mean(stu[i].subj)) ++counter;
    }
}

int main() {
    int n;
    cin >> n;
    vector<Student> stu(n);

    for (int i = 0; i < n; ++i) {
        int m;
        cin >> stu[i].name >> stu[i].idn >> m;
        stu[i].subj = vector<Subject>(m);
        for (int j = 0; j < m; ++j) {
            cin >> stu[i].subj[j].name >> stu[i].subj[j].mark;
        }
    }

    int idn;
    string subj_name;
    while (cin >> idn >> subj_name) {
        int counter = 0;
        count(stu, idn, subj_name, counter);
        cout << counter << endl;
    }

    return 0;
}