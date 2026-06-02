*This project has been created as part of the 42 curriculum by mda-conc.*
 
# Get Next Line
 
## Description
 
Get Next Line is a C function that reads a line from a file descriptor, one line at a time. Each call to `get_next_line()` returns the next line from the file descriptor, including the terminating `\n` character (except when the end of file is reached and the file does not end with `\n`). When there is nothing left to read or an error occurs, the function returns `NULL`.
 
The project introduces one of the most important concepts in C programming: **static variables** — variables that persist their value between function calls.
 
## Algorithm
 
The core challenge of this project is that `read()` does not know where lines end. It reads a fixed number of bytes (`BUFFER_SIZE`) at a time, which may stop in the middle of a line or read past a newline character.
 
The solution uses a **static variable** (`leftovers`) to store any content read beyond the `\n` between calls. The algorithm works as follows:
 
1. Check if `leftovers` already contains a `\n` from a previous read.
2. If not, call `read()` and append the result to `leftovers`, repeating until a `\n` is found or EOF is reached.
3. Extract the line from `leftovers` up to and including the `\n`.
4. Store the remainder (everything after the `\n`) back in `leftovers` for the next call.
5. Return the extracted line.
This approach ensures that as little data as possible is read on each call, and that no data is lost between calls.
 
## Instructions
 
### Compilation
 
```bash
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 get_next_line.c get_next_line_utils.c -o gnl
```
 
The `BUFFER_SIZE` can be any positive integer. If not specified at compilation, a default value is used.
 
### Files
 
| File | Description |
|------|-------------|
| `get_next_line.c` | Main function |
| `get_next_line_utils.c` | Helper functions |
| `get_next_line.h` | Header file with prototypes |
 

## Resources
 
- [`read()` man page](https://man7.org/linux/man-pages/man2/read.2.html)
- [`open()` man page](https://man7.org/linux/man-pages/man2/open.2.html)
- [Static variables in C — GeeksForGeeks](https://www.geeksforgeeks.org/static-variables-in-c/)
- [File descriptors explained](https://www.computerhope.com/jargon/f/file-descriptor.htm)
- [Project explained in 42cursus git book](https://42-cursus.gitbook.io/guide/1-rank-01/get_next_line?q=get+nex)
- [How to build GET_NEXT_LINE](https://www.youtube.com/watch?v=qsomkTmFQkA)

### AI Usage
AI was used during this project to:
- Clarify concepts.
- Help structure and improve the clarity of this README.
