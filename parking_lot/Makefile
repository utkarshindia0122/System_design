# Compilers
CC  = gcc
CXX = g++

# Flags
CFLAGS   = -Wall -Wextra -std=c11
CXXFLAGS = -Wall -Wextra -std=c++17

# Target name
TARGET = app

# Source files - recursively find all .c and .cpp files
C_SRCS   = $(shell find . -name "*.c" -type f)
CPP_SRCS = $(shell find . -name "*.cpp" -type f)

SRCS = $(C_SRCS) $(CPP_SRCS)

# Object files
OBJS = $(C_SRCS:.c=.o) $(CPP_SRCS:.cpp=.o)

# Default target
all: $(TARGET)

# Link all objects (use C++ linker to avoid issues)
$(TARGET): $(OBJS)
	$(CXX) -o $@ $^

# Compile C files
%.o: %.c
	$(CC) $(CFLAGS) -MMD -MP -c $< -o $@

# Compile C++ files
%.o: %.cpp
	$(CXX) $(CXXFLAGS) -MMD -MP -c $< -o $@

# Auto include header dependencies
-include $(OBJS:.o=.d)

# Clean
clean:
	rm -f $(OBJS) $(TARGET) *.d

.PHONY: all clean
