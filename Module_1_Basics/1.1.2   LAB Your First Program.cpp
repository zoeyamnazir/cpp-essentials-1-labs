•	add a greeting – let the program welcome you in a warm and pleasant way;
•	duplicate (or triplicate) the greeting to welcome more than one person;
•	insert a line saying cout << endl; between two other couts and check the effects it has; 
•	now try to insert a mysteriously-looking sequence of chars into any of the greeting;
•	try to remove any of the semicolons and look carefully at the compiler's response;
•	change the name of the main function to any other lexically correct word 
•	remove some of the quotes (opening and closing ones respectively); 

Original program:

#include <iostream>

using namespace std;

int main(void) {
    cout << "It's me, your first program.";
    return 0;
}

1. Add a warm and pleasant greeting:

cout << "Hello! Welcome! Have a wonderful day.";

2. Duplicate the greeting:

cout << "Hello! Welcome!";
cout << "Hello! Welcome!";
cout << "Hello! Welcome!";

3. Insert cout << endl;:

cout << "Hello! Welcome!";
cout << endl;
cout << "It's me, your first program.";

4. Insert mysterious characters:

cout << "Hello @#$%^&* Welcome!";

5. Remove a semicolon:

cout << "It's me, your first program."
return 0;
Effect: The compiler displays an error because the semicolon is missing.

6. Change the name of the main function:

int start(void) {
    cout << "It's me, your first program.";
    return 0;
}
Effect: The program will not run as a standard C++ executable because the required main() function is missing.

7. Remove quotation marks:

cout << It's me, your first program.;
Effect: The compiler displays syntax errors because the text is not enclosed in quotation marks.






