# File Encryption and Decryption Tool in C++

This is a simple C++ project that encrypts and decrypts a text file.

The project uses a basic XOR method to change the file content.

## Features

- Encrypt a text file
- Decrypt an encrypted file
- Simple and easy C++ code
- Uses file handling
- Beginner-friendly project

## Files Used

- `main.cpp` - main C++ program
- `sample.txt` - original text file
- `encrypted.txt` - encrypted output file
- `decrypted.txt` - decrypted output file

## How It Works

The program reads characters from a file one by one.

Then it changes each character using this line:

```cpp
ch = ch ^ key;
How to Run

Compile the program:

g++ main.cpp -o filetool

Run the program:

./filetool

On Windows:

filetool.exe
How to Use

Create a file named sample.txt and write some text inside it.

Run the program and choose:

1 to encrypt the file
2 to decrypt the file

The encrypted file will be saved as encrypted.txt.

The decrypted file will be saved as decrypted.txt.

Concepts Used
C++ basics
File handling
If-else statements
Loops
XOR operator
Note

This project is for learning purposes only. XOR encryption is simple and not secure for real-world use.