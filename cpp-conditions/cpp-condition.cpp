#include <iostream>
#include <cmath>

using namespace std;

// Program for printing add or even number 

// int main() {
//     int userNumber;
//     cout << "Write the number i will check it and returns to that it is even or odd:" << "\n";
//     cin >> userNumber;
//     if (remainder(userNumber, 2) == 0) {
// cout << "Your number " << userNumber << "is even" << "\n";
//     } else {
//         cout << "Your number " << userNumber << " is odd" << "\n";
//     }
//     return 0;
// }

// Write to program to print whether the number is positive, negative and zero 

// int main() {
//     int userNumber;
//     cout << "Write the number i will check it and returns to that it is positive, negative or zero:" << "\n";
//     cin >> userNumber;
//     if (userNumber > 0) {
//         cout << "The number is positive.";
//     } 
//     if (userNumber < 0) {
//         cout << "The number is negative.";
//     }
//     if (userNumber == 0) {
//         cout << "The number is zero.";
//     }

    
//     return 0;
// }

// Write program to take two numbers and check it for which number is greater.if equal than print equal.

// int main() {
//     int firstNum;
//     int secondNum;
//     cout << "Enter first number: ";
//     cin >> firstNum;
//     cout << "Enter second number ";
//     cin >> secondNum;
//     if (firstNum > secondNum) cout << firstNum << " is larger" << "\n";
//     if (firstNum < secondNum) cout << secondNum << " is larger" << "\n";
//     if (firstNum == secondNum) cout << "Both numbers are equal" << "\n";
// }

//Writting a program to check whether the year is leap year or not


// int main() {
//     int year = 2000;
//     if (year % 4 == 0 && year % 100 != 0) {
//         cout << "It is a leap year";
//     } else if (year % 4 == 0 && year % 100 == 0 && year % 400 == 0) {
//         cout << "It is a leap year";
//     } else {
//         cout << "Not a leap year";
//     }
// }

//Ternary operator

// int main() {
//     string result = (15 > 5) ? "Good day \n" : "Bad day";
//     cout << result;
//     return 0;
// }

int main() {
    int day = 1;
    switch (day)
    {
    case 1:
        cout << "Monday";
        break;
    
    case 2:
        cout << "Tuesay";
        break;
    
    case 3:
        cout << "Wednesday";
        break;
    
    case 4:
        cout << "Thursday";
        break;
    
    case 5:
        cout << "Friday";
        break;
    
    case 6:
        cout << "Saturday";
        break;
    
    case 7:
        cout << "Sunday";
        break;
    
    default:
        break;
    }
    return 0;
}