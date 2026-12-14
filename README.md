*This project has been created as part of the 42 curriculum by YOUR_LOGIN.*

# Libft

## Description

Libft is a project from the 42 curriculum that consists of creating a custom library in C.

The goal of this project is to understand how standard C library functions work by reimplementing them from scratch. It also introduces additional utility functions and linked list manipulation.

The resulting static library, `libft.a`, can be reused in future 42 projects.

Through this project, I practiced memory management, pointers, string manipulation, dynamic memory allocation, structures, and Makefiles.

## Library Description

### Standard C Library Functions

| Function | Description |
|---|---|
| `ft_isalpha` | Checks whether a character is alphabetic. |
| `ft_isdigit` | Checks whether a character is a digit. |
| `ft_isalnum` | Checks whether a character is alphanumeric. |
| `ft_isascii` | Checks whether a character belongs to ASCII. |
| `ft_isprint` | Checks whether a character is printable. |
| `ft_strlen` | Calculates the length of a string. |
| `ft_memset` | Fills memory with a specified byte. |
| `ft_bzero` | Sets a memory area to zero. |
| `ft_memcpy` | Copies memory between non-overlapping areas. |
| `ft_memmove` | Copies memory safely, including overlapping areas. |
| `ft_strlcpy` | Copies a string with size limitation. |
| `ft_strlcat` | Appends a string with size limitation. |
| `ft_toupper` | Converts a lowercase letter to uppercase. |
| `ft_tolower` | Converts an uppercase letter to lowercase. |
| `ft_strchr` | Finds the first occurrence of a character. |
| `ft_strrchr` | Finds the last occurrence of a character. |
| `ft_strncmp` | Compares up to n characters of two strings. |
| `ft_memchr` | Searches a memory area for a byte. |
| `ft_memcmp` | Compares two memory areas. |
| `ft_strnstr` | Locates a substring within a limited length. |
| `ft_atoi` | Converts a string to an integer. |
| `ft_calloc` | Allocates memory and initializes it to zero. |
| `ft_strdup` | Creates a dynamically allocated copy of a string. |

### Additional Functions

| Function | Description |
|---|---|
| `ft_substr` | Extracts a substring from a string. |
| `ft_strjoin` | Concatenates two strings into a new string. |
| `ft_strtrim` | Removes specified characters from both ends of a string. |
| `ft_split` | Splits a string using a delimiter. |
| `ft_itoa` | Converts an integer to a string. |
| `ft_strmapi` | Applies a function to each character and creates a new string. |
| `ft_striteri` | Applies a function to each character of a string in place. |
| `ft_putchar_fd` | Writes a character to a file descriptor. |
| `ft_putstr_fd` | Writes a string to a file descriptor. |
| `ft_putendl_fd` | Writes a string followed by a newline. |
| `ft_putnbr_fd` | Writes an integer to a file descriptor. |

### Linked List Functions

| Function | Description |
|---|---|
| `ft_lstnew` | Creates a new linked list node. |
| `ft_lstadd_front` | Adds a node at the beginning of a list. |
| `ft_lstsize` | Counts the number of nodes in a list. |
| `ft_lstlast` | Returns the last node of a list. |
| `ft_lstadd_back` | Adds a node at the end of a list. |
| `ft_lstdelone` | Deletes a single node and its content. |
| `ft_lstclear` | Deletes and frees an entire linked list. |
| `ft_lstiter` | Applies a function to each node's content. |
| `ft_lstmap` | Creates a new list by applying a function to each node's content. |

## Instructions

### Compilation

To compile the library, run the following command from the root of the repository:

```bash
make
```

This generates the static library `libft.a`.

### Makefile Rules

| Command | Description |
|---|---|
| `make` | Compiles the library. |
| `make clean` | Removes object files. |
| `make fclean` | Removes object files and the library. |
| `make re` | Recompiles the library from scratch. |

### Usage

Include the header file in your C program:

```c
#include "libft.h"
#include <stdio.h>

int main(void)
{
    printf("%zu\n", ft_strlen("Hello, 42!"));
    return (0);
}
```

Compile your program with the library:

```bash
cc -Wall -Wextra -Werror main.c libft.a -o example
```

Execute the program:

```bash
./example
```

Expected output:

```text
10
```

### Testing

The following external tools can be used to check the library:

- Norminette: checks compliance with the 42 coding standard.
- Francinette: tests function behavior, edge cases, and memory management.
- LibftTester: provides additional tests for library functions.

## Resources

- Linux manual pages: https://man7.org/linux/man-pages/
- C language reference: https://en.cppreference.com/w/c
- GNU C Library documentation: https://www.gnu.org/software/libc/manual/
- Norminette: https://github.com/42School/norminette
- Francinette: https://github.com/xicodomingues/francinette
- LibftTester: https://github.com/Tripouille/libftTester

