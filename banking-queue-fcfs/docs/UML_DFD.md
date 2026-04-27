# UML and DFD Description

## Use Case Diagram Description

### Actors

- Customer
- Bank Teller

### Use Cases

- Customer takes token
- Customer waits in queue
- Bank teller serves customer
- System displays queue

## Level 0 DFD

```text
Customer ---> Banking Queue System ---> Bank Teller
```

## Level 1 DFD

```text
Customer Details
      |
      v
Add Customer Module ---> Queue Storage ---> Serve Customer Module
      |                                      |
      v                                      v
Display Token                         Display Served Customer
```
