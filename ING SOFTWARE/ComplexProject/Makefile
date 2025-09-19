
CXX = g++
CXXFLAGS = -std=c++11 -Wall -Wextra

SOURCES = NumComplex.cpp Complex.cpp TestComplex.cpp main.cpp
OBJECTS = $(SOURCES:.cpp=.o)
TARGET = test_complex

all: $(TARGET)

$(TARGET): $(OBJECTS)
	$(CXX) $(OBJECTS) -o $(TARGET)

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -f $(OBJECTS) $(TARGET)

run: $(TARGET)
	./$(TARGET)

.PHONY: all clean run