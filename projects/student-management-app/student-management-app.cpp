#include <iostream>
#include <string>
#include <vector>
#include <limits>

using namespace std;

struct Students {
    string name;
    int rollNo;
    int age;
    int marks;
    char bloodGroup;
};

void clearInputBuffer() {
    cin.ignore(numeric_limits<streamsize>::max(), '\n'); 
}

void styledMsg(string msgType) {
    cout << "************************ \n";
    cout << msgType << "\n";
    cout << "************************ \n";
}

void emptyStudentsMsg(vector<Students> students) {
        if (students.empty()) {
            cout << "There is no student record in our registration. Please first register student. \n";
        cout << "************************* \n";
        return;
    }
}

int askRollNoForOperations() {

    int rollNo;
    cout << "Enter the roll no of the student: ";
    cin >> rollNo;
    return rollNo;
}

void showOptions() {
    cout << "Select on option in the following: \n";
    cout << "1: show a student \n";
    cout << "2: Add a student \n";
    cout << "3: Delete a student \n";
    cout << "4: Show the number of the students \n";
    cout << "5: Update a student \n";
    cout << "6: Search student \n";
    cout << "7: Topper Student \n";
    cout << "Select your option: ";
}

void printStudent(Students student) {
    cout << "****************** \n";
    cout << "Name: " << student.name << "\n";
    cout << "Roll No: " << student.rollNo << "\n";
    cout << "Age: " << student.age << "\n";
    cout << "Marks: " << student.marks << "\n";
    cout << "Blood Group: " << student.bloodGroup << "\n";
    cout << "****************** \n";
}

void showStudents(const vector<Students>& students) {
    for (const Students& student: students) {
        printStudent(student);
    }
}

Students askCredentialsOfStudents() {
    string fullName;
    int age;
    int marks;
    char bloodGroup;
    int rollNo;
        
    cout << "Enter the name of the students: ";
    getline(cin, fullName);
    cout << "Enter the roll no of the student: ";
    cin >> rollNo;
    cout  << "Enter the age of the students: ";
    cin >> age;
    cout << "Enter the marks of the students: ";
    cin >> marks;
    cout << "Enter the blood group of the students: ";
    cin >> bloodGroup;

    Students newStudent = {fullName, rollNo, age, marks, bloodGroup};
    return newStudent; 
}
/**
 * @brief Check the item exist with the roll no or not.
 * Prompts the use to enter their roll no.
 * @param students A reference to a vector of students object.
 * @return int The 1-based index if the student found; 0 if not found.
 */
int checkStudentRollNoExist(int &rollNo, vector<Students>& students ) {

    for (int i = 0; i < students.size(); i++) {
        if (students[i].rollNo == rollNo) {
            return i + 1;
            break;
        }
    }
    return 0;
}

void addStudents(vector<Students>& students) {
        
   Students newStudent = askCredentialsOfStudents();
    int isStudentExist =  checkStudentRollNoExist(newStudent.rollNo, students);
    if (isStudentExist > 0) {
        styledMsg("The student with this roll no is already exist.Please try another roll no.");
        return;
    }
    else if (isStudentExist <= 0) {
        
        students.push_back(newStudent);
        styledMsg("The student is added succesfully.");
    }
}

void deleteStudent(vector<Students>& students) {
    int rollNo = askRollNoForOperations();
    int deleteStudentIndex = checkStudentRollNoExist(rollNo, students) ;
    if (deleteStudentIndex > 0) {
        students.erase(students.begin() + deleteStudentIndex - 1);
    }

    if (deleteStudentIndex <= 0) {
        styledMsg("The student of your provided roll no is not found.Please try another one.");
    }
    
}

void numberOfStudents(vector<Students>& students) {
    cout << "************************** \n";
    cout << students.size() << " students are registered in our record \n";
    cout << "************************** \n";
}

void updateStudent(vector<Students>& students) {
     int rollNo = askRollNoForOperations();
    int updateStudentIndex = checkStudentRollNoExist(rollNo, students);
    if (updateStudentIndex > 0) {
       Students updatedStudent = askCredentialsOfStudents();
       students[updateStudentIndex - 1] = updatedStudent;
        styledMsg("You successfully updated the student.");
    }

    if (updateStudentIndex <= 0) {
        cout << "it comes there";
        styledMsg("The student of your provided roll no is not found.Please try another one.");
    }

}

void searchStudentByName(const vector<Students>& students) {
    bool found = false;
    string name;
    cout << "Enter the name of the student that you want to search: ";
    cin >>  name;
    for (int i = 0; i < students.size(); i++) {
        bool includes =  students[i].name.find(name) != string::npos;
        if (includes) {
         printStudent(students[i]);
         found = true;
        }
    }

    if (found) return;

    if (!found) {
        styledMsg("The specific student is not find.");
    }
}

void printTopperStudent(const vector<Students>& students) {
    int topperStudentIndex = 0;
    for (int i = 0; i < students.size(); i++) {
        if (students[i].marks > students[topperStudentIndex].marks) topperStudentIndex = i;
    }
    printStudent(students[topperStudentIndex]);
}

void appFeaturesSwitch(vector<Students> &students) {
    while(true) {
        showOptions();
        int option;


        if (!(cin >> option)) {
            cin.clear();
            clearInputBuffer();
            cout << "Invalid input! Please enter a number. \n";
            continue;
        }
        clearInputBuffer();

            switch(option) {
                case 1:
                if (students.empty()) {
                    emptyStudentsMsg(students);
                    break;
                }
                    showStudents(students);
                break;
                case 2: {
                    addStudents(students);
            }
                break;
                case 3: {
                    if (students.empty()) {
                    emptyStudentsMsg(students);
                    break;
                }
                    deleteStudent(students);
                }
                break;
                case 4:
                    numberOfStudents(students);
                break;
                case 5:
                    updateStudent(students);
                    break;
                case 6:
                    searchStudentByName(students);
                    break;
                case 7:
                    printTopperStudent(students);
                    break;
                default:
                cout << "Please enter a valid option!";
                break;
        }
    }
}

int main() {
    vector<Students> students;
    Students abdullahStudent = {"Abdullah",1, 18, 1053, 'A'};
    Students amrullahStudent = {"Amrullah",2, 16, 283, 'B'};
    students.push_back(abdullahStudent);
    students.push_back(amrullahStudent);
    appFeaturesSwitch(students);
    return 0;
}