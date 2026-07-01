#include <iostream>
#include <fstream>
using namespace std;

// Registration Function
void Registration()
{
    string username, password;
    string storedUsername, storedPassword;

    cout << "\n===== REGISTRATION =====\n";

    cout << "Enter Username: ";
    cin >> username;

    // Validate username
    if (username.empty())
    {
        cout << "Error: Username cannot be empty\n";
        return;
    }

    cout << "Enter Password: ";
    cin >> password;

    // Validate password
    if (password.length() < 4)
    {
        cout << "Error: Password must contain at least 4 characters\n";
        return;
    }

    // Check duplicate usernames
    ifstream checkFile("users.txt");

    while (checkFile >> storedUsername >> storedPassword)
    {
        if (storedUsername == username)
        {
            cout << "Error: Username already exists\n";

            checkFile.close();
            return;
        }
    }

    checkFile.close();

    // Store credentials
    ofstream saveFile("users.txt", ios::app);

    saveFile << username << " " << password << endl;

    saveFile.close();

    cout << "Registration Successful\n";
}

// Login Function
void Login()
{
    string username, password;
    string storedUsername, storedPassword;

    cout << "\n===== LOGIN =====\n";

    cout << "Enter Username: ";
    cin >> username;

    cout << "Enter Password: ";
    cin >> password;

    ifstream readFile("users.txt");

    while (readFile >> storedUsername >> storedPassword)
    {
        if (username == storedUsername &&
            password == storedPassword)
        {
            cout << "Login Successful\n";

            readFile.close();

            return;
        }
    }

    readFile.close();

    cout << "Error: Invalid Username or Password\n";
}

// Main Function
int main()
{
    int choice;

    do
    {
        cout << "\n===== MENU =====\n";
        cout << "1. Register\n";
        cout << "2. Login\n";
        cout << "3. Exit\n";

        cout << "Enter Choice: ";
        cin >> choice;

        if (choice == 1)
        {
            Registration();
        }
        else if (choice == 2)
        {
            Login();
        }
        else if (choice == 3)
        {
            cout << "Program Closed\n";
        }
        else
        {
            cout << "Invalid Choice\n";
        }

    } while (choice != 3);

    return 0;
}
