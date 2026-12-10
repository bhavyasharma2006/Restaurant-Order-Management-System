# Restaurant Order Management System

A menu-driven **C program** that demonstrates three linear data
structures--- a normal queue, a circular queue, and a deque---through a
restaurant order management workflow.

## Overview

The program stores restaurant orders and lets the user add, process,
delete, and display them using different queue operations.

Each order contains:

-   **Order ID** -- generated automatically, starting at `1`
-   **Customer name**
-   **Food item**
-   **Quantity**

The program uses fixed-size arrays with a capacity of **5 orders per
data structure**.

## Data Structures Used

### 1. Normal Queue (Customer Orders)

Follows **FIFO (First In, First Out)** order.

-   Add a customer order at the rear (`enqueue`).
-   Process the order at the front (`dequeue`).
-   Display all pending customer orders.

### 2. Circular Queue (Kitchen Orders)

Uses a circular array so that positions can be reused after orders are
processed.

-   Add a kitchen order (`circularEnqueue`).
-   Process the front kitchen order (`circularDequeue`).
-   Display kitchen orders in queue order.

### 3. Deque (Priority Orders)

A **double-ended queue** that supports insertion and deletion at both
ends.

-   Insert a priority order at the front.
-   Insert an order at the rear.
-   Delete an order from the front.
-   Delete an order from the rear.
-   Display all deque orders.

## Menu Options

    Option Operation
  -------- ------------------------------------
         1 Add Customer Order (Queue)
         2 Process Customer Order
         3 Display Customer Orders
         4 Add Kitchen Order (Circular Queue)
         5 Process Kitchen Order
         6 Display Kitchen Orders
         7 Insert Priority Order at Front
         8 Insert Order at Rear
         9 Delete Order from Front
        10 Delete Order from Rear
        11 Display Deque
         0 Exit

## Requirements

-   A C compiler, such as **GCC**
-   A terminal or command prompt

## Compile and Run

Place `ROMS.c` and `README.md` in the same directory.

### Linux / macOS

``` bash
gcc ROMS.c -o roms
./roms
```

### Windows (GCC / MinGW)

``` bash
gcc ROMS.c -o roms.exe
roms.exe
```

## How to Use

1.  Compile and run the program.
2.  Choose an operation from the displayed menu.
3.  When adding an order, enter the customer name, food item, and
    quantity when prompted.
4.  Use the display options to view the orders stored in each data
    structure.
5.  Choose `0` to exit.

The normal queue, circular queue, and deque maintain **separate
collections**. Adding an order to one does not automatically add it to
the others.

## Implementation Notes and Limitations

-   Each structure has a maximum capacity of **5 orders**.
-   Order IDs are generated from one shared counter, so IDs increase
    across all three structures.
-   Orders are stored only in memory. They are not saved to a file or
    database, and are lost when the program exits.
-   The normal queue is a simple linear array queue. After some
    dequeues, freed positions at the beginning are not reused until the
    queue becomes completely empty; the circular queue avoids this
    limitation.
-   The program checks for full and empty structures and reports invalid
    menu input.

## Project Structure

``` text
.
├── ROMS.c
└── README.md
```

## Concepts Demonstrated

-   Structures (`struct`) in C
-   Arrays and modular arithmetic
-   FIFO queue operations
-   Circular queue implementation
-   Deque operations at both ends
-   Menu-driven programming and functions
