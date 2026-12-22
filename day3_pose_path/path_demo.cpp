#include "path.hpp"

int main() {
    Path path;                                 // an empty path

    path.addPose(Pose2D(0.0, 0.0, 0.0));       // pose [0]
    path.addPose(Pose2D(3.0, 4.0, 0.0));       // pose [1]
    path.addPose(Pose2D(6.0, 8.0, 0.0));       // pose [2]

    path.print();
    std::cout << "Number of poses: " << path.size() << "\n";
    std::cout << "Path length: " << path.length() << " m\n";
    return 0;
}