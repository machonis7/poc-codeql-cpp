CXX := g++
CXXFLAGS := -std=c++17 -Wall -Wextra -Iinclude

SRCS := $(wildcard src/*.cpp)
TARGET := bin/poc_app

all: $(TARGET)

$(TARGET): $(SRCS)
	mkdir -p bin
	$(CXX) $(CXXFLAGS) $(SRCS) -o $(TARGET)

test: tests/test_runner.cpp src/input_reader.cpp src/command_runner.cpp
	mkdir -p bin
	$(CXX) $(CXXFLAGS) tests/test_runner.cpp src/input_reader.cpp src/command_runner.cpp -o bin/poc_tests
	./bin/poc_tests

clean:
	rm -rf bin
