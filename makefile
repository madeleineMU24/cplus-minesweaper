EXECUTABLE = game
CC = g++
CFLAGS = -Wall -g -std=c++17
SOURCES = main.cpp Board.cpp Game.cpp InputHandler.cpp
OBJDIR = build
OBJECTS = $(addprefix $(OBJDIR)/, $(SOURCES:.cpp=.o))

TARGET = $(OBJDIR)/$(EXECUTABLE)
 
.PHONY: all
all: $(TARGET)
 
$(TARGET): $(OBJECTS)
				$(CC) $(CFLAGS) $(OBJECTS) -o $(TARGET)
 
$(OBJDIR)/%.o: %.cpp | $(OBJDIR)
				$(CC) $(CFLAGS) -c $< -o $@

$(OBJDIR):
	mkdir -p $(OBJDIR)

.PHONY: clean
clean:
				rm -rf $(OBJECTS)