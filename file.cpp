#include<iostream>
#include<string>
#include<fstream>
using namespace std;

void register_user ()
{
    string username, password;

    cout<<"Enter username: ";
    cin>>username;
    ifstream checkfile(username + ".txt");

    if (checkfile)
    {
        cout<<"Username already exists. Please choose a different username."<<endl;
        return;     
    }
    checkfile.close();

    cout<<"Enter password: ";   
    cin>>password;
    ofstream userfile(username + ".txt");

    userfile<<username<<endl;

    userfile<<password;
    userfile.close();

    cout<<"Registration successful!"<<endl;
    
}
void login_user ()
{
    string username, password,stored_user,stored_password;

    cout<<"Enter username: ";
    cin>>username;
    ifstream file(username + ".txt");

    if (!file)
    {
        cout<<"Username not found. Please register first."<<endl;
        return;     
    }
    string stored_username, stored_password;

    getline(file, stored_username);
    getline(file, stored_password);
    file.close();

    cout<<"Enter password: ";
    cin>>password;

    if (username == stored_username && password == stored_password)
    {
        cout<<"Login successful!"<<endl;
    }
    else
    {
        cout<<"Incorrect username or password. Please try again."<<endl;
    }
}
int main()
{
    int choice;
    do
    {
        cout<<"Welcome to the Login and Registration System!"<<endl;
        cout<<"1. Register"<<endl;
        cout<<"2. Login"<<endl; 
        cout<<"3. Exit"<<endl;
        cout<<"Enter your choice: ";
        cin>>choice;
        switch (choice)
        {
            case 1:
                register_user();
                break;
            case 2:
                login_user();
                break;
            case 3:
                cout<<"Exiting the system. Goodbye!"<<endl;
                break;
            default:
                cout<<"Invalid choice. Please try again."<<endl;
        }
    } while (choice != 3);

    
    return 0;
    
}
