CXX ?= g++
CXXFLAGS ?= -std=c++17 -Wall -Wextra -pedantic -Iinclude

TARGET := bin/test
SOURCES := \
	source/basamak.cpp \
	source/sayi.cpp \
	source/dugum.cpp \
	source/sayilarlistesi.cpp \
	source/test.cpp

.PHONY: TUM all compile run demo clean

TUM: compile run

all: compile

compile: $(TARGET)

$(TARGET): $(SOURCES)
	mkdir -p bin
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(SOURCES)

run: compile
	./$(TARGET) source/sayilar.txt

demo: compile
	./$(TARGET) source/sayilar.txt --demo

clean:
	rm -rf bin build lib
