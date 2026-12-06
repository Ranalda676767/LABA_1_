#include <iostream>

int main() {
    long long x1, y1, s1;
    long long x2, y2, s2;
    std::cin >> x1 >> y1 >> s1;
    std::cin >> x2 >> y2 >> s2;
    long long right1 = x1 + s1, bottom1 = y1 - s1;
    long long right2 = x2 + s2, bottom2 = y2 - s2;
    if (right1 < x2 || right2 < x1 || y1 < bottom2 || y2 < bottom1) {
        std::cout << "NO INTERSECTIONS" << std::endl;
    }
    else if (x1 >= x2 && right1 <= right2 && y1 <= y2 && bottom1 >= bottom2) {
        std::cout << "S1 in S2" << std::endl;
    }
    else if (x2 >= x1 && right2 <= right1 && y2 <= y1 && bottom2 >= bottom1) {
        std::cout << "S2 in S1" << std::endl;
    }
    else {
        std::cout << "INTERSECTS" << std::endl;
    }
    return 0;
}