CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -Wpedantic

TARGET = task3
OBJS = main.o Figure.o Circle.o Square.o FixedCut.o CutCircle.o CutSquare.o

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)

main.o: main.cpp Figure.h Circle.h Square.h FixedCut.h CutCircle.h CutSquare.h
	$(CXX) $(CXXFLAGS) -c main.cpp

Figure.o: Figure.cpp Figure.h
	$(CXX) $(CXXFLAGS) -c Figure.cpp

Circle.o: Circle.cpp Circle.h Figure.h
	$(CXX) $(CXXFLAGS) -c Circle.cpp

Square.o: Square.cpp Square.h Figure.h
	$(CXX) $(CXXFLAGS) -c Square.cpp

FixedCut.o: FixedCut.cpp FixedCut.h Figure.h
	$(CXX) $(CXXFLAGS) -c FixedCut.cpp

CutCircle.o: CutCircle.cpp CutCircle.h Circle.h FixedCut.h Figure.h
	$(CXX) $(CXXFLAGS) -c CutCircle.cpp

CutSquare.o: CutSquare.cpp CutSquare.h Square.h FixedCut.h Figure.h
	$(CXX) $(CXXFLAGS) -c CutSquare.cpp

clean:
	rm -f $(TARGET) $(OBJS)
