CC := gcc
SRC := $(shell find . -type f -name "*.c")
OUT := gtkapp
CFLAGS := $(shell pkg-config --cflags gtk4)
LIB := $(shell pkg-config --libs gtk4)

$(OUT) : $(SRC)
	$(CC) $(SRC) -o $(OUT) $(CFLAGS) $(LIB)

clean :
	rm -rf $(OUT)
