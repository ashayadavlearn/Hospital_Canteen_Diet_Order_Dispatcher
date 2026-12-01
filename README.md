# Hospital Canteen Diet Order Dispatcher

## Project Overview
Hospital Canteen Diet Order Dispatcher is a simple C++ console-based application developed using Object-Oriented Programming (OOP) concepts. The program helps manage and dispatch diet meal orders to different hospital wards.

The project demonstrates the use of function overloading, arrays of objects, structures, constructors, and classes in C++.

## Features
- Prepare meal orders for hospital wards.
- Function overloading using three versions of `prepareOrder()`.
- Store meal records using an array of objects.
- Use a `Diet` structure to describe available diet plans.
- Default meal time is assigned using constructors.
- Print ward-wise dispatch lists.
- Menu-driven console application.
- User-friendly input and output.

## Technologies Used
- C++
- Object-Oriented Programming (OOP)
- Console Application

## OOP Concepts Used
- Classes and Objects
- Constructors
- Function Overloading
- Structures
- Arrays of Objects

## Project Structure
- **Diet (Structure)** – Stores diet type and allowed food items.
- **Meal (Class)** – Stores ward number, bed number, diet type, and meal time.
- **Ward (Class)** – Represents a hospital ward.
- **Canteen (Class)** – Manages meal orders and dispatch lists.

## Menu Options
1. Order by Ward + Diet
2. Order by Ward + Diet + Meal Time
3. Order by Ward + Diet + Bed List
4. Print Dispatch List
5. Show Available Diets
6. Exit

## Sample Output
```
========== Hospital Canteen ==========
1. Order by Ward + Diet
2. Order by Ward + Diet + Meal Time
3. Order by Ward + Diet + Bed List
4. Print Dispatch List
5. Show Available Diets
6. Exit

Enter Choice: 3

Enter Ward Number: 2
Enter Diet Type: Diabetic
Enter Number of Beds: 3

Enter Bed Number 1: 101
Enter Bed Number 2: 102
Enter Bed Number 3: 103

Orders Added Successfully!
```

## How to Compile

```bash
g++ Hospital_Canteen_Diet_Order_Dispatcher.cpp -o Hospital_Canteen_Diet_Order_Dispatcher
```

## How to Run

### Windows
```bash
.\Hospital_Canteen_Diet_Order_Dispatcher.exe
```

### Linux/macOS
```bash
./Hospital_Canteen_Diet_Order_Dispatcher
```

## Learning Outcomes
This project helps beginners understand:
- Object-Oriented Programming in C++
- Function Overloading
- Structures
- Constructors
- Arrays of Objects
- Menu-driven programming
- Basic hospital management system design

## Author
**Asha Yadav**

B.Tech CSE (AI)

Console-based C++ Project
