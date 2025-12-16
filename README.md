# ft_printf

This project has been created as part of the 42 curriculum by tphuwian.

# 🧠 Algorithm and Data Structures

This project relies on Variadic Functions and a Linear Parsing Algorithm.

Data Structure: va_arg (queue -> First in, First out)

The core data structure used is va_list (from <stdarg.h>). Since ft_printf takes an undefined number of arguments, va_list allows us to iterate through the arguments dynamically based on the format specifiers encountered in the string.

# 🧠 Algorithm and Logic

Initialization: The function initializes the va_list using va_start with the format string as the reference.

Parsing Loop: It iterates through the input string (const char *n) character by character using a while loop.

# 🧠 Dispatching:

If a normal character is found, it is written immediately to the output using ft_putchar.

If a % symbol is found, the function looks at the next character to determine the type. The fmt_checker function then acts as a router, calling the appropriate helper function (e.g., ft_putstr for %s, hexalow for %x) and extracting the argument using va_arg.

# Recursion for Numbers:

Helper functions like ft_putnbr and hexalow use recursion to print numbers. This avoids the need for allocating temporary buffers (strings) to hold the converted numbers. The number is broken down digit by digit (modulo/division) and printed from the deepest stack frame upwards.

Return Value Calculation: A counter variable (d) accumulates the return value of every write operation. This ensures that ft_printf correctly returns the total length of the printed string, replicating the standard behavior.

# 📚 Resources
Man pages: man printf, man 3 stdarg

Documentation: C standard library documentation regarding variadic functions.

AI Usage: AI was used to generate the structure of this README documentation based on the project source code.
