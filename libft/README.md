*This activity has been created as part of the 42 curriculum by salhasan"*

# libft

## Description

libft is the first custom C library created as part of the 42 curriculum. The goal of this project is to implement a collection of general-purpose functions that can be reused throughout future C projects.

The project requires reimplementing a set of functions from the C standard library, using the same prototypes and behavior as their original counterparts, while giving them an ft_ prefix. It also introduces additional utility functions for string manipulation, memory allocation, character processing, output through file descriptors, and integer conversion.
```bash
The library is divided into three mandatory parts:

Part 1 — Libc functions: Reimplementation of selected functions from the C standard library, such as ft_strlen, ft_memcpy, ft_strncmp, ft_atoi, ft_calloc, and ft_strdup.

Part 2 — Additional functions: A collection of functions extending the library with operations such as substring extraction, string joining, trimming, splitting, integer-to-string conversion, string mapping, and output to file descriptors.

Part 3 — Linked lists: Functions for creating, manipulating, iterating over, and deleting singly linked lists using the t_list structure.
```
The resulting library is compiled into libft.a and is intended to serve as a reusable foundation for future projects in the 42 curriculum.

## Instructions

### Compilation

the project includes a Makefile used to compile the library. The Makefile must compile the source files with cc using the flags -Wall -Wextra -Werror and create the static library libft.a at the root of the repository.

To compile the library, run:

make

The following Makefile rules are available:

make all

Compiles the library and creates libft.a.

make clean

Removes the object files (.o) generated during compilation.

make fclean

Removes the object files and the compiled libft.a library.

make re

Performs a full recompilation by running fclean followed by all.

The library can also be compiled directly with:

make libft.a
### Usage

Once compiled, libft.a can be linked with another C program.

First, include the library header in your source file:

#include "libft.h"

Then compile your program together with libft.a:

cc -Wall -Wextra -Werror main.c libft.a -o program

After compilation, run the resulting executable:

./program

```c
For example, if main.c uses ft_strlen:

#include "libft.h"
#include <stdio.h>

int main(void)
{
    printf("Length: %zu\n", ft_strlen("Hello, 42!"));
    return (0);
}
```
## Library Description


libft is a custom static C library containing reusable functions implemented as part of the 42 curriculum. The library is built as libft.a and provides functionality for character classification, string manipulation, memory manipulation, conversion, output, and linked-list management


### Part 1 — Libc Functions
```bash
ft_isalpha      Checks whether a character is alphabetic.
ft_isdigit      Checks whether a character is a decimal digit.
ft_isalnum      Checks whether a character is alphabetic or numeric.
ft_isascii      Checks whether a character belongs to the ASCII character set.
ft_isprint      Checks whether a character is printable.
```
For the character classification functions, the implementation returns 1 when the character belongs to the requested class and 0 otherwise.

```bash
ft_strlen       Calculates the length of a string.
ft_memset	    Fills a memory area with a specified byte.
ft_bzero        Sets a memory area to zero.
ft_memcpy       Copies a specified number of bytes between memory areas.
ft_memmove  	Copies bytes between memory areas while handling overlapping regions.
ft_strlcpy      Copies a string into a destination buffer with size limitation.
ft_strlcat      Appends a string to a destination buffer with size limitation.
ft_strchr       Locates the first occurrence of a character in a string.
ft_strrchr      Locates the last occurrence of a character in a string.
ft_strncmp      Compares two strings up to a specified number of characters.
ft_memchr       Searches a memory area for a specified byte.
ft_memcmp       Compares two memory areas byte by byte.
ft_strnstr      Searches for a substring within a string up to a specified length.

```
These functions reproduce the required behavior of their corresponding libc functions.

```bash
ft_toupper      Converts a lowercase alphabetic character to uppercase.
ft_tolower      Converts an uppercase alphabetic character to lowercase.
ft_atoi         Converts the initial numeric portion of a string into an integer.
ft_calloc       Allocates memory for a number of elements and initializes the allocated memory to zero.
ft_strdup       Allocates memory and creates a duplicate of a string.
```

### Part 2 — Additional Functions

The second part extends the library with functions for string creation, manipulation, transformation, and output.

| Function        | Description                                                                                                            |
| --------------- | ---------------------------------------------------------------------------------------------------------------------- |
| `ft_substr`     | Creates a newly allocated substring starting at a specified index with a maximum length.                               |
| `ft_strjoin`    | Creates a new string by concatenating two strings.                                                                     |
| `ft_strtrim`    | Creates a copy of a string with characters from a specified set removed from its beginning and end.                    |
| `ft_split`      | Splits a string into an array of independently allocated strings using a delimiter character.                          |
| `ft_itoa`       | Converts an integer into a newly allocated string representation.                                                      |
| `ft_strmapi`    | Creates a new string by applying a function to every character while providing its index.                              |
| `ft_striteri`   | Applies a function to every character of a string while providing its index and allowing the character to be modified. |
| `ft_putchar_fd` | Writes a character to a specified file descriptor.                                                                     |
| `ft_putstr_fd`  | Writes a string to a specified file descriptor.                                                                        |
| `ft_putendl_fd` | Writes a string followed by a newline to a specified file descriptor.                                                  |
| `ft_putnbr_fd`  | Writes an integer to a specified file descriptor.                                                                      |

Functions that allocate memory must return `NULL` when the required allocation fails. In particular, `ft_split` returns a NULL-terminated array whose individual strings and array itself are dynamically allocated.

### Part 3 — Linked List Functions

The third part introduces singly linked lists through the following structure:

```c
typedef struct s_list
{
	void			*content;
	struct s_list	*next;
}	t_list;
```

The `content` member stores the data contained in a node. Because it is a `void *`, it can point to data of different types. The `next` member stores the address of the following node or `NULL` when the node is the last element.

| Function          | Description                                                                               |
| ----------------- | ----------------------------------------------------------------------------------------- |
| `ft_lstnew`       | Allocates and initializes a new node with the provided content.                           |
| `ft_lstadd_front` | Adds a node to the beginning of a list.                                                   |
| `ft_lstsize`      | Counts and returns the number of nodes in a list.                                         |
| `ft_lstlast`      | Returns the last node of a list.                                                          |
| `ft_lstadd_back`  | Adds a node to the end of a list.                                                         |
| `ft_lstdelone`    | Deletes one node, freeing its content with the provided deletion function.                |
| `ft_lstclear`     | Deletes and frees a node and all of its successors, then sets the list pointer to `NULL`. |
| `ft_lstiter`      | Applies a function to the content of every node in a list.                                |
| `ft_lstmap`       | Creates a new list by applying a function to every node's content.                        |

`ft_lstmap` uses the provided deletion function to clean up a node's content if an allocation or list-construction operation fails.

## Technical Requirements
The project must comply with the technical requirements defined by the 42 libft subject.

1. The project must be written in C.
2. All source files and functions must comply with the 42 Norm.
3. All .c files must compile with -Wall -Wextra -Werror.
4. Global variables are forbidden.
5. Helper functions used to split a more complex function must be declared as static.
6. All project files must be placed at the root of the repository.
Unused files must not be submitted.
7. The library must be created using ar; using libtool is forbidden.
8. `libft.a` must be created at the root of the repository.
9. All dynamically allocated memory must be properly freed when necessary.
10. Functions must not quit unexpectedly through errors such as segmentation faults, bus errors, or double frees, except in cases of undefined


## Project Structure
All project files are located at the root of the repository as required by the subject.

libft/
├── Makefile
├── libft.h
├── ft_*.c
├── libft.a
└── README.md

## Resources

### Documentation and References
The following resources were used to understand the behavior and requirements of the functions implemented in this project:

**42 libft subject ** The main reference for the required functions, prototypes, behavior, technical requirements, and submission rules

**Linux manual pages (man)** Used to check function prototypes, parameters, return values, and expected behavio

**W3school**

**youTube**

### AI Usage

***Reviewing concepts***
***Organizing and improving the structure and wording of this README.md.***
***Understanding static libraries and the use of libft.a.***
*** Using AI to discover relevant documentation and learning resources for understanding the project***
