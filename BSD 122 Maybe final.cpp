#include <iostream>
#include <string>

using namespace std;

const int MAX = 50;
int bookCount = 0;
int userCount = 0;

int bookIds[MAX];
string bookTitles[MAX];
string bookAuthors[MAX];
int bookAvailable[MAX];

int userIds[MAX];
string userNames[MAX];
int userBorrowedBookId[MAX]; 



void addBook() {
    if (bookCount >= MAX) {
        cout << "Library is full!" << endl;
        return;
    }
    cout << "Enter Book ID: ";
    cin >> bookIds[bookCount];
    cout << "Enter Title: ";
    cin >> bookTitles[bookCount];
    cout << "Enter Author: ";
    cin >> bookAuthors[bookCount];
    bookAvailable[bookCount] = 1;
    bookCount++;
    cout << "Book Added Successfully!" << endl;
}

void removeBook() {
    int id;
    cout << "Enter Book ID to remove: ";
    cin >> id;
    for (int i = 0; i < bookCount; i++) {
        if (bookIds[i] == id) {
            bookIds[i] = -1;
            cout << "Book removed successfully!" << endl;
            return;
        }
    }
    cout << "Book ID not found." << endl;
}

void searchBook() {
    int choice;
    cout << "Search by: 1.Title  2.Author: ";
    cin >> choice;
    string query;
    cout << "Enter search word: ";
    cin >> query;

    for (int i = 0; i < bookCount; i++) {
        if (bookIds[i] != -1) {
            if ((choice == 1 && bookTitles[i] == query) || (choice == 2 && bookAuthors[i] == query)) {
                cout << "Found -> ID: " << bookIds[i] << " | Title: " << bookTitles[i] 
                     << " | Status: " << (bookAvailable[i] == 1 ? "Available" : "Borrowed") << endl;
            }
        }
    }
}

void registerUser() {
    if (userCount >= MAX) {
        cout << "User limit reached!" << endl;
        return;
    }
    cout << "Enter User ID: ";
    cin >> userIds[userCount];
    cout << "Enter User Name: ";
    cin >> userNames[userCount];
    userBorrowedBookId[userCount] = 0;
    userCount++;
    cout << "User Registered!" << endl;
}

void borrowBook() {
    int uId, bId;
    cout << "User ID: "; cin >> uId;
    cout << "Book ID: "; cin >> bId;

    int uIdx = -1, bIdx = -1;
    for (int i = 0; i < userCount; i++) { if (userIds[i] == uId) uIdx = i; }
    for (int i = 0; i < bookCount; i++) { if (bookIds[i] == bId) bIdx = i; }

    if (uIdx != -1 && bIdx != -1 && bookAvailable[bIdx] == 1) {
        bookAvailable[bIdx] = 0; 
        userBorrowedBookId[uIdx] = bId;
        cout << "Borrow successful!" << endl;
    } else {
        cout << "Error: Invalid IDs or Book already borrowed." << endl;
    }
}

void returnBook() {
    int uId;
    cout << "Enter User ID: "; cin >> uId;

    for (int i = 0; i < userCount; i++) {
        if (userIds[i] == uId) {
            int bId = userBorrowedBookId[i];
            if (bId != 0) {

                for (int j = 0; j < bookCount; j++) {
                    if (bookIds[j] == bId) bookAvailable[j] = 1;
                }
                userBorrowedBookId[i] = 0; 
                cout << "Return successful!" << endl;
                return;
            }
        }
    }
    cout << "User not found or has no book to return." << endl;
}

int main() {
    int choice = 0;
    while (choice != 7) {
        cout << "\n1.Add Book 2.Remove 3.Search 4.User 5.Borrow 6.Return 7.Exit\nChoice: ";
        cin >> choice;
        if (choice == 1) addBook();
        else if (choice == 2) removeBook();
        else if (choice == 3) searchBook();
        else if (choice == 4) registerUser();
        else if (choice == 5) borrowBook();
        else if (choice == 6) returnBook();
    }
    return 0;
}