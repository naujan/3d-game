CXX = g++
CXXFLAGS = -Wall -Wextra
LDLIBS = -lraylib

SRC = $(wildcard *.cpp)
HEADERS = $(wildcard *.h)

main: $(SRC) $(HEADERS)
	$(CXX) $(CXXFLAGS) $(SRC) -o main $(LDLIBS)

