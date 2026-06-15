#include <iostream>
#include <stack>
#include <string>

using namespace std;



void addBook(stack<string>& bookStack) {
    string book;
    cout << "Enter the name of the book to add: ";
    getline(cin, book);
    bookStack.push(book);
    cout << "Book added: " << book << endl;
    cout << endl;
}

void removeBook(stack<string>& bookStack) {
	if (bookStack.empty()) {
        cout << "The stack is empty, no book to remove." << endl;
        cout << endl;
    } else {
        
    cout << "Removing Book: ";

        cout << bookStack.top() << " ";
        bookStack.pop();
    cout << endl;
    cout << endl;
    }
}

void viewTopBook(const stack<string>& bookStack) {
    
    if (bookStack.empty()) {
        cout << "The stack is empty, no book to view." << endl;
        cout << endl;
    } else {
        cout << "Top Book: " << bookStack.top() << endl;
        cout << endl;
    }
	
}

void checkIfEmpty(const stack<string>& bookStack) {
if (bookStack.empty()) {
        cout << "The stack is empty." << endl;
        cout << endl;
    } else {
        cout << "The stack is not empty." << endl;
        cout << endl;
    }

}

void displayMenu() {
    cout << "Library Book Stack Manager\n";
    cout << "1. Add a book\n";
    cout << "2. Remove a book\n";
    cout << "3. View the top book\n";
    cout << "4. Check if stack is empty\n";
    cout << "5. Exit\n";
    cout <<"Enter your choice: ";

}

int main() {
    stack<string> bookStack;
    int choice;

    while (true) {
        displayMenu();
        cin >> choice;
        cin.ignore(); 

        switch (choice) {
            case 1:
                addBook(bookStack);
                break;
            case 2:
                removeBook(bookStack);
                break;
            case 3:
                viewTopBook(bookStack);
                break;
            case 4:
                checkIfEmpty(bookStack);
                break;
            case 5:
                cout << "Exiting the program. Goodbye!" << endl;
                return 0;
            default:
                cout << "Invalid choice, please try again." << endl;
                break;
        }
    }
}

