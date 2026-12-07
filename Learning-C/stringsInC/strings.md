# Strings In C
---
*Initializing a string*
<p>
`%s` is the attribute;

Assign a variable for a string using `char var[]` and print using %s in the print statement

If you print its length it will be `no. of characters + \0`, where `\0` represents a null character telling the compiler it is the end of the following string
</p>

If you directly wanna print a str's length use the `strlen` attribute without including the \0 i.e. null terminator

***It is important that you learn about string.h in the files working with any kind of string since this one header file is going to save hours of time in scenarior requiring a string input***
