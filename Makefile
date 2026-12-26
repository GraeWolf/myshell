CXX = g++
CXXFLAGS = -std=c++23 -Wall -Wextra -g
TARGET = myshell
SRCS = src/main.cpp

$(TARGET): $(SRCS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(SRCS)

clean:
	rm -f $(TARGET)

.PHONY: clean
