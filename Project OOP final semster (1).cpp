#include <iostream>
#include <string>
using namespace std;

/*  structure */
struct User
{
    string username;
    string password;
    User* next;

    User(string u, string p)
    {
        username = u;
        password = p;
        next = NULL;
    }
};

/* Password Manager class */
class PasswordManager
{
private:
    User* head;   // start of linked list

public:
    PasswordManager()
    {
        head = NULL;
    }

    /* Add new user */
    void addUser()
    {
        string u, p;

        cout<<"Enter username: ";
        getline(cin, u);
        
        cout<<"Enter password: ";
        getline(cin, p);

        User* newUser = new User(u, p);

        if (head == NULL)
        {
            head = newUser;
        }
        else
        {
            User* temp = head;
            while (temp->next != NULL)
            {
                temp = temp->next;
            }
            temp->next = newUser;
        }
        cout<<"User added successfully!\n";
    }

    /* Display all users */
    void displayUsers()
    {
        if (head == NULL)
        {
        cout<<"No users found.\n";
        return;
        }

        User* temp = head;
        while (temp != NULL)
        {
            cout<<"Username: " <<temp->username
             <<" | Password: " <<temp->password << endl;
            temp = temp->next;
        }
    }

    /* Search user */
    void searchUser()
    {
        if (head == NULL)
        {
            cout<<"List is empty.\n";
            return;
        }

        string name;
        cout<<"Enter username to search: ";
        getline(cin, name);

        User* temp = head;
        while (temp != NULL)
        {
            if (temp->username == name)
            {
            cout<<"User found!\n";
            cout<<"Username: " <<temp->username
            <<" | Password: " <<temp->password <<endl;
            return;
            }
            temp = temp->next;
        }

        cout<<"User not found.\n";
    }

    /* Menu */
    void menu()
    {
        int choice;

        do
        {
            cout<<"\n--- Password Manager ---\n";
            cout<<"1. Add User\n";
            cout<<"2. Display Users\n";
            cout<<"3. Search User\n";
            cout<<"4. Exit\n";
            cout<<"Enter choice: ";

            cin >> choice;
            cin.ignore();

            switch (choice)
            {
            case 1:
                addUser();
                break;
            case 2:
                displayUsers();
                break;
            case 3:
                searchUser();
                break;
            case 4:
                cout<<"Exiting program...\n";
                break;
            default:
                cout<<"Invalid choice!\n";
            }
        } while (choice != 4);
    }
};

/* Main function */
int main()
{
    PasswordManager pm;
    pm.menu();
    return 0;
}

