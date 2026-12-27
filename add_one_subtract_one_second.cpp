#include <iostream>
using namespace std;

struct Time {
int hour, minute, second;
};

// Takes ONE Time struct and adds 1 second to it
void add_second(Time& t) {
t.second++;
if (t.second == 60) {
    t.second = 0;
    t.minute++;
    if (t.minute == 60) {
        t.minute = 0;
        t.hour++;
        if (t.hour == 24) {
            t.hour = 0;
        }
    }
}
}

// Takes ONE Time struct and subtracts 1 second from it
void sub_second(Time& t) {
t.second--;
if (t.second == -1) {
    t.second = 59;
    t.minute--;
    if (t.minute == -1) {
        t.minute = 59;
        t.hour--;
        if (t.hour == -1) {
            t.hour = 23;
        }
    }
}
}

// Required function: copies t into t1 and t2, then updates each one
void one_second(const Time& t, Time& t1, Time& t2) {
t1 = t;
add_second(t1);

t2 = t;
sub_second(t2);
}

// Takes ONE Time struct and prints it
void print_time(const Time& t) {
cout << t.hour << " " << t.minute << " " << t.second << "\n";
}

int main() {
Time t, t1, t2;

while (cin >> t.hour >> t.minute >> t.second) {
    one_second(t, t1, t2);
    print_time(t1);
    print_time(t2);
}

return 0;
}