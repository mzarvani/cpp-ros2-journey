#include <iostream>
#include <vector>

int main() {
    std::vector<double> speeds;     //am empty list of doubles
    speeds.push_back(1.0);          //add 1.0 to the end
    speeds.push_back(2.5);          //add 2.5 to the end
    speeds.push_back(4.0);          //add 4.0 to the end
    std::cout << "number of Speeds: " << speeds.size() << "\n";  //size of the vector
    std::cout << "First: " << speeds[0] << ",last" << speeds.back() << "\n";  //first and last elements
    std::cout << "All speeds: ";
    for (const double& s : speeds) {  //for each speed in speeds
        std::cout << s << " ";  //print the speed
    }
    std::cout << "\n";
    return 0;
}
