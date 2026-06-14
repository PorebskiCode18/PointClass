#include <iostream>
#include <string>
#include <cstdlib>
#include <cmath>

using namespace std;

class Point {
private:
    double x;
    double y;

public:
    Point(double x = 0, double y = 0) {
        this->x = x;
        this->y = y;
    }
    double operator-(Point other) {
        double dx = x - other.x;
        double dy = y - other.y;
        return sqrt(dx * dx + dy * dy);
    }
    bool operator==(Point other) {
        return x == other.x && y == other.y;
    }
    bool operator!=(Point other) {
        return x != other.x || y != other.y;
    }
    Point operator/(Point other){
        return Point((x+other.x)/2, (y+other.y)/2);
    }
    Point operator++(){
        ++x;
        return Point(x, y);
    }
    Point operator++(int){
        Point old = Point(x, y);
        ++y;
        return old;
    }
    Point operator--(){
        --x;
        return Point(x, y);
    }
    Point operator--(int){
        Point old = Point(x, y);
        --y;
        return old;
    }
    double& operator[](int index) {
        if (index == 0) {
            return x;
        }
        else if (index == 1) {
            return y;
        }
    }    
    Point operator*(double scalar) {
        return Point(x * scalar, y * scalar);
    }
};
ostream& operator<<(ostream& out, Point a) {
	out << "(" << a[0] << ", " << a[1] << ")";
	return out;
}
istream& operator>>(istream& in, Point& a) {
    double x, y;
    char open, comma, close;

    in >> open >> x >> comma >> y >> close;

    if (open == '(' && comma == ',' && close == ')') {
        a = Point(x, y);
    }

    return in;
}
int main() {
   Point p1 = Point(3.2, 9.8);
    Point p2 = Point(5.5, -1.2);
    
    cout << (p1 - p2) << endl; // Prints out 11.238
    cout << (p1 == p2) << endl; // Prints out 0 (false)
    cout << (p1 != p2) << endl; // Prints out 1 (true)
    cout << (p1 / p2) << endl; // Prints out a nicely formatted point such as (4.35, 4.3)
    cout << p1++ << endl; 
    cout << p1-- << endl; 
    cout << ++p1 << endl; 
    cout << --p1 << endl; 
    cout << p1 << endl;
    cout << p1[0] << endl;
    cout << p1[1] << endl; 
    cout << p1 * 2 << endl; // Prints out a nicely formatted point such as (6.4, 19.6)
    cout << p1 * 2.0 << endl;
    cout << p1 * -3 << endl;
}

