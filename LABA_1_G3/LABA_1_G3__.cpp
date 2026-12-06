#include <iostream>

int main() {
    double capA, waterA, capB, waterB, target;
    std::cin >> capA >> waterA >> capB >> waterB >> target;
    int ca = (int)(capA * 1000 + 0.5);
    int a = (int)(waterA * 1000 + 0.5);
    int cb = (int)(capB * 1000 + 0.5);
    int b = (int)(waterB * 1000 + 0.5);
    int t = (int)(target * 1000 + 0.5);
    int found = 0;
    int d;
    if (a == t || b == t) { found = 1; }
    d = a;
    if (cb - b < d) { d = cb - b; }
    a -= d; b += d;
    if (a == t || b == t) { found = 1; }
    d = b;
    if (ca - a < d) { d = ca - a; }
    b -= d; a += d;
    if (a == t || b == t) { found = 1; }
    d = a;
    if (cb - b < d) { d = cb - b; }
    a -= d; b += d;
    if (a == t || b == t) { found = 1; }
    d = b;
    if (ca - a < d) { d = ca - a; }
    b -= d; a += d;
    if (a == t || b == t) { found = 1; }
    if (found == 1) {
        std::cout << "YES" << std::endl;
    }
    else {
        std::cout << "NO" << std::endl;
    }
    return 0;
}