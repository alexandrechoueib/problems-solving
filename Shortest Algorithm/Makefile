CXX = g++
CXXFLAGS = -Wall -Wextra -std=c++23
TARGET = shortestRoute
SRCS = shortestRoute.cpp shortestAlgorithm.cpp
OBJS = $(SRCS:.cpp=.o)

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $@ $^

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $<

clean:
	rm -f $(OBJS) $(TARGET)

.PHONY: all clean
