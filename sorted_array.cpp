
// Name: Jenny Porja Final Exam / Bubble Sort


#include <iostream>
using namespace std;

int main()
{
    // I created my array since I didn' see one provided
    int numbers[100] = {
        45, 12, 78, 3, 91, 56, 23, 67, 89, 10,
        34, 72, 15, 99, 42, 8, 61, 27, 83, 50,
        19, 95, 37, 64, 2, 76, 48, 31, 87, 14,
        59, 100, 6, 43, 81, 25, 69, 17, 93, 52,
        36, 74, 11, 98, 47, 4, 62, 29, 85, 54,
        21, 96, 39, 66, 1, 79, 49, 33, 88, 16,
        58, 92, 7, 44, 82, 26, 70, 18, 94, 53,
        38, 75, 13, 97, 46, 5, 63, 30, 86, 55,
        22, 90, 40, 68, 9, 77, 51, 32, 84, 20,
        57, 80, 24, 41, 73, 28, 65, 35, 71, 60
    };

    // bubble Sort
    for (int i = 0; i < 99; i++)
    {
        for (int j = 0; j < 99 - i; j++)
        {
            // Swap if numbers are in the wrong order
            if (numbers[j] > numbers[j + 1])
            {
                int temp = numbers[j];
                numbers[j] = numbers[j + 1];
                numbers[j + 1] = temp;
            }
        }
    }

    // show sorted array
    cout << "Sorted array: " << endl;

    for (int i = 0; i < 100; i++)
    {
        cout << numbers[i] << " ";
    }

    cout << endl;

    return 0;
}
