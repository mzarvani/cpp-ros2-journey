#pragma once
#include <vector>
#include <iostream>
#include "pose2d.hpp"

class Path {
    public:
    // add a pose at the end of the path
    void addPose(const Pose2D& pose) {
        poses_.push_back(pose);
    }

    // How many poses the path has
    std::size_t size() const {
        return poses_.size();
    }

    // Total distance of the path (sum of distances between consecutive poses)
    double length() const {
        double total = 0.0;
        for (std::size_t i = 0; i+1 < poses_.size(); ++i) {
            total += poses_[i].distanceTo(poses_[i+1]);
        }
        return total;
    }

    // Print every pose with its index
    void print() const {
        for (std::size_t i = 0; i < poses_.size(); ++i) {
            std::cout << "Pose " << i << "] ";
            poses_[i].print();
        }
    }
    private:
    std::vector<Pose2D> poses_;  //The list of poses
};
