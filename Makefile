CC     = gcc
CFLAGS = -std=c99 -Wall -O2

all: grade_app

grade_app: src/main.c src/grade.c src/grade.h
	$(CC) $(CFLAGS) -o $@ src/main.c src/grade.c -lm

test_runner: tests/test_grade.c src/grade.c src/grade.h
	$(CC) $(CFLAGS) -Isrc -o $@ tests/test_grade.c src/grade.c -lm

bubble_sort_count_demo: tests/bubble_sort_count_demo.c src/grade.c src/grade.h
	$(CC) $(CFLAGS) -Isrc -o $@ tests/bubble_sort_count_demo.c src/grade.c -lm

test: test_runner
	./test_runner

demo-bubble-sort-count: bubble_sort_count_demo
	./bubble_sort_count_demo

run: grade_app
	echo "5 78 92 55 61 88" | ./grade_app

clean:
	rm -f grade_app test_runner bubble_sort_count_demo

.PHONY: all test demo-bubble-sort-count run clean
