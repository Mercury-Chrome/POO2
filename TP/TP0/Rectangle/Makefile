CXX = g++
CXXFLAGS = -Wall -std=c++11

all: main

main: main.o Rectangle.o
	$(CXX) $(CXXFLAGS) -o main main.o Rectangle.o

main.o: main.cpp Rectangle.h
	$(CXX) $(CXXFLAGS) -c main.cpp

Rectangle.o: Rectangle.cpp Rectangle.h
	$(CXX) $(CXXFLAGS) -c Rectangle.cpp

clean:
	rm -f main main.o Rectangle.o
