# Bank Extension 2 (C++)

A **comprehensive and modular Bank Management System** with integrated **User Management and Login system** written in C++.  
This project allows bank administrators to manage clients, perform transactions, and handle user permissions securely via a console interface.

---

## ✅ Features

### **Main Features**
- **Client Management**
  - View, add, update, delete, and search for clients  
  - Transaction management: deposit, withdraw, transfer  
- **User Management**
  - Manage bank users (create, delete, update user information)  
  - Assign permissions using **bitwise operators** for fine-grained control  
- **Login System**
  - Secure login with username and password  
  - Permissions-based access to functionalities  

### **Main Menu Options**
- Show Client List  
- Add New Client  
- Delete Client  
- Update Client Info  
- Find Client  
- Transactions Menu (deposit, withdraw, transfer)  
- Manage Users (for administrators)  
- Logout  

### **Transaction Menu Options**
- Deposit  
- Withdraw  
- Transfer  
- Return to Main Menu  

### **User Management Options**
- Add User  
- Update User Info  
- Delete User  
- Find User  
- List All Users  
- Return to Main Menu  

### **User Management & Permissions**
- Assign multiple permissions using **bitwise operators** (`|` for assigning, `&` for checking)  
- Each permission is represented as a single bit in an integer  
- Allows fast, memory-efficient permission checks for sensitive actions  

---

## 🧩 Program Flow

The program follows a secure and modular flow:

1. **Login System**
   - Users must log in with a valid username and password  
   - User permissions determine available options  

2. **Main Menu Loop**
   - Displays client management and transaction options  
   - Administrators can access user management  

3. **Transaction Menu Loop**
   - Perform deposits, withdrawals, or transfers  
   - Returns to main menu after completion  

4. **User Management Loop**
   - Admins can manage users  
   - Handles user CRUD operations and permission assignments using bitwise operators  

Modules are separated to improve scalability and maintainability:
- `FstreamFunction` → File handling for clients and users  
- `SetFunctions` → CRUD operations for clients  
- `Screen` → UI display for menus and messages  
- `UserInput` → Input validation and reading  
- `ClientFunction` → Client operations  
- `Transaction` → Transaction operations  
- `UserFunction` → User management and permissions  
- `Menu` & `ListOrder` → Menu navigation and action routing  
- `Enums` → Enumerations for menu and permission handling  

---

## 📁 Main Project Structure

```
/BankExtension2
│── Client/
│   ├── FstreamFunction/
│   ├── UserInput/
│   ├── ClientFunction/
│   ├── ShowOnScreen/
│   ├── SetFunction/
│   ├── TransactionFunction/
│   └── Const&Struct/Enums/
│── User/
│   ├── UserFunction/
│   ├── UserInputs/
│   ├── Permission/
│   ├── FstreamFunction/
│   └── Login/
│── main.cpp
```

---

## 🛠 Technologies Used

- **C++**
- **File Management using fstream**
- **Vectors & Structs**
- **Enums for menu and permission handling**
- **Bitwise Operators for Permissions**  
  - Efficiently store and check multiple user permissions in a single integer  
  - Supports granular access control for different modules  
  - Makes permission checks fast and memory-efficient
- **Modular multi-file architecture**
- **Console UI with system() functions**

Libraries used:
- `<iostream>`
- `<fstream>`
- `<vector>`
- `<string>`
- `<iomanip>`
- `<limits>`

---

## 🚀 How to Build & Run

### Compile with all source files:
```bash
g++ main.cpp Client/**/*.cpp User/**/*.cpp -o BankUserSystem
```

### Run the program:
```bash
./BankExtension2
```

Ensure all required folders and files are in the correct structure.

---

## 📌 Future Enhancements

- Replace text file storage with **SQLite or JSON** for better security  
- Add **password hashing and encryption**  
- Implement **graphical UI or web interface**  
- Add **reporting tools and analytics dashboards**  
- Extend user permission system with **role-based access control**  

---

## 👨‍💻 Author

**Damoni1337**  
🎓 Student of Mohammed Abu-Hadhoud’s C++ Course  
💬 Focused on learning algorithms, clean coding, and interactive console projects  
