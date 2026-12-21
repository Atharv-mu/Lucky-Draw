# 🎟️ Lucky Draw System – C++

## 📌 Project Overview

This is a simple **C++ Lucky Draw System** based on functions with parameters and return values.

The program simulates purchasing a lucky draw ticket. Based on the amount paid by the user, the program generates a PIN. The generated PIN is then passed to another function to check whether the user has won the lucky draw.

## 🚀 Features

- Uses functions with parameters and return types.
- Demonstrates function calling inside another function.
- Uses `if-else if-else` conditional statements.
- Generates different PINs based on the ticket price.
- Checks the PIN to determine the lucky draw result.
- Demonstrates returning values from functions.

## 🧠 Concepts Used

1. User-defined functions
2. Functions with parameters
3. Functions with return values
4. Conditional statements (`if-else`)
5. Function calling
6. Variables and data types
7. Output using `cout`

## ⚙️ How the Program Works

### 1. `function()`

Displays the PIN notification message.

### 2. `buy_pin(int price)`

Accepts the ticket price as a parameter and generates a PIN based on the amount paid.

| Price Condition | Generated PIN |
|---|---|
| 100, 168, 1001 | 1234 |
| 1–99 | 1244 |
| 101–167 | 3255 |
| 169–1001 | 3253 |
 
### 3. `lucky_draw(int pin)`

Accepts the generated PIN and checks whether it matches `1234`.

- If PIN is `1234`, the user wins ₹7 crore.
- Otherwise, the program displays "Better luck for the next time".

## 💻 Sample Output

```text
----------------------------------------------------
here is your pin
don't share the pin anybody except the program
1244
----------------------------------------------------
better luck for the next time
0
----------------------------------------------------
```

**Explanation:** 

In `main()`, the program calls:

```cpp
int p = buy_pin(56);
```

Since 56 falls between 1 and 99, the function returns PIN `1244`.

Next:

```cpp
int x = lucky_draw(p);
```

Since PIN `1244` does not match `1234`, the user does not win.

## ▶️ How to Run

1. Save the source code as `main.cpp`.
2. Compile the program using a C++ compiler.

```bash
g++ main.cpp -o lucky_draw
```

3. Run the executable.

```bash
./lucky_draw
```

For Windows:

```bash
lucky_draw.exe
```

## 🎯 Learning Objective

The main objective of this project is to understand how **functions with parameters and return values** work in C++ and how the returned value of one function can be passed as an argument to another function.
