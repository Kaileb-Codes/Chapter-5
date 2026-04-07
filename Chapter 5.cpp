// Chapter 5.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <random>

int main()
{
    std::random_device rd;
    std::mt19937 num(rd());
    std::uniform_int_distribution<int> random(1, 1000);
    int rand1 = random(num);
    int guess = -25;
    int number = 1;
    std::cout << "I have thought of a random number, can you guess it?\n";
    while (guess != rand1) {
        std::cin >> guess;
        if (guess == rand1)
        {
            std::cout << "CORRECT!!!\n";
        }
        else {
            if (guess > rand1) {
                std::cout << "Too high, try again\n";
            }
            else {
                std::cout << "Too low, try again\n";
            }
            number++;
        }
    }
    std::cout << "It took you " << number << " guesses.";
    };


// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
