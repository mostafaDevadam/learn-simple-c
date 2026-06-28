# Define compiler and flags
CC = gcc
CFLAGS = -Wall -Wextra -g

# Target executable name
TARGET = main

# Default target
all: $(TARGET)

# Compile main.c directly into the main executable
$(TARGET): main.c
	$(CC) $(CFLAGS) main.c -o $(TARGET)
	
# NEW: Run target that builds the code FIRST, then executes it
run: $(TARGET)
	./$(TARGET)


# Clean build files
clean:
	rm -f $(TARGET)
