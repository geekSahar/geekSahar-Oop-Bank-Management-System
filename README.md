# geekSahar-Oop-Bank-Management-System
A comprehensive, console-based **Bank and  ATM Management System** built using modern **C++** and strict **Object-Oriented Programming (OOP)** principles. This project simulates real-world banking operations, featuring a multi-layered architecture, secure user authentication, transaction logging, and a live currency exchange system.

---
## Key Features

### User and Client Management
*   **Secure Login System:** Access control using encrypted/hashed-like text file storage with login permissions.
*   **Client Management:** Full CRUD operations (Create, Read, Update, Delete) for bank clients.
*   **User Management:** Manage system operators with granular permission control (e.g., Access Denied screens for unauthorized users).

### Transactions & Banking Core
*   **Deposits & Withdrawals:** Secure balance updates with input validation.
*   **Transfer System:** Transfer money between accounts with real-time balance checks.
*   **Transfer Log:** A dedicated registry tracking all transaction history (`TransferLog.txt`).

###Currency Exchange Engine
*   **Live Conversion:** Fetch currency data from files to perform instant currency updates.
*   **Calculator:** Convert local currency to international currencies and vice-versa based on actual market rates.
  ## Architectural Highlights & Design Patterns

**Strict OOP Paradigm:** Complete utilization of **Inheritance** and **Polymorphism** (e.g., extracting shared logic into a base `clsPerson` class inherited by `clsClient` and `clsUser`).
**Layered Architecture (Separation of Concerns):** Decoupling the business logic layer and Data Access Layer (`std::vector` combined with `fstream` streams) completely from the UI/Screen layer.
**Encapsulation & Data Integrity:** Ensuring all sensitive entity states are safely enclosed using strict getters/setters and explicit access modifiers.
**Memory Optimization:** Extensive use of C++ Standard Library data structures passed efficiently **by reference** to minimize runtime memory .
## Tech Stack & Environment

**Language:** C++11 / C++17
**Storage Model:** Flat-file database system using secure Text Files (`.txt`).
**IDE:** Visual Studio / VS Code.
