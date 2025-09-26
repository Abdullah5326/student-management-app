#include <iostream>
#include <string>
#include <functional>


using namespace std;


//Determining average of the age
// int main() {
//    int ages[8] = {20, 22, 18, 35, 48, 26, 87, 70};

//    int agesSum = 0;

//    for (int age: ages) {
//     agesSum += age;
//    }

//    float agesAvg = agesSum / (sizeof(ages) / sizeof(ages[0]));
//    cout << agesAvg;

//     return 0;
// }

// Determining the lowest in the ages 

// int main() {
//    int ages[9] = {20, 22, 18, 5, 35, 48, 26, 87, 70};

//    int lowestAge;

//    for (int age: ages) {
//     if (!lowestAge) lowestAge = age;
//     if (lowestAge > age) lowestAge = age;
//    }

//    cout << lowestAge;

//     return 0;
// }

// int main() {
//     string myFirstMutiDimesArr[4][4] = {
//         {"a", "b", "c", "d"},
//         {"e", "f", "g", "h"},
//         {"i", "j", "k", "l"},
//         {"l", "m", "n", "o"},
//     };

//     for (int i = 0; i < 4; i++) {
//         for (int j= 0; j < 4; j++) {
//             cout << myFirstMutiDimesArr[i][j] << " ";
//         }
//         cout << "\n";
//     }

//     return 0;
// }



// int main() {
//     struct student {
//     string name;
//     int age;
//     char grade;
//     };

//     student studentAbdullah;
//     studentAbdullah.name = "Abdullah";
//     studentAbdullah.age = 18;
//     studentAbdullah.grade = 'A';

//     cout << studentAbdullah.age << studentAbdullah.grade << "\n";

//     return 0;
// }

// enum TrafficLight {
//     RED,
//     YELLOW,
//     GREEN,
// };

// int main() {
//     TrafficLight signal = RED;

//     if (signal == RED) {
//         cout << "Stop";
//         cout << signal;
//     } else if (signal == YELLOW) {
//         cout << "Get ready!";
//     } else {
//         cout << "Go";
        
//     }
// }

// I want to make a quiz game in which we user choice that they want hard, medium or easy and give options according to the levels 


// int main() {
//     string food = "pizza";
//     string &meal = food;
//     string* ptr = &food;
//  cout << &meal << "meal" << meal << "\n";
//     food = "biryani";
//     cout << &food<< " " << food << "\n";
//     cout << &meal<< " " << meal << "\n";
//     cout << ptr << "\n";
//     return 0;
// }


// int main() {
//     int* myNum = new int;
//     *myNum = 40;
//     cout << *myNum;
//     delete myNum;
//     cout << *myNum;
//     return 0;
// }

int add(int a, int b) {
return a + b;
}

void changeName(string &name) {
    name = "abdullah changed";
}

void greet(string name) {
cout << "Welcome " << name << "\n";
}

void functionOfArray(int ages[5]) {
    for (int i = 0; i <= 5; i++) {
        cout << ages[i] << "\n";
    }
}

void functionOfArray2(int ages[5]) {
    for (int i = 0; i < 5; i++) {
        cout << ages[i] << "\n";
    }
}



// int main() {
//     string name = "amrullah";
//     // changeName(name);
// //     cout << name << "\n";
// // cout << add(4, 2) << "\n";
// // greet("Abdullah");

// int ages[5] = {21, 22, 32, 50, 20};

// // functionOfArray(ages);
// functionOfArray2(ages);
// return 0;
// }


// struct studentDetails {
//     string name;
//     int age;
//     int marks;
//     double percentage;
// };

// void printStudentDetails( studentDetails student) {
//     cout << "The name of the student is " << student.name <<".He is " << student.age << " years old." << "He top the school of GHSS GULO DHERI with " << student.marks << " and his percentage is " << student.percentage;
// }

// int addTwoValues(int x, int y) {
//     return x + y;
// }

// double addTwoValues(double x, int y) {
//     string name = "abdullah";
//     cout << "inside: " << name << "\n";
//     return x + y;
// }

// // Recursive function in c++ 
// int sum(int k) {
//     if (k > 0) {
//         return k + sum(k-1);
//     } else {
//         return 0;
//     }
// }

// int factorial(int k) {
//     if (k > 1) {
//         return k * factorial(k - 1);
//     } else {
//         return 1;
//     }
// }

// int countdown(int k) {
//     if (k > 1) {
//         cout << k << " ";
// return countdown(k - 1);
//     } else {
//         cout << "Go";
//         return 1;
//     }
// }



// int main() {
//     studentDetails abdullahStudent = {"abdullah", 18, 1053, 87.5};
// int result = sum(10);
// // int factorialResult = factorial(5);
// // cout << factorialResult << "\n";
// // cout << result << "\n";
// countdown(10);
//    return 0;
// }

// int result = 10 + 9 + sum(8)

void sendGreetMsg(function<void()> greetFunc) {
greetFunc();
}


int main() {
    int a = 10;
    int b = 20;

auto add = [](int a, int b) {
    return a + b;
};

auto greet = []() {
    string name= "abdulla";
    cout << "Hey " << name << " \n";
};

auto forPracticeCapture = [=]() {
int a = 20;
 int b = 100;
};

forPracticeCapture();


sendGreetMsg(greet);
int sumOfValues = add(4, 3);


cout << sumOfValues << "\n";
cout << a << "a \n";
cout << b << "b \n";
return 0;

}