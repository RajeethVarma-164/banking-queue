# Banking Queue System using FCFS

## Project Overview

The **Banking Queue System using FCFS** is a simple queue-based project that manages customers in a bank. FCFS means **First Come First Serve**, where the customer who arrives first is served first.

This project uses the **Queue Data Structure** to add customers, display waiting customers, and serve customers in the correct order.

## Team Details

**Team No:** 4

| Name | Roll Number |
|---|---|
| A. Mukesh | 2420030261 |
| P. Rajeeth Varma | 2420030286 |
| D. Vinay Varma | 2420040272 |

## Problem Statement

Banks receive many customers at the same time for services such as deposits, withdrawals, and account inquiries. Without a proper queue system, it becomes difficult to manage customers fairly and efficiently.

This project solves the problem by using the FCFS method, where customers are served in the order they arrive.

## Objectives

- To implement a banking queue system using FCFS.
- To serve customers based on arrival order.
- To reduce confusion in customer waiting lines.
- To demonstrate the use of queue data structure.
- To ensure fair and systematic customer service.

## Technologies Used

- Operating System: Ubuntu
- Programming Language: C
- Compiler: GCC
- Editor: VS Code / Nano
- Terminal: Ubuntu Terminal

## Features

- Add customer to queue
- Generate token number
- Display waiting customers
- Serve customer using FCFS
- Exit the system

## How to Run

### Step 1: Clone the Repository

```bash
git clone https://github.com/your-username/banking-queue-fcfs.git
cd banking-queue-fcfs
```

### Step 2: Compile the Program

```bash
gcc src/banking_queue_fcfs.c -o banking_queue
```

### Step 3: Run the Program

```bash
./banking_queue
```

## Sample Output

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

## Result Analysis

The system successfully adds customers to the queue and serves them in the same order they arrive. The enqueue and dequeue operations work correctly and demonstrate the FCFS scheduling method.

## Conclusion

The Banking Queue System using FCFS manages bank customers fairly and systematically. It shows how the queue data structure can be applied in real-life service systems like banks, ticket counters, and customer care centers.
