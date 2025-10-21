# Lab 4 – Intraprocess Communication using TCP Sockets  
**Student:** Nathnael Bereketab  

---

## Overview
This lab demonstrates intraprocess communication using **TCP sockets** in C.  
The project implements a  client-server architecture where the server maintains a linked list and the client sends commands to manipulate it.  

The server listens for connections, processes linked list operations requested by the client, and sends responses back over the network.

---
## How to Compile and Run

### Compile
```bash
make serv
make cli

### Run Server
In one terminal:
./serv

### Run Client
In a second terminal:
./cli
