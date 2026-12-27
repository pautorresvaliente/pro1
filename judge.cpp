#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Submission {
    string idn;
    string exer;
    int time;
    string res;
};

typedef vector<Submission> History;

void read(Submission& s) {
    cin >> s.idn >> s.exer >> s.time >> s.res;
}

bool not_seen(const string& val, const vector<string>& seen) {
    for (int i = 0; i < (int)seen.size(); ++i) {
        if (seen[i] == val) return false;
    }
    return true;
}

int main() {
    int n;
    if (!(cin >> n)) return 0;

    History h(n);
    for (int i = 0; i < n; ++i) read(h[i]);

    int last_submission = 0;
    string last_submission_idn;
    bool has_last = false;
    for (int i = 0; i < n; ++i) {
        if (!has_last || last_submission < h[i].time) {
            last_submission = h[i].time;
            last_submission_idn = h[i].idn;
            has_last = true;
        }
    }

    int max_green_submissions = 0, max_green_exercises = 0, max_red_exercises = 0, more_exercises = 0;
    string max_green_submissions_idn, max_green_exercises_idn, max_red_exercises_idn, more_exercises_idn;
    vector<string> seen;

    for (int i = 0; i < n; ++i) {
        string idn = h[i].idn;
        if (not_seen(idn, seen)) {
            vector<string> tried_exercises;
            int green_submissions = 0;

            for (int j = i; j < n; ++j) {
                if (idn == h[j].idn) {
                    if (h[j].res == "green") ++green_submissions;
                    if (not_seen(h[j].exer, tried_exercises)) {
                        tried_exercises.push_back(h[j].exer);
                    }
                }
            }

            int green_exercises_count = 0;
            int red_exercises_count = 0;

            for (int k = 0; k < (int)tried_exercises.size(); ++k) {
                int best_time = 0;
                bool has_time = false;
                string last_res;

                for (int j = 0; j < n; ++j) {
                    if (h[j].idn == idn && h[j].exer == tried_exercises[k]) {
                        if (!has_time || h[j].time > best_time) {
                            best_time = h[j].time;
                            last_res = h[j].res;
                            has_time = true;
                        }
                    }
                }

                if (last_res == "green") ++green_exercises_count;
                else if (last_res == "red") ++red_exercises_count;
            }

            int te = (int)tried_exercises.size();

            if (max_green_exercises < green_exercises_count ||
                (green_exercises_count > 0 && max_green_exercises == green_exercises_count && idn < max_green_exercises_idn)) {
                max_green_exercises = green_exercises_count;
                max_green_exercises_idn = idn;
            }
            if (max_green_submissions < green_submissions ||
                (green_submissions > 0 && max_green_submissions == green_submissions && idn < max_green_submissions_idn)) {
                max_green_submissions = green_submissions;
                max_green_submissions_idn = idn;
            }
            if (max_red_exercises < red_exercises_count ||
                (red_exercises_count > 0 && max_red_exercises == red_exercises_count && idn < max_red_exercises_idn)) {
                max_red_exercises = red_exercises_count;
                max_red_exercises_idn = idn;
            }
            if (more_exercises < te ||
                (te > 0 && more_exercises == te && idn < more_exercises_idn)) {
                more_exercises = te;
                more_exercises_idn = idn;
            }

            seen.push_back(idn);
        }
    }

    cout << "student with more green submissions:       ";
    if (max_green_submissions > 0) cout << max_green_submissions_idn << " (" << max_green_submissions << ")\n";
    else cout << "-\n";

    cout << "student with more green exercises:         ";
    if (max_green_exercises > 0) cout << max_green_exercises_idn << " (" << max_green_exercises << ")\n";
    else cout << "-\n";

    cout << "student with more red exercises:           ";
    if (max_red_exercises > 0) cout << max_red_exercises_idn << " (" << max_red_exercises << ")\n";
    else cout << "-\n";

    cout << "student with more tried exercises:         ";
    if (more_exercises > 0) cout << more_exercises_idn << " (" << more_exercises << ")\n";
    else cout << "-\n";

    cout << "student who has done the last submission:  ";
    if (has_last) cout << last_submission_idn << "\n";
    else cout << "-\n";

    return 0;
}