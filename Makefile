CXX := g++
CXXFLAGS := -std=c++17 -Wall -Wextra -pedantic

SOURCES := $(wildcard *.cpp)
BINARIES := $(SOURCES:.cpp=.exe)

.PHONY: all clean

all: $(BINARIES)

%.exe: %.cpp
	$(CXX) $(CXXFLAGS) $< -o $@

clean:
ifeq ($(OS),Windows_NT)
	del /Q *.exe 2>NUL || exit 0
else
	rm -f *.exe
endif
