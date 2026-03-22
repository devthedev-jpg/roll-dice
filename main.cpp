#include <iostream>
#include <random>
#include <cstdlib>


int roll_die(std::random_device&& rd){                                         // function to simulate rolling a die
    static std::uniform_int_distribution<int> d(1, 6);                         // distribution that maps to the range [1, 6]
    return d(rd);                                                              // generate and return a random number between 1 and 6
}

int main(){
    std::cout << "Would you like to roll the die? (y/n): ";
    char choice;
    std::cin >> choice;


    while (choice != 'y' && choice != 'Y' && choice != 'n' && choice != 'N') { // validate user input
        std::cout << "Invalid input. Please enter 'y' or 'n': ";
        std::cin >> choice;
    }

    if (choice == 'y' || choice == 'Y') {
        std::random_device rd;                                                // create a random device to generate random numbers
        int result = roll_die(std::move(rd));                                 // roll the die and get the result
        std::cout << "You rolled a " << result << "!" << std::endl;           // output the result
    } else {
        std::cout << "Maybe next time!" << std::endl;                         // output a message if the user chooses not to roll
    }

    std::cout << "Thank you for playing! would you like to play again? (y/n): " << std::endl;

    if (choice == 'y' || choice == 'Y') {
        main();                                                               
    } else {
        std::cout << "Goodbye!" << std::endl;
    }



    return 0;                                                                   // indicate that the program ended successfully



}

