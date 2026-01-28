CXX = g++
CXXFLAGS = -Wall -std=c++11

all: main

main: main.o CompteBancaire.o
	$(CXX) $(CXXFLAGS) -o main main.o CompteBancaire.o

main.o: main.cpp CompteBancaire.h
	$(CXX) $(CXXFLAGS) -c main.cpp

CompteBancaire.o: CompteBancaire.cpp CompteBancaire.h
	$(CXX) $(CXXFLAGS) -c CompteBancaire.cpp

clean:
	rm -f main main.o CompteBancaire.o
