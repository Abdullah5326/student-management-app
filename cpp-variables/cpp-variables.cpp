#include <iostream>
#include <string>
using namespace std;

// int main() {
//     int result = 1053 ;
//     result = 1200;
//     double resultPercentage = (1053.0 /1200) * 100;
//     char bloodGroup = 'B';
//     string name = "Abdullah";
//     bool isTopSchool = true;

//     cout << "My result numbers are: " << result <<" and their percenage is " << resultPercentage <<endl;
//     cout << resultPercentage <<endl;
//     cout << bloodGroup <<endl;
//     cout << name <<endl;
//     cout << isTopSchool <<endl;
    
//     return 0;
// }

// Practice: Write a program which takes input from user length and width of room and print the area of the room.
int main() {
    char bloodGroup = 'B';
    cout << bloodGroup << int(bloodGroup) << endl;
    double length;
    cout << "Enter the length your room:";
    cin >>  length;
    double width;
    cout << "Enter the width of your room:";
    cin >> width;
    double areaOfRectangle = length * width;
    cout << "The area of your room is " << areaOfRectangle << "cm square" << endl;
    return 0;
}