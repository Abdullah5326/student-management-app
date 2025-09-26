 #include <iostream>
 #include <string>
 using namespace std;

 int main() {
    string firstName = "Abd";
    string lastName = "Ullah";
    string fullName = firstName + lastName;
    string fullNameUsingAppend = firstName.append(lastName);
    cout << "Full Name:" << fullName << "\n";
    cout << "Full Name using append:" << fullNameUsingAppend << "\n";
    cout << "Your name contain " << fullName.size() << " characters" << "\n";
     cout << "Your \'name\' contain \\using\\ length method " << fullName.length() << " characters" << "\n" ;
    cout << fullName[0] << "\n";
    cout << fullName.at(0) << "\n";
    return 0;
 }