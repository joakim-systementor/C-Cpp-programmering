CC = g++
CFLAGS = -std=c++17 -Wall -Werror -Wpedantic
LIBS =

SRC = hello_world_c.cpp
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

clean:
	@del /q "$(OUTPUTDIR)" 
	@del /q $(PROG)


.PHONY: all clean