# The compiler we want to use
CXX = g++

# Compiler flags (turns on warnings and uses modern C++17)
CXXFLAGS = -Wall -std=c++17

# The name of your final executable program
TARGET = main

# Automatically find ALL .cpp files in this directory and any subdirectories
SRCS = $(shell find . -name '*.cpp')

# Convert the .cpp filenames into .o (object) filenames for compiling
OBJS = $(SRCS:.cpp=.o)

# The main rule: link all the .o files together to create the executable
$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)

# A rule to clean up generated files when you want to start fresh
clean:
	rm -f $(OBJS) $(TARGET)