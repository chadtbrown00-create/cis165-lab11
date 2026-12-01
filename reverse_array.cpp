
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
    const int SIZE = 9;
    const int MIN_VALUE = 1;
    const int MAX_VALUE = 20;

    int numbers[SIZE];
    int temp;

    // Seed the random number generator once.
    srand(static_cast<unsigned int>(time(0)));

    // Populate the array with random values.
    for (int i = 0; i < SIZE; i++)
    {
        numbers[i] = MIN_VALUE + rand() % (MAX_VALUE - MIN_VALUE + 1);
    }

    // Display the original array.
    cout << "Original array: ";

    for (int i = 0; i < SIZE; i++)
    {
        cout << numbers[i] << " ";
    }

    cout << endl;

    // Reverse the array in place using swaps.
    for (int i = 0; i < SIZE / 2; i++)
    {
        temp = numbers[i];
        numbers[i] = numbers[SIZE - 1 - i];
        numbers[SIZE - 1 - i] = temp;
    }

    // Display the reversed array.
    cout << "Reversed array: ";

    for (int i = 0; i < SIZE; i++)
    {
        cout << numbers[i] << " ";
    }

    cout << endl;

    return 0;
}

