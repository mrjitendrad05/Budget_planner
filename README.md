# Event Budget & Vendor Planner

## About the Project

Event Budget & Vendor Planner is a simple C++ console application. It helps users manage an event budget by adding expenses and vendor costs. It also shows the total expense, remaining budget, and budget usage.

## Features

- Set the total event budget.
- Add an expense by entering its amount.
- Add an expense with a category.
- Add vendor details, quantity, and price per unit.
- Display all expenses and their total cost.
- Check the remaining budget and budget usage.
- View a complete event budget report.
- Save the report in a text file named `budget_plan.txt`.

## Menu Options

| 1 | Add Expense by Amount   |
| 2 | Add Expense by Category |
| 3 | Add Expense by Vendor   |
| 4 | Display All Expenses    |
| 5 | Check Remaining Budget  |
| 6 | View Complete Report    |
| 7 | Save Budget Plan        |
| 8 | Exit the Program        |

## C++ Concepts Used

- **Structure:** Stores vendor details.
- **Classes and Objects:** Used to manage expenses and the planner.
- **Inheritance:** The `planner` class inherits from the `Expense` class.
- **Function Overloading:** The `add_expense()` function has different forms for adding expenses and vendors.
- **Arrays:** Store expense and vendor records.
- **Loops and Conditions:** Used for the menu and calculations.
- **Switch Statement:** Handles the user's menu choice.
- **File Handling:** Saves the report using `fstream`.
- **Constructor and Destructor:** Display messages when the planner starts and exits.

## How to Run

You need a C++ compiler, such as GCC or MinGW.

1. Save the source code in a file named `budget managment.cpp`.
2. Open a terminal in the folder containing the file.
3. Compile the program:

```bash
g++ main.cpp -o budget_planner
```

4. Run the program:

```bash
./budget_planner
```

On Windows, run:

```bash
budget_planner.exe
```

## Output File

When you select **Save Budget Plan**, the program creates a file named `budget_plan.txt` in the current folder. It contains the budget, expense details, vendor details, and summary.

## Note

- The program can store up to 100 regular expenses and 100 vendor records during one run.
- Enter vendor names and categories as single words because the program uses `cin` for input.
- The program saves the report to a text file, but it does not load saved data when it starts again.

## Limitations
- Names and categories with spaces are not supported.
- The program can store only a limited number of expenses and vendors.
- Saved records cannot be loaded automatically when the program starts.
- Users cannot edit or delete existing expenses.
---

**Project:** Event Budget & Vendor Planner  
**Language:** C++
