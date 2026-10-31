*This project has been created as part of the 42 curriculum by odaoud.*

# get_next_line

## Description

`get_next_line` reads from a file descriptor and returns one line per call. It includes the newline when present and returns any final text at EOF. The mandatory version handles one descriptor; the bonus version keeps separate data for multiple descriptors. `BUFFER_SIZE` defaults to `42` and can be changed at compile time.

## Algorithm

The function reads up to `BUFFER_SIZE` bytes at a time and appends them to a persistent remainder until it finds a newline or reaches EOF. It returns the first line and saves any extra bytes for the next call. This chunked-read approach handles lines of any length and avoids a system call for every character. Keeping the remainder also preserves additional lines read together. The bonus version keeps one remainder per file descriptor.

## Instructions

Compile with your own `main.c` that calls `get_next_line`. Build either source set separately:

```sh
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 get_next_line.c get_next_line_utils.c main.c -o gnl
```

```sh
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 get_next_line_bouns.c get_next_line_utils_bouns.c main.c -o gnl
```

Replace `main.c` with your test or application file. Do not compile both source sets together. Include `get_next_line.h`, call `get_next_line(fd)` until it returns `NULL`, and free each returned line. The caller opens and closes the file descriptor. Change `BUFFER_SIZE` in the compiler command to test a different chunk size.

## Resources

- 42's *get_next_line* project subject.
- `read(2)` manual: https://man7.org/linux/man-pages/man2/read.2.html
- GNU C Library manual, memory allocation: https://www.gnu.org/software/libc/manual/html_node/Memory-Allocation.html

AI was used to help write this README. It reviewed the existing source files and helped summarize the algorithm and prepare the compilation examples. AI did not write or modify the C implementation.