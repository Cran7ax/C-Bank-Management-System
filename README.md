<div align="center">

# C++ Bank Management System

A console-based banking simulator written from scratch in pure C++ over two days.

`C++` · `CLI` · `Standard Library Only` · `0% AI`

</div>

---

This started as a basic C++ college practical—just creating an account, depositing money, and withdrawing it. After my HOD nudged me to push it further, I spent two days turning it into a full console mini-project.

Everything here was written solo using only the C++ standard library (`iostream`, `string`, `cctype`). No AI, no copied code, just my own logic and debugging. Obviously not real banking software—just a deliberate challenge to build something end-to-end without training wheels.

### What it does

- **Account setup:** Stores holder details, gender, currency choice, email validation, and a 4-digit or 6-digit PIN.
- **Account types:** Supports Current (`0.0%`), Savings (`3.8%`), and Fixed Deposit (`6.7%`) accounts with type-based account number generation.
- **Transactions:** Handles initial deposits, deposits, withdrawals with insufficient-balance checks, balance queries, and full account summaries.
- **Auth & recovery:** PIN authentication for account actions, plus built-in PIN and email reset flows.

### Run it locally

```bash
git clone [https://github.com/Cran7ax/C-Bank-Management-System.git](https://github.com/Cran7ax/C-Bank-Management-System.git)
cd C-Bank-Management-System

g++ BankManagementSystem.cpp -o bank
./bank        # Windows: bank.exe
```

<details>
<summary><strong>Structure, rates & limitations</strong></summary>

Everything lives in `BankManagementSystem.cpp`, organized around a `Bank_Account` class driven by an interactive `main()` menu loop.

| Account Type | Demo Interest Rate |
|---|---|
| Current | 0.0% |
| Savings | 3.8% |
| Fixed Deposit | 6.7% |

**Current limitations (by design for v1):**
- Manages a single `Bank_Account` object in memory—no file or database persistence yet.
- Account numbers are demonstration values rather than globally unique IDs.
- Credentials sit in memory and input validation is kept lightweight.

</details>

### Still on the list

- Multiple accounts with unique account-number generation
- File or database persistence so data survives restarts
- Transaction history, account-to-account transfers, and account deletion
- Stricter input validation and cleaner OOP separation 👀

---

<div align="center">
  <sub>Built in 2 days by Dev Parmar · 100% hand-written C++, questionable real-world banking security 🥀</sub>
</div>
