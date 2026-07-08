#include <iostream>
#include <string>
using namespace std;
struct data
{
    int date;
    string day;
    string time;
};
struct customer
{
    int id;
    string name;
    data o;
};
// Function declarations
void addCustomer(customer customers[], int &count);
void viewCustomers(customer customers[], int count);
void searchCustomer(customer customers[], int count);
void deleteCustomer(customer customers[], int &count);
void calculateCustomer(customer customers[], int count);
int main()
{
    customer customers[20];
    int count = 0;
    int choice;

    do
    {
        cout << "..Barber shop online appointment.." << endl;
        cout << "1. Add customer" << endl;
        cout << "2. View customers" << endl;
        cout << "3. Search customer" << endl;
        cout << "4. Delete appointment" << endl;
        cout << "5. Calculate customer" << endl;
        cout << "6. Shut down" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1)
            addCustomer(customers, count);
        else if (choice == 2)
            viewCustomers(customers, count);
        else if (choice == 3)
            searchCustomer(customers, count);
        else if (choice == 4)
            deleteCustomer(customers, count);
        else if (choice == 5)
            calculateCustomer(customers, count);
        else if (choice == 6)
            cout << "Shutdown successfully." << endl;
        else
            cout << "Invalid choice." << endl;

    } while (choice != 6);

    return 0;
}
void addCustomer(customer customers[], int &count)
{
    if (count >= 20)
    {
        cout << "Appointment list is full!" << endl;
        return;
    }
    cout << "Enter customer ID: ";
    cin >> customers[count].id;
    cout << "Enter customer name: ";
    cin >> customers[count].name;
    cout << "Enter appointment date: ";
    cin >> customers[count].o.date;
    cout << "Enter appointment day : ";
    cin >> customers[count].o.day;
    cout << "Enter appointment time: ";
    cin >> customers[count].o.time;
    count++;
    cout << "Appointment added successfully." << endl;
}
void viewCustomers(customer customers[], int count)
{
    if (count == 0)
    {
        cout << "No appointments found.\n";
        return;
    }

    for (int i = 0; i < count; i++)
    {
        cout << "Customer " << i + 1 << endl;
        cout << "ID: " << customers[i].id << endl;
        cout << "Name: " << customers[i].name << endl;
        cout << "Date: " << customers[i].o.date << endl;
        cout << "Day: " << customers[i].o.day << endl;
        cout << "Time: " << customers[i].o.time << endl;
    }
}
void searchCustomer(customer customers[], int count)
{
    int option;
    bool found = false;

    cout << "Search by:" << endl;
    cout << "1. By ID" << endl;
    cout << "2. By Name" << endl;
    cout << "Enter option: ";
    cin >> option;
    if (option == 1)
    {
        int id;
        cout << "Enter customer ID: ";
        cin >> id;

        for (int i = 0; i < count; i++)
        {
            if (customers[i].id == id)
            {
                cout << "ID: " << customers[i].id << endl;
                cout << "Name: " << customers[i].name << endl;
                cout << "Date: " << customers[i].o.date << endl;
                cout << "Day: " << customers[i].o.day << endl;
                cout << "Time: " << customers[i].o.time << endl;
                found = true;
                break;
            }
        }
    }
    else if (option == 2)
    {
        string name;
        cout << "Enter customer name: ";
        cin >> name;

        for (int i = 0; i < count; i++)
        {
            if (customers[i].name == name)
            {
                cout << "ID: " << customers[i].id << endl;
                cout << "Name: " << customers[i].name << endl;
                cout << "Date: " << customers[i].o.date << endl;
                cout << "Day: " << customers[i].o.day << endl;
                cout << "Time: " << customers[i].o.time << endl;
                found = true;
            }
        }
    }
    else
    {
        cout << "Invalid search option." << endl;
        return;
    }

    if (!found)
        cout << "Customer not found." << endl;
}

void deleteCustomer(customer customers[], int &count)
{
    int option;
    bool found = false;

    cout << "Delete by:" << endl;
    cout << "1. By ID" << endl;
    cout << "2. By Name" << endl;
    cout << "Enter option: ";
    cin >> option;

    if (option == 1)
    {
        int id;
        cout << "Enter customer ID to delete: ";
        cin >> id;

        for (int i = 0; i < count; i++)
        {
            if (customers[i].id == id)
            {
                for (int j = i; j < count - 1; j++)
                    customers[j] = customers[j + 1];
                count--;
                found = true;
                cout << "Appointment deleted successfully." << endl;
                break;
            }
        }
    }
    else if (option == 2)
    {
        string name;
        cout << "Enter customer name to delete: ";
        cin >> name;
        for (int i = 0; i < count; i++)
        {
            if (customers[i].name == name)
            {
                for (int j = i; j < count - 1; j++)
                    customers[j] = customers[j + 1];
                count--;
                found = true;
                cout << "Appointment deleted successfully.\n";
                break;
            }
        }
    }
    else
    {
        cout << "Invalid delete option." << endl;
        return;
    }

    if (!found)
        cout << "Customer not found." << endl;
}
void calculateCustomer(customer customers[], int count)
{

    cout << "Total number of customers: " << count << endl;
}
