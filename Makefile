# Makefile N2 -- исполняемый файл в bin/, объектные файлы в bin/obj/
# Практическая работа №9, вариант 2

CXX      = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -O2
LDFLAGS  =
BINDIR   = bin
OBJDIR   = bin/obj
TARGET   = $(BINDIR)/app.exe
OBJ      = $(OBJDIR)/testcmp.o $(OBJDIR)/mycomplex.o

.PHONY: all clean

all: $(TARGET)

$(TARGET): $(OBJ)
	$(CXX) $(LDFLAGS) -o $@ $^

$(OBJDIR)/testcmp.o: testcmp.cpp mycomplex.h | $(OBJDIR)
	$(CXX) $(CXXFLAGS) -c $< -o $@

$(OBJDIR)/mycomplex.o: mycomplex.cpp mycomplex.h | $(OBJDIR)
	$(CXX) $(CXXFLAGS) -c $< -o $@

$(OBJDIR):
	mkdir -p $(OBJDIR)

clean:
	rm -f $(OBJ) $(TARGET)
	rmdir $(OBJDIR) 2>/dev/null || true
	rmdir $(BINDIR) 2>/dev/null || true
