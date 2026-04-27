# Project Report: Banking Queue System using FCFS

## 1. Introduction

FCFS stands for First Come First Serve. It is a simple scheduling method where the first customer who arrives is served first. In this project, a banking queue system is created using the queue data structure.

The system is useful in banks, ticket counters, service centers, and other places where customers need to be served in proper order.

## 2. Problem Statement

Banks often receive many customers at the same time. Without a proper system, customers may face confusion, long waiting times, and unfair service order. To solve this problem, a queue-based system is required.

The Banking Queue System using FCFS serves customers in the order of their arrival.

## 3. Objectives

- To design a simple banking queue system.
- To apply the FCFS scheduling method.
- To use queue operations such as enqueue and dequeue.
- To manage customers fairly.
- To reduce waiting confusion.

## 4. Methodology

The project uses a queue data structure. Customers are inserted at the rear end of the queue and served from the front end of the queue.

### Main Operations

1. **Enqueue:** Add customer to queue.
2. **Dequeue:** Serve customer from front.
3. **Display:** Show waiting customers.
4. **Exit:** Stop the program.

## 5. Algorithm

1. Start the program.
2. Initialize front and rear as -1.
3. Display menu options.
4. If the user selects Add Customer, insert customer into queue.
5. If the user selects Serve Customer, remove customer from front.
6. If the user selects Display Queue, show all waiting customers.
7. If the user selects Exit, terminate the program.
8. Repeat until exit.

## 6. Module-wise Implementation

### Customer Arrival Module

This module accepts the customer name and generates a token number.

### Queue Management Module

This module handles enqueue and dequeue operations.

### Display Module

This module displays all customers currently waiting in the queue.

### Service Module

This module serves the first customer in the queue based on FCFS.

## 7. Tools Used

| Tool | Purpose |
|---|---|
| Ubuntu | Operating System |
| C | Programming Language |
| GCC | Compiler |
| VS Code / Nano | Code Editor |
| Terminal | Program Execution |

## 8. Sample Output

```text
===== Banking Queue System using FCFS =====
1. Add Customer
2. Serve Customer
3. Display Queue
4. Exit
Enter your choice: 1
Enter customer name: Ravi
Customer Ravi added with Token Number: 1

Enter your choice: 1
Enter customer name: Sita
Customer Sita added with Token Number: 2

Enter your choice: 3
Current Queue:
Token 1 - Ravi
Token 2 - Sita

Enter your choice: 2
Serving Customer: Token 1 - Ravi
```

## 9. Result Analysis

The system successfully manages customer tokens using queue operations. Customers are served in the same order they arrive. This proves that the FCFS method is correctly implemented.

## 10. Conclusion

The Banking Queue System using FCFS is simple, fair, and easy to use. It demonstrates the practical use of queue data structure in real-world banking systems.
