CXX = g++
CXXFLAGS_DEV = -std=c++17 -Wall -Wextra
CXXFLAGS_PERF = -std=c++17 -O3 -g -fno-omit-frame-pointer

.PHONY: run stat profile clean

run: main
	./main

main: main.cpp SudokuEngine.cpp SudokuEngine.h
	$(CXX) $(CXXFLAGS_DEV) main.cpp SudokuEngine.cpp -o main

main_perf: main.cpp SudokuEngine.cpp SudokuEngine.h
	$(CXX) $(CXXFLAGS_PERF) main.cpp SudokuEngine.cpp -o main_perf

stat: main_perf
	perf stat -e cycles,instructions,branches,branch-misses,cache-references,cache-misses ./main_perf

profile: main_perf
	perf record -g ./main_perf
	perf report


clean:
	rm -f main main_perf perf.data perf.data.old
