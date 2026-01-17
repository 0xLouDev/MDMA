CC			:= cc -Wall -Wextra -Iincludes
CF			:= -Wall -Wextra -Iincludes
OBJDIR		:= obj
SRCDIR		:= src
BINDIR		:= bin
SOURCES		:= $(shell find $(SRCDIR) -name '*.c' -type f -printf '%p\n')
SRCNAME		:= $(shell find $(SRCDIR) -name '*.c' -type f -printf '%f\n')

OBJECTS		:= $(SRCNAME:%.c=$(OBJDIR)/%.o)
TARGET		:= $(BINDIR)/MDMA

all: $(TARGET)

$(TARGET): $(OBJECTS) | $(BINDIR)
	$(CC) $(CF) -o $@ $^

$(OBJDIR)/%.o: $(SRCDIR)/%.c | $(OBJDIR)
	$(CC) $(CF) -c $< -o $@

$(OBJDIR):
	mkdir -p $(OBJDIR)
$(BINDIR):
	mkdir -p $(BINDIR)

clean:
	rm -rf $(OBJDIR) $(BINDIR)

.PHONY: all clean