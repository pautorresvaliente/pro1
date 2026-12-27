#include <iostream>
#include <vector>
#include <string>

struct Rectangle {
    int x_left, x_right, y_down, y_up;
};

void read(Rectangle& r) {
    std::cin >> r.x_left >> r.x_right >> r.y_down >> r.y_up;
}

bool is_inside(const Rectangle& inner, const Rectangle& outer) {
    return outer.x_left <= inner.x_left && outer.x_right >= inner.x_right &&
           outer.y_down <= inner.y_down && outer.y_up >= inner.y_up;
}

bool do_intersect(const Rectangle& r1, const Rectangle& r2) {
    bool overlap_x = r1.x_left <= r2.x_right && r2.x_left <= r1.x_right;
    bool overlap_y = r1.y_down <= r2.y_up && r2.y_down <= r1.y_up;
    return overlap_x && overlap_y;
}

int relationship(const Rectangle& r1, const Rectangle& r2) {
    bool r1_in_r2 = is_inside(r1, r2);
    bool r2_in_r1 = is_inside(r2, r1);

    if (r1_in_r2 && r2_in_r1) return 4;
    if (r1_in_r2) return 1;
    if (r2_in_r1) return 2;
    if (do_intersect(r1, r2) || do_intersect(r2, r1)) return 3;
    return 0;
}

int main() {
    int n;
    if (!(std::cin >> n)) return 0;

    const std::vector<std::string> OPTIONS = {
        "rectangles do not intersect",
        "the first rectangle is inside the second one",
        "the second rectangle is inside the first one",
        "rectangles intersect",
        "rectangles are identical"
    };

    for (int i = 0; i < n; ++i) {
        Rectangle r1, r2;
        read(r1);
        read(r2);
        std::cout << OPTIONS[relationship(r1, r2)] << '\n';
    }
    return 0;
}   