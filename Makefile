# Makefile N1 -- сборка в текущем каталоге
# Практическая работа №9, вариант 1

CXX      = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -O2
LDFLAGS  =
TARGET   = app.exe
OBJ      = testcmp.o mycomplex.o

.PHONY: all clean

all: $(TARGET)

$(TARGET): $(OBJ)
	$(CXX) $(LDFLAGS) -o $@ $^

testcmp.o: testcmp.cpp mycomplex.h
	$(CXX) $(CXXFLAGS) -c $< -o $@

mycomplex.o: mycomplex.cpp mycomplex.h
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ) $(TARGET)
