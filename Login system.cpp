#include <iostream>
#include <fstream>
#include <string>
#include <functional>
using namespace std;

// Function to generate password hash
string hashPassword(string password) {
    return to_string(hash<string>{}(password));
}

// Registration Function
void registerUser() {

    string username, password;

    cout << "\n===== USER REGISTRATION =====\n";

    cout << "Enter Username: ";
    cin >> username;

    ifstream checkFile("users.txt");

    string storedUser, storedPassword;

    while (checkFile >> storedUser >> storedPassword) {

        if (storedUser == username) {
            cout << "Username already exists!\n";
            checkFile.close();
            return;
        }
    }

    checkFile.close();

    cout << "Enter Password: ";
    cin >> password;

    if (password.length() < 6) {
        cout << "Password must contain at least 6 characters.\n";
        return;
    }

    ofstream file("users.txt", ios::app);

    if (!file) {
        cout << "Unable to open file!\n";
        return;
    }

    file << username << " "
         << hashPassword(password) << "\n";

    file.close();

    cout << "Registration Successful!\n";
}

// Login Function
void loginUser() {

    string username, password;

    cout << "\n===== USER LOGIN =====\n";

    cout << "Enter Username: ";
    cin >> username;

    cout << "Enter Password: ";
    cin >> password;

    ifstream file("users.txt");

    if (!file) {
        cout << "No registered users found!\n";
        return;
    }

    string storedUser, storedPassword;

    string enteredHash = hashPassword(password);

    bool found = false;

    while (file >> storedUser >> storedPassword) {

        if (storedUser == username &&
            storedPassword == enteredHash) {

            found = true;
            break;
        }
    }

    file.close();

    if (found) {
        cout << "\nLogin Successful!\n";
        cout << "Welcome, " << username << "!\n";
    }
    else {
        cout << "\nInvalid Username or Password!\n";
    }
}

// Main Function
int main() {

    int choice;

    do {

        cout << "\n===== LOGIN AND REGISTRATION SYSTEM =====\n";

        cout << "1. Register\n";
        cout << "2. Login\n";
        cout << "3. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {

            case 1:
                registerUser();
                break;

            case 2:
                loginUser();
                break;

            case 3:
                cout << "Thank you!\n";
                break;

            default:
                cout << "Invalid Choice!\n";
        }

    } while (choice != 3);

    return 0;
}