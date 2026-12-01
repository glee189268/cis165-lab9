#include <iostream>

int main() {
    std::cout << "Enter a series of integers. The program will determine the smallest and the largest. -99 is the sentinel value to end the input process. Do not put punctuation or other characters then the numbers themselves. Use spaces to separate values. \n";

    int user_input;
    int smallest_input;
    int largest_input;
    bool value_existence_check = false;

    while (std::cin >> user_input && user_input != -99) {
        if (!value_existence_check) {
            smallest_input = user_input;
            largest_input = user_input;
            value_existence_check = true;
        } else {
            if (user_input < smallest_input) {
                smallest_input = user_input;
            }
            if (user_input > largest_input) {
                largest_input = user_input;
            }
        }
    }

    if (!value_existence_check) {
        std::cout << "You did not enter any data values." << std::endl;
    } else {
        std::cout << "The smallest value is: " << smallest_input << std::endl;
        std::cout << "The largest value is: " << largest_input << std::endl;
    }

    return 0;
}
