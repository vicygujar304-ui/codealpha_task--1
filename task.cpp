#include <iostream>
#include <fstream>
#include <string>
using namespace std;


bool usernameExists(const string& username) {
    ifstream file("users.txt");
    string user, pass;

    while (file >> user >> pass) {
        if (user == username) {
            return true;
        }
    }
    return false;
}


void registerUser() {
    string username, password;

    cout << "\n--- Registration ---\n";
    cout << "Enter username: ";
    cin >> username;

    if (usernameExists(username)) {
        cout << "❌ Username already exists. Try another.\n";
        return;
    }

    cout << "Enter password: ";
    cin >> password;

    ofstream file("users.txt", ios::app);
    file << username << " " << password << endl;
    file.close();

    cout << "✅ Registration successful!\n";
}


void loginUser() {
    string username, password;
    string user, pass;

    cout << "\n--- Login ---\n";
    cout << "Enter username: ";
    cin >> username;
    cout << "Enter password: ";
    cin >> password;

    ifstream file("users.txt");

    while (file >> user >> pass) {
        if (user == username && pass == password) {
            cout << "✅ Login successful! Welcome " << username << "\n";
            return;
        }
    }

    cout << "❌ Invalid username or password.\n";
}

int main() {
    int choice;

    while (true) {
        cout << "\n========== MENU ==========\n";
        cout << "1. Register\n";
        cout << "2. Login\n";
        cout << "3. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1) {
            registerUser();
        } 
        else if (choice == 2) {
            loginUser();
        } 
        else if (choice == 3) {
            cout << "Exiting program...\n";
            break;
        } 
        else {
            cout << "Invalid choice! Try again.\n";
        }
    }

    return 0;
}