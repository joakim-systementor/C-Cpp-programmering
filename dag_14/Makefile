CC = g++
CFLAGS = -std=c++17 -Wall -Werror -Wpedantic
LIBS =

SRC = examples.cpp
# detta är h-filer
HEADERS =
PROG = prog.exe

OUTPUTDIR = obj

OBJS = $(addprefix $(OUTPUTDIR)/, $(SRC:.cpp=.o))


all: $(OUTPUTDIR) $(PROG)

$(PROG): $(OBJS) 
	$(CC) -o $@ $^ $(CFLAGS)

$(OUTPUTDIR)/%.o: %.cpp $(HEADERS)
	$(CC) -c -o $@ $< $(CFLAGS)


$(OUTPUTDIR):
	@mkdir "$(OUTPUTDIR)"

run: $(PROG)
	./$(PROG)

clean:
	@rm -rf "$(OUTPUTDIR)" 
	@rm -f $(PROG)


.PHONY: all clean run