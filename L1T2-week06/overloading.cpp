#include <iostream>
using namespace std;

class Point
{
    double x, y;

public:
    Point(double x = 0, double y = 0) : x(x), y(y) {}

    Point operator+(const Point &p) const
    {
        return Point(x + p.x, y + p.y);
    }

    Point operator-(const Point &p) const
    {
        return Point(x - p.x, y - p.y);
    }

    Point operator*(double k) const
    {
        return Point(x * k, y * k);
    }

    friend ostream &operator<<(ostream &os, const Point &p)
    {
        os << "(" << p.x << ", " << p.y << ")";
        return os;
    }

    friend istream &operator>>(istream &is, Point &p)
    {
        is >> p.x >> p.y;
        return is;
    }
};

class Vector
{
private:
    Point points[2]; // points[0]=start, points[1]=end

public:
    Vector() : points{Point(), Point()} {}

    Vector(const Point &start, const Point &end)
    {
        points[0] = start;
        points[1] = end;
    }

    // Accessors
    Point &start() { return points[0]; }
    Point &end() { return points[1]; }

    const Point &start() const { return points[0]; }
    const Point &end() const { return points[1]; }

    // + operator (Vector + Vector)
    Vector operator+(const Vector &v) const
    {
        return Vector(points[0] + v.points[0],
                      points[1] + v.points[1]);
    }

    // - operator (Vector - Vector)
    Vector operator-(const Vector &v) const
    {
        return Vector(points[0] - v.points[0],
                      points[1] - v.points[1]);
    }

    // Vector * scalar
    Vector operator*(double k) const
    {
        return Vector(points[0] * k,
                      points[1] * k);
    }

    // scalar * Vector
    friend Vector operator*(double k, const Vector &v)
    {
        return v * k;
    }

    // subscript operator (const access)
    const Point &operator[](int i) const
    {
        return points[i];
    }

    // << operator
    friend ostream &operator<<(ostream &os, const Vector &v)
    {
        os << "[" << v.start() << " -> " << v.end() << "]";
        return os;
    }

    // >> operator
    friend istream &operator>>(istream &is, Vector &v)
    {
        cout << "Enter start point (x y): ";
        is >> v.points[0];
        cout << "Enter end point (x y): ";
        is >> v.points[1];
        return is;
    }
};