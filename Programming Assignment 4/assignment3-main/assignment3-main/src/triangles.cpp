#include "include/triangles.hpp"
#include "include/point2d.hpp"
#include <iostream>
#include <math.h>

using namespace std;

namespace geom {
Triangle::Triangle() {}
Triangle::Triangle(Point2D t1, Point2D t2, Point2D t3)
    : _t1(t1), _t2(t2), _t3(t3) {}

void Triangle::SetT1(Point2D t1) { _t1 = t1; }
void Triangle::SetT2(Point2D t2) { _t2 = t2; }
void Triangle::SetT3(Point2D t3) { _t3 = t3; }

float distanceSquare(Point2D p1, Point2D p2) {
  float dx = p1.GetX() - p2.GetX();
  float dy = p1.GetY() - p2.GetY();
  float dz = p1.GetZ() - p2.GetZ();
  return dx * dx + dy * dy + dz * dz;
}

void Triangle::TriangleType() {
  float d1 = distanceSquare(_t1, _t2);
  float d2 = distanceSquare(_t2, _t3);
  float d3 = distanceSquare(_t3, _t1);

  float eps = 1e-5;

  float a = d1, b = d2, c = d3;
  if (a > b)
    swap(a, b);
  if (b > c)
    swap(b, c);
  if (a > b)
    swap(a, b);

  bool sama_sisi = (abs(a - b) < eps) && (abs(b - c) < eps);
  bool sama_kaki =
      (abs(a - b) < eps) || (abs(b - c) < eps) || (abs(a - c) < eps);
  bool siku_siku = (abs(a + b - c) < eps);

  if (sama_sisi) {
    cout << "sama sisi\n";
  } else if (siku_siku) {
    cout << "siku-siku\n";
  } else if (sama_kaki) {
    cout << "sama kaki\n";
  } else {
    cout << "sembarang\n";
  }
}
} // namespace geom