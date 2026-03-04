CC = gcc
CFLAGS = -Wall -Wextra -Werror
LIBS = -lm
TARGET = ../../build/Quest_3
SRCS = main_executable_module.c ../data_libs/data_io.c ../data_libs/data_stat.c ../data_module/data_process.c ../yet_another_decision_module/decision.c

all: $(TARGET)

$(TARGET): $(SRCS)
	mkdir -p ../../build
	$(CC) $(CFLAGS) -I../data_libs -I../data_module -I../yet_another_decision_module $(SRCS) $(LIBS) -o $@

clean:
	rm -f $(TARGET)

rebuild: clean all

.PHONY: all clean rebuild