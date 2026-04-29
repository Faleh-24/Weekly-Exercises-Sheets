/*
*File name: main.c
 *Author: Faleh Alazemi
 *Date: 20/03/2026
 *Description: Geometry structures and operations(exercise 3)
 */
#include <stdio.h>

// typedef structures
typedef struct {
    double x, y;
} Point;

typedef struct {
    Point top_left;
    Point bottom_right;
} Rectangle;

double compute_area(Rectangle r) {
    double width = r.bottom_right.x - r.top_left.x;
    double height = r.top_left.y - r.bottom_right.y;
    return width * height;
}

Point compute_center(Rectangle r) {
    Point c;
    c.x = (r.top_left.x + r.bottom_right.x) / 2;
    c.y = (r.top_left.y + r.bottom_right.y) / 2;
    return c;
}

void move_rectangle(Rectangle *r, double dx, double dy) {
    r->top_left.x += dx;
    r->top_left.y += dy;
    r->bottom_right.x += dx;
    r->bottom_right.y += dy;
}

int main() {

    Rectangle r;
    Point center;
    double area;

    // input
    printf("Enter top-left (x y): ");
    scanf("%lf %lf", &r.top_left.x, &r.top_left.y);

    printf("Enter bottom-right (x y): ");
    scanf("%lf %lf", &r.bottom_right.x, &r.bottom_right.y);

    // operations
    area = compute_area(r);
    center = compute_center(r);

    move_rectangle(&r, 2, 3); // example move

    // output
    printf("Area = %.2lf\n", area);
    printf("Center = (%.2lf, %.2lf)\n", center.x, center.y);

    printf("New top-left = (%.2lf, %.2lf)\n", r.top_left.x, r.top_left.y);
    printf("New bottom-right = (%.2lf, %.2lf)\n",
           r.bottom_right.x, r.bottom_right.y);

    return 0;
}
