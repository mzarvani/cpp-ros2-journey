#include <iostream>
#include <memory>
#include "path.hpp"

int main() {
    // Create a unique pointer to a Path object
    std::unique_ptr<Path> my_path = std::make_unique<Path>();

    // Add poses to the path using the unique pointer
    my_path->addPose(Pose2D(0.0, 0.0, 0.0));       // pose [0]
    my_path->addPose(Pose2D(3.0, 4.0, 0.0));       // pose [1]
    std::cout << "unique_ptr path length: " << my_path->length() << " m\n";
    // shared_ptr: several owners shared the same object
    std::shared_ptr<Path> planner_path = std::make_shared<Path>();
    planner_path->addPose(Pose2D(0.0, 0.0, 0.0));       // pose [0]
    std::shared_ptr<Path> controller_path = planner_path; // controller_path shares ownership of the same Path object
    std::cout << "owners: " <<planner_path.use_count() << "\n"; // prints 2, since both planner_path and controller_path share ownership

    controller_path->addPose(Pose2D(3.0, 4.0, 0.0));       // pose [1]
    std::cout << "planer sees " <<planner_path->size() << " poses\n";

    {   // a small "room" (scope) opens
        std::shared_ptr<Path> logger_path = planner_path;   // 3rd owner
        std::cout << "Owners inside the room: " << planner_path.use_count() << "\n";
    }   // the room closes: logger_path is destroyed automatically

    std::cout << "Owners after the room: " << planner_path.use_count() << "\n";

    return 0;
}