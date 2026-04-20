// Updated content of main.cpp to track and display directions of each fold.

#include <iostream>
#include <vector>
#include <string>

class ProteinFolding {
public:
    void fold() {
        std::vector<std::string> directions;
        std::string currentDirection;

        // Sample folding logic (placeholder for real algorithm)
        for (int i = 0; i < 5; i++) {
            // Simulate direction selection
            int dir = rand() % 4;
            switch(dir) {
                case 0: currentDirection = "up"; break;
                case 1: currentDirection = "down"; break;
                case 2: currentDirection = "left"; break;
                case 3: currentDirection = "right"; break;
            }
            directions.push_back(currentDirection);
            std::cout << "Folding: " << currentDirection << std::endl;
        }
    }
};

int main() {
    ProteinFolding pf;
    pf.fold();
    return 0;
}