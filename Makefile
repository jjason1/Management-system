# Compiler and Flags
CXX = g++
CXXFLAGS = -Wall -std=c++11 -pthread

# Directories
SRC_DIR = Source
HEADER_DIR = Header

# Source Files
SRC = $(SRC_DIR)/main.cpp $(SRC_DIR)/Restaurant.cpp $(SRC_DIR)/Order.cpp
OBJ = $(SRC:.cpp=.o)

# Target Executable
TARGET = management_system

# Default Rule: Build the Target
all: $(TARGET)

# Linking the Executable
$(TARGET): $(OBJ)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJ)

# Compiling Each Source File
$(SRC_DIR)/%.o: $(SRC_DIR)/%.cpp $(HEADER_DIR)/%.h
	$(CXX) $(CXXFLAGS) -c $< -o $@

$(SRC_DIR)/main.o: $(SRC_DIR)/main.cpp $(HEADER_DIR)/Restaurant.h $(HEADER_DIR)/Order.h
	$(CXX) $(CXXFLAGS) -c $(SRC_DIR)/main.cpp -o $(SRC_DIR)/main.o

# Clean Up
clean:
	rm -f $(SRC_DIR)/*.o $(TARGET)
