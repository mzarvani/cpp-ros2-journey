#include "pose2d.hpp"

int main() {
    Pose2D start;                   // (0, 0, 0)
    Pose2D goal(3.0, 4.0, 0.0);    // (3, 4, 0)
    start.print();
    goal.print();
    std::cout << "Distance start -> goal: " << start.distanceTo(goal) << "m\n";

    start.moveForward(2.0);          // move 2m forward
    std::cout << "After moving forward 2m:\n";
    start.print();
    Pose2D car(0.0, 0.0, Kpi/2);  // (0, 0, pi/2)
    car.print();
    car.moveForward(2.0);          // move 2m forward
    std::cout << "After moving forward 2m after 90 degrees:\n";
    car.print();
    return 0;
}
