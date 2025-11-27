#include<iostream>
using namespace std;
int main(int argc, char const *argv[])
{

    #include <iostream>

int main() {
    int height;

    std::cout << "Enter the height for the letter H (must be an odd number, min 5): ";
    std::cin >> height;

    if (height < 5 || height % 2 == 0) {
        std::cout << "Invalid height. Please enter an odd number greater than or equal to 5." << std::endl;
        return 1; // Indicate an error
    }

    int width = height; // For simplicity, assume width is also height
    int middle_row = height / 2;

    for (int i = 0; i < height; ++i) {
        for (int j = 0; j < width; ++j) {
            // Print stars for the vertical lines (left and right)
            if (j == 0 || j == width - 1) {
                std::cout << "*";
            }
            // Print stars for the horizontal line in the middle
            else if (i == middle_row) {
                std::cout << "*";
            }
            // Print spaces for other areas
            else {
                std::cout << " ";
            }
        }
        std::cout << std::endl;
    }

    return 0;
}
    return 0;
}
