*This project has been created as part of the 42 curriculum by lemille.*

# get_next_line

## Description

`get_next_line` is a C function that reads from a file descriptor and returns
**one line per call**, including the trailing `\n` if there is one. When there
is nothing left to read, or on error, it returns `NULL`.

The goal is to understand buffered reading, state kept between calls (a
`static` variable) and rigorous memory management.

Prototype:

    char *get_next_line(int fd);

## Instructions

### Compilation

    cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 \
       get_next_line.c get_next_line_utils.c main.c -o gnl

`BUFFER_SIZE` sets the number of bytes read by each `read()` call. The program
must work with any strictly positive value.

### Usage

    int   fd = open("file.txt", O_RDONLY);
    char  *line;

    while ((line = get_next_line(fd)) != NULL)
    {
        printf("%s", line);
        free(line);
    }
    close(fd);

The returned string is allocated with `malloc`: the caller must free it.

### Bonus

The `*_bonus.c` / `*_bonus.h` files handle several file descriptors at the
same time, using a single `static` variable (one remainder per fd).

## Algorithm

1. A `static` buffer (`remain`) keeps whatever was read after the last `\n`
   from one call to the next.
2. We read with `read()` in chunks of `BUFFER_SIZE` and append to `remain`
   until a `\n` is found or the end of the file is reached.
3. We extract the line (up to and including `\n`), then rebuild `remain`
   with what is left.
4. If `read` or `malloc` fails, everything is freed and the function
   returns `NULL`.

Design choice: a `static` remainder rather than reading byte by byte, to limit
system calls while keeping memory bounded by the length of the line.

## Resources

- `man 2 read`, `man 3 malloc`
- 42 subject: get_next_line
- Documentation on `static` variables and storage duration in C

### Use of AI

AI was used as a learning aid (concept explanations, code review, debugging
hints). The code was written and understood by the author.
