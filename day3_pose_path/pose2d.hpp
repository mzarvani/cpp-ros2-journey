#pragma once    //include this file only once
#include <cmath>    //std::cos, std::sin, std::hypot
#include <iostream>  //std::cout
constexpr double Kpi = 3.14159265358979323846;  //define a constant for pi

class Pose2D {
public:
//constructures: how a pose2D is created
    Pose2D() = default;     // (0, 0, 0)
    Pose2D(double x, double y, double theta) : x_(x), y_(y), theta_(theta) {}      //initializer list
    
    //"Getters" : read the private data
    double x() const { return x_; }
    double y() const { return y_; }
    double theta() const { return theta_; }

    // Distance to another pose (Pythagoras: sqrt (dx^2 + dy^2 ))
    double distanceTo(const Pose2D& other) const {
        const double dx = other.x_ - x_;
        const double dy = other.y_ - y_;
        return std::hypot(dx, dy);
    }

    // Drive straight forwars in the direction of theta
    void moveForward(double distance) {
        x_ += distance * std::cos(theta_);
        y_ += distance * std::sin(theta_);
    }

    void print () const {
        std::cout << "Pose2D(x=" << x_ << ", y=" << y_ << ", theta=" << theta_ << ")\n";
    }

    private:
    double x_ = {0.0};      //x position
    double y_ = {0.0};      //y position
    double theta_ = {0.0};  //orientation
};