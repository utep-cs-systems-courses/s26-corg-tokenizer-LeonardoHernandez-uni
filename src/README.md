Project 1: Tokenizer
====================
# Part A: Building a Simple UI
To start, I was asked to build a simple UI with a character letting the user
know that the program was listening for commands. To this, I implemented `uimain.c`, a C file that uses an infinite loop to scan stdin for strings. As of this writing, all it does is echo what the user enters into the terminal and listens for "quitpls" and "exitpls" strings to terminate the program with a message.