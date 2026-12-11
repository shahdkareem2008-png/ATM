# 🏦 Simple ATM Simulator — G9 💻🎓

A console-based ATM simulator built in **C++** using only `<iostream>` and `<string>`, structured into clean functions for team clarity and easy presentation.

---

### 👥 Team Members — G9 📚

| Student Name | Student ID | Group |
| :--- | :--- | :---: |
| Samir Emad Samir | 26030047 | G9 |
| Sohila Hesham Mohamed | 26030089 | G9 |
| Seif Eldeen Mohamed Abdelhakeem | 26030410 | G9 |
| Shahd Kareem Said | 26030264 | G9 |

---

### 🧠 What We Built & How It Works

We divided the program into focused functions so every part of the logic is clear, easy to explain, and easy to maintain:

* **Constants (`const double`) 🔒:** Fixed `INITIAL_BALANCE` (`5000.0 EGP`) and `MAX_WITHDRAWAL_PER_TXN` (`3000.0 EGP`) so core limits cannot be changed accidentally during execution.
* **Menu Display (`showMenu`) 📋:** Prints a personalized greeting using `userName` and displays options `1` to `4` (Check Balance, Deposit Money, Withdraw Money, Exit).
* **Balance Inquiry (`checkBalance`) 💰:** Shows the account holder, current balance, and uses `if / else` to display a low-balance warning when balance is below `500.0 EGP` or a healthy status otherwise.
* **Deposit Logic (`depositMoney`) ➕:** Reads the deposit amount, rejects invalid values (`amount <= 0`), adds valid amounts to `balance`, prints the updated balance, and returns the new balance.
* **Withdrawal Logic (`withdrawMoney`) ➖:** Validates that the amount is greater than `0`, checks `amount > balance || amount > MAX_WITHDRAWAL_PER_TXN` using `else if` and a `nested if` to explain whether funds are insufficient or the single-transaction limit (`3000 EGP`) was exceeded, then deducts valid amounts and returns the updated balance.
* **Limits Summary (`showLimitsSummary`) 🔁:** Uses a `for` loop (`step` from `1` to `3`) to display a quick overview of the single-transaction withdrawal limit.
* **Main Loop & Routing (`main`, `do-while`, `switch`) ⚙️:** Reads the user's name with `getline`, runs the menu inside a `do-while` loop with choice validation (`1` to `4`) and `continue`, routes actions through `switch`, exits cleanly when `isActive` becomes `false`, and calls `showLimitsSummary()` before ending.

---

### ▶️ How to Run 🖥️
1. Open `atm_simulator.cpp` in your C++ environment (such as Visual Studio).
2. Build and run the project in the console window.
3. Enter your name and test checking balance, depositing, withdrawing, and exiting.
```[cite: 7]

خدي ده كوبي وحطيه في الملف، وأول ما تخلصي وتبعتي لي رابط GitHub (وتقولي إنك جاهزة للـ PDF) هنكمل على طول!
