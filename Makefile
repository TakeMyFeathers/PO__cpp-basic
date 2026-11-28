CXX := g++
CXXFLAGS := -Wall -Wextra -std=c++17 -I./src

SRCDIR := src
OBJDIR := build

TARGETS := main compare

MAIN_SOURCES := $(filter-out src/compare.cpp, $(wildcard $(SRCDIR)/*.cpp))
COMPARE_SOURCES := $(SRCDIR)/compare.cpp

MAIN_OBJECTS := $(patsubst $(SRCDIR)/%.cpp,$(OBJDIR)/%.o,$(MAIN_SOURCES))
COMPARE_OBJECTS := $(patsubst $(SRCDIR)/%.cpp,$(OBJDIR)/%.o,$(COMPARE_SOURCES))

.PHONY: all clean

all: main compare

main: $(MAIN_OBJECTS)
	$(CXX) $^ -o $@

compare: $(COMPARE_OBJECTS)
	$(CXX) $^ -o $@

$(OBJDIR)/%.o: $(SRCDIR)/%.cpp
	mkdir -p $(OBJDIR)
	$(CXX) $(CXXFLAGS) -MMD -MP -c $< -o $@

-include $(OBJECTS:.o=.d)

clean:
	rm -rf $(OBJDIR) $(TARGETS)
