# 🧮 Digital Calculator Using Arduino UNO

## 📌 Project Overview

The Digital Calculator is an Arduino UNO-based project that performs basic arithmetic operations using a 4×4 keypad and a 16×2 LCD display. Users can enter numbers and select mathematical operations directly from the keypad, while the LCD displays both the input expression and the final result.

This project demonstrates keypad interfacing, LCD communication, arithmetic logic implementation, and user interaction in embedded systems.

---

## 🎯 Objectives

- Perform basic arithmetic calculations.
- Accept user input through a keypad.
- Display expressions and results on an LCD.
- Learn keypad and LCD interfacing.
- Develop logic-based embedded applications.

---

## 🛠 Components Used

- Arduino UNO
- 4×4 Keypad
- 16×2 LCD Display
- Breadboard
- Jumper Wires

---

## ⚙️ Working Principle

The user enters two numbers and selects an arithmetic operation using the keypad.

### Supported Operations

| Key | Operation |
|------|-----------|
| A | Addition (+) |
| B | Subtraction (-) |
| C | Multiplication (×) |
| D | Division (÷) |
| # | Calculate Result |
| * | Clear Screen |

### Example Calculations

#### Addition

Input:

```text
12A8#
```

Output:

```text
20
```

#### Multiplication

Input:

```text
25C4#
```

Output:

```text
100
```

#### Division

Input:

```text
40D5#
```

Output:

```text
8
```

---

## 🔌 Connections

### 4×4 Keypad

| Keypad Pin | Arduino Pin |
|------------|-------------|
| R1 | D2 |
| R2 | D3 |
| R3 | D4 |
| R4 | D5 |
| C1 | D6 |
| C2 | D7 |
| C3 | D8 |
| C4 | D9 |

### LCD Display

| LCD Pin | Arduino Pin |
|----------|-------------|
| RS | D12 |
| E | D11 |
| D4 | A0 |
| D5 | A1 |
| D6 | A2 |
| D7 | A3 |
| VSS | GND |
| VDD | 5V |
| RW | GND |
| VO | GND |
| LED+ | 5V |
| LED- | GND |

---

## 🚀 Features

- Addition Operation
- Subtraction Operation
- Multiplication Operation
- Division Operation
- LCD Result Display
- Keypad-Based Input
- Expression Evaluation
- User-Friendly Interface

---

## 🌍 Applications

- Educational Projects
- Embedded System Learning
- Calculator Prototypes
- Electronics Training
- Human-Machine Interface Systems

---

## ✅ Advantages

- Easy to Use
- Beginner Friendly
- Low Cost
- Real-Time Calculation
- Compact Design
- Interactive User Interface

---

## 🔄 System Flow

1. User enters the first number.
2. User selects an arithmetic operation.
3. User enters the second number.
4. User presses # to calculate.
5. Arduino processes the expression.
6. Result is displayed on the LCD.
7. User presses * to clear and start a new calculation.

---

## 📈 Learning Outcomes

- Arduino Programming
- Keypad Interfacing
- LCD Interfacing
- Arithmetic Logic Implementation
- User Input Handling
- Embedded System Design

---

## 🔮 Future Enhancements

- Scientific Calculator Functions
- Memory Storage Operations
- Percentage Calculations
- Square Root Function
- Trigonometric Operations
- OLED Display Integration

---

## 👨‍💻 Author

**MANAS VARANASI**

### 🚀 45 Days Embedded & Electronics Challenge

**Day 16 of 45 - Digital Calculator Using Arduino UNO**

*One Project Every Day | Learning • Building • Innovating • Growing*