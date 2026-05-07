#include <iostream>
#include <string>
#include "Stack.h"

using namespace std;

int main() {
    try {
        Stack<int> intStack;
        intStack.push(10);
        intStack.push(20);
        cout << intStack.top() << "\n";
        intStack.pop();
        cout << intStack.top() << "\n";

        Stack<double> doubleStack;
        doubleStack.push(3.14);
        doubleStack.push(2.71);
        cout << doubleStack.top() << "\n";

        Stack<string> stringStack;
        stringStack.push("Hello");
        stringStack.push("World");
        cout << stringStack.top() << "\n";

        intStack.pop();
        intStack.pop();
    }
    catch (const exception& e) {
        cerr << "\nException caught: " << e.what() << "\n";
    }

    return 0;
}