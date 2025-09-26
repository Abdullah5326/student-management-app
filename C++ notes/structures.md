# C++ structures (struct):

- Structure is a way to group different type of vaiable in one place
- Each variable in the structure is called member of the structure.

## Create a Structure:

To create a sturcture, use the sturct keyword and declare each of its member inside curly braces.
After the declartion, specify the name of the sturcture variable .

```cpp
struct {
    int myNum;
    string myString;
    bool myBool;
    double myDouble;
} myStructure, myStructure1, myStructure2;

// Access structure member
myStructure.myNum = 1;
myStructure.myString = "Hello World";

cout << myStructure.myNum << "\n";
```

## Named Structures:

By giving a name to structure, we can treat it as data type.This means that you can create varibles with structure anywhere in the program at any time.

### Syntax:

To create a named structure put name exactly after the struct keyword.

```cpp
struct car {
    string name;
    int carNo;
};

car myCar1;

myCar1.name  = "BMW";
myCar1.carNo = 666;

```
