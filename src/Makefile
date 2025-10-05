CC = gcc
CCFLAGS = -c -Wall -Werror -Wextra -std=c11
#CFLAGS=$(shell pkg-config --cflags check)
CFLAGS=-I/usr/include
#LIBS = $(shell pkg-config --libs check)
LIBS = -lcheck -lm -lsubunit

SOURCE = CORE/*/s21_*.c

OBJECTS = TESTS/asd.o s21_decimal.a

all: s21_decimal.a

s21_decimal.a: $(SOURCE)
	$(CC) $(CCFLAGS) $(SOURCE) 
	ar rc s21_decimal.a s21_*.o 
	ranlib s21_decimal.a

test: TESTS/asd.o s21_decimal.check
	$(CC) -o test TESTS/asd.o s21_decimal.a $(LIBS)
	./test

s21_decimal.check: $(SOURCE)
	$(CC) $(CCFLAGS) $(CFLAGS) $(SOURCE) 
	ar rc s21_decimal.a s21_*.o 
	ranlib s21_decimal.a

TESTS/asd.o: TESTS/asd.c
	$(CC) $(CFLAGS) -c TESTS/asd.c -o TESTS/asd.o

TESTS/asd.c:
	checkmk clean_mode=1 TESTS/asd.check > TESTS/asd.c

gcov_report: TESTS/asd.c $(SOURCE)
	$(CC) --coverage $(SOURCE) TESTS/asd.c -o s21_test $(shell pkg-config --cflags check) $(LIBS)
	./s21_test
	gcov -b -l -p -c *gcno
	gcovr --html --html-details -o gcov_report.html
	open gcov_report.html

rebuild: clean all 

clang:
	cp ../materials/linters/.clang-format .clang-format
	clang-format -n CORE/*/*.c *.h
	-rm -rf .clang-format

clean:
	-rm -rf *.o && rm -rf *.gcno
	-rm -rf *.a && rm -rf *.gcda
	-rm -rf *.info && rm -rf *.gcov
	-rm -rf ./test && rm -rf ./gcov_report
	-rm -rf ./report/
	-rm -rf s21_test
	-rm -rf TESTS/*.o TESTS/asd.c
	-rm -rf gcov*
