#include <iostream>
#include <fstream>
#include <string>
using namespace std;

void registerUser()
{
    string username, password, u, p;
    bool found = false;

    cout << "Enter Username: ";
    cin >> username;
    cout << "Enter Password: ";
    cin >> password;

    ifstream fin("users.txt");

    while (fin >> u >> p)
    {
        if (u == username)
        {
            found = true;
            break;
        }
    }

    fin.close();

    if (found)
    {
        cout << "Username already exists\n";
        return;
    }

    ofstream fout("users.txt", ios::app);
    fout << username << " " << password << endl;
    fout.close();

    cout << "Registration Successful\n";
}

void loginUser()
{
    string username, password, u, p;
    bool found = false;

    cout << "Enter Username: ";
    cin >> username;
    cout << "Enter Password: ";
    cin >> password;

    ifstream fin("users.txt");

    while (fin >> u >> p)
    {
        if (u == username && p == password)
        {
            found = true;
            break;
        }
    }

    fin.close();

    if (found)
        cout << "Login Successful\n";
    else
        cout << "Invalid Username or Password\n";
}

int main()
{
    int choice;

    do
    {
        cout << "\n1. Register\n2. Login\n3. Exit\nEnter Choice: ";
        cin >> choice;

        if (choice == 1)
            registerUser();
        else if (choice == 2)
            loginUser();
        else if (choice == 3)
            cout << "Goodbye\n";
        else
            cout << "Invalid Choice\n";

    } while (choice != 3);

    return 0;
}
