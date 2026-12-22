
#include <iostream>
#include <string>
#include <limits>
using namespace std;

int main() {

    // 1. String declaration
    string name = "Bhumi";
    cout << name << '\n';


    // 2. cin - reads only one word
    string firstName;

    cout << "Enter your first name: ";
    cin >> firstName;

    cout << "Name: " << firstName << '\n';


    // 3. getline() - reads a complete line
    string fullName;

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "Enter your full name: ";
    getline(cin, fullName);

    cout << "Welcome to Creativity Club, " << fullName << '\n';


    // 4. length() and size() - count characters
    string n = "Machine Learning";

    cout << n.length() << '\n';
    cout << n.size() << '\n';


    // 5. Strings in C++ are mutable
    string a = "Hello";

    a[0] = 'y';

    cout << a << '\n';


    // 6. empty() - checks whether string is empty
    string b = "";

    cout << b.empty() << '\n';


    // 7. clear() - removes all characters
    string m = "Bhumi";

    m.clear();

    cout << m << '\n';
    cout << m.empty() << '\n';


    // 8. append() - adds text at the end
    string greeting = "Hello";

    greeting.append(" World");

    cout << greeting << '\n';


    // 9. += - adds text at the end
    greeting += "!";

    cout << greeting << '\n';


    // 10. insert(position, string)
    string word = "Programming";

    word.insert(3, "XYZ");

    cout << word << '\n';


    // 11. erase(position, count)
    string course = "Programming";

    course.erase(3, 4);

    cout << course << '\n';


    // 12. erase(position) - removes from position to end
    string subject = "Machine Learning";

    subject.erase(7);

    cout << subject << '\n';


    // 13. replace(position, count, replacement)
    string sentence = "I love Python";

    sentence.replace(7, 6, "C++");

    cout << sentence << '\n';


    // 14. at(index) - accesses a character
    string student = "Bhumi";

    cout << student.at(2) << '\n';


    // 15. [] - accesses a character
    cout << student[2] << '\n';


    // 16. push_back() - adds one character at the end
    string programming = "Code";

    programming.push_back('!');

    cout << programming << '\n';


    // 17. pop_back() - removes the last character
    programming.pop_back();

    cout << programming << '\n';


    // 18. front() - accesses the first character
    string language = "Python";

    cout << language.front() << '\n';


    // 19. back() - accesses the last character
    cout << language.back() << '\n';


    return 0;
}
