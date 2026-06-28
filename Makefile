# Define compiler and flags
CC = gcc
CFLAGS = -Wall -Wextra -g


# Target executable name
TARGET = main

# Object files needed to build the executable
OBJ = main.o calc.o

# Default target to build the project
all: $(TARGET)

# Link object files together into the final executable
$(TARGET): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(TARGET)

# Compile main.c (depends on cal.h because it includes it)
main.o: main.c calc.h
	$(CC) $(CFLAGS) -c main.c

# Compile cal.c (depends on cal.h)
calc.o: calc.c calc.h
	$(CC) $(CFLAGS) -c calc.c

run: $(TARGET)
	./$(TARGET)

# Clean up build files
clean:
	rm -f $(OBJ) $(TARGET)
