 💇 Barber Shop Online Appointment System

A simple and efficient C++ application for managing barber shop appointments. This system allows customers to book, view, search, and cancel their appointments with ease.

---

✨ Features

✅ Add Appointments - Add new customer appointments with ID, name, date, day, and time  
✅ View Appointments - Display all scheduled appointments in the system  
✅ Search Functionality - Find appointments by Customer ID or Name  
✅ Delete Appointments- Cancel appointments when needed  
✅ Calculate Statistics - View total number of customers  
✅ User-Friendly Menu - Simple and intuitive command-line interface  

---

📋 Requirements

- C++ Compiler (g++, clang, or MSVC)
- C++11 or higher
- Operating System: Windows, macOS, or Linux

---

🚀 Installation & Setup

1. Download the Code
```bash
git clone https://github.com/your-username/barber-shop-appointment.git
cd barber-shop-appointment
```

2. Compile the Code

On Windows (Command Prompt):
```bash
g++ -o barber barber.cpp
barber.exe
```

On macOS/Linux (Terminal):
```bash
g++ -o barber barber.cpp
./barber
```

---

💻 How to Use

Once the program runs, you'll see this menu:

Barber shop online appointment..

1.Add customer
2.View customers
3.Search customer
4.Delete appointment
5.Calculate customer
6.Shut down
Enter your choice:

Menu Options:

1️⃣ Add Customer
- Enter Customer ID
- Enter Customer Name
- Enter Appointment Date
- Enter Appointment Day
- Enter Appointment Time

2️⃣ View Customers
Shows all appointments with complete details.

3️⃣ Search Customer
Search by Customer ID or Name.

4️⃣ Delete Appointment
Remove appointments by ID or Name.

5️⃣ Calculate Customer
Shows total number of customers in system.

6️⃣ Shut Down
Exit the application.

---

📊 Data Structure

```cpp
struct data {
    int date;
    string day;
    string time;
};

struct customer {
    int id;
    string name;
    data o;
};
```

---

🔧 Functions

| Function | Description |
|----------|-------------|
| `addCustomer()` | Add new appointment |
| `viewCustomers()` | Display all appointments |
| `searchCustomer()` | Search by ID or Name |
| `deleteCustomer()` | Remove appointment |
| `calculateCustomer()` | Show total customers |

---

⚠️ Limitations

- Maximum 20 appointments
- Data is temporary (lost when program closes)
- Names are case-sensitive

---

🔮 Future Enhancements

- Save data to file
- Database integration
- Email/SMS notifications
- Web interface
- Dynamic array support

---

🛠️ Technologies

- Language: C++
- Libraries: iostream, string
- Data Structures: Structs, Arrays

---

👨‍💻 Author

Your Name: M.Mujeeb Riaz 
📧 Email: mmujeebriaz126@email.com

---
