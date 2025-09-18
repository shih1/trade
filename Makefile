CXX := g++
CXXFLAGS := -std=c++17 -Wall -Wextra -O2

# All .cpp files in the directory
SRCS := $(wildcard *.cpp)
OBJS := $(SRCS:.cpp=.o)

# Output binary
TARGET := trade

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $@ $^

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

run: $(TARGET)
	./$(TARGET)

clean:
	rm -f $(OBJS) $(TARGET)
