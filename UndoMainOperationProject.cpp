// #include <bits/stdc++.h>
#include <iostream>
#include <stack>
#include <string>
using namespace std;


void displayHeader() {
    cout << "=======================================" << endl;
    cout << "        Text Editor with Undo          " << endl;
    cout << "=======================================" << endl;
}


void displayMenu() {
    cout << "\nMenu Options:" << endl;
    cout << "  1. Type text" << endl;
    cout << "  2. Undo last action" << endl;
    cout << "  3. Display current text" << endl;
    cout << "  4. Exit" << endl;
    cout << "\nEnter your choice (1-4): ";
}

class TextEditor {
private:
    string currentText;
    stack<string> undoStack;

public:
    TextEditor() {
        currentText = "";
    }

    // Add text and save state to undo stack
    void type(const string& text) {
        undoStack.push(currentText);
        currentText += text;
    }

    // Undo last action
    bool undo() {
        if (undoStack.empty()) {    
            cout << "Nothing to undo!" << endl;
            return false;
        }
        currentText = undoStack.top();
        undoStack.pop();
        return true;
    }

    // Display current text
    void display() const {
        cout << "Current text: \"" << currentText << "\"" << endl;
    }
};

int main() {
    TextEditor editor;
    string input;
    char choice;

    displayHeader(); // Show header once at start
    while (true) {
        displayMenu();
        
        cin >> choice;
        cin.ignore(); // Clear newline from input buffer

        switch (choice) {
            case '1':
                cout << "Enter text to type: ";
                getline(cin, input);
                editor.type(input);
                cout << "Text added successfully!" << endl;
                break;
            case '2':
                if (editor.undo()) {
                    cout << "Undo successful!" << endl;
                }
                break;
            case '3':
                editor.display();
                break;
            case '4':
                cout << "Thank you for using Text Editor! Exiting..." << endl;
                return 0;
            default:
                cout << "Invalid choice! Please select a valid option (1-4)." << endl;
        }
    }

    return 0;
}