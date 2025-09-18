 # Advanced Caesar Cipher (C++) 

## Overview
This project is an **Advanced Caesar Cipher** implemented in C++.  
It encrypts and decrypts messages using a shift key and demonstrates basic cybersecurity concepts.

## Features
- Encrypts/decrypts **all printable ASCII characters**.
- **Random key generation** for encryption.
- Supports **file input/output** for messages.
- Includes **brute-force decryption demo** to show vulnerability of classical ciphers.
- Terminal-based, easy to run.

## How It Works
- Users choose whether to **encrypt** or **decrypt** a message.
- Input can be typed directly or read from a **text file**.
- For encryption, the user can enter a key or let the program generate a **random key**.
- The program outputs the encrypted or decrypted text to the terminal and optionally to a file.
- A **brute-force demo** can show all possible decryptions for educational purposes.

## Programming Concepts Used
- **C++ Standard Library** (`iostream`, `fstream`, `string`, `ctime`, `cstdlib`)  
- **Loops and conditionals** to process text character by character.  
- **Random number generation** for key creation.  
- **File handling** for input/output.  
- **Modular functions** (`encrypt`, `decrypt`, `brute_force`) to organize code.  

## Cybersecurity Relevance
This project demonstrates key cybersecurity concepts:  
- **Symmetric encryption**: The same key is used for encryption and decryption.  
- **Vulnerability demonstration**: The brute-force feature shows how classical ciphers can be broken if the key is small or predictable.  
- **Practical learning**: Highlights why strong encryption and secure key management are essential in real-world systems, such as securing files, messages, or network communications.

 

```bash
g++ caesar_cipher_pro.cpp -o caesar_cipher_pro
