#include <iostream>
using namespace std;

class Point {
private:
    int x, y;

public:
    Point();
    Point(int a, int b);
    friend Point operator+(const Point& lhs, const Point& rhs);
    friend Point operator-(const Point& lhs, const Point& rhs);
    friend ostream& operator<<(ostream& os, const Point& p);
};

Point::Point() {
    x = 0;
    y = 0;
}

Point::Point(int a, int b) {
    x = a;
    y = b;
}

Point operator+(const Point& lhs, const Point& rhs) {
    Point result;
    result.x = lhs.x + rhs.x;
    result.y = lhs.y + rhs.y;
    return result;
}

Point operator-(const Point& lhs, const Point& rhs) {
    Point result;
    result.x = lhs.x - rhs.x;
    result.y = lhs.y - rhs.y;
    return result;
}

ostream& operator<<(ostream& os, const Point& p) {
    os << "(" << p.x << ", " << p.y << ")";
    return os;
}

int main() {
    Point p1(2, 3);
    Point p2(4, 5);

    Point sum = p1 + p2;
    cout << "Sum created from p1 + p2 is: " << sum << endl;
    cout << sum << endl;

    Point diff = p1 - p2;
    cout << "Difference created from p1 - p2 is: " << diff << endl;
    cout<<diff<<endl;

    return 0;
}
