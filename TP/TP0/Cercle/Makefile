CXX = g++
CXXFLAGS = -Wall -std=c++11

all: main

main: main.o Cercle.o
	$(CXX) $(CXXFLAGS) -o main main.o Cercle.o

main.o: main.cpp Cercle.h
	$(CXX) $(CXXFLAGS) -c main.cpp

Cercle.o: Cercle.cpp Cercle.h
	$(CXX) $(CXXFLAGS) -c Cercle.cpp

clean:
	rm -f main main.o Cercle.o
