CXX       := /usr/bin/g++
CXX_FLAGS := -std=c++17 -Wextra -Wpedantic -O3 -march=native -ffast-math -Wall
DB_FLAGS  := -fsanitize=address -g
HOTSPOT_FLAGS := -g -fno-omit-frame-pointer
RAYLIB_LDFLAGS := $(shell pkg-config --libs raylib)
RAYLIB_CFLAGS := $(shell pkg-config --cflags raylib)

SRC := sources
INC := includes

SRC_FILES := $(wildcard $(SRC)/*.cpp)

all: evolution

evolution: main.cpp $(SRC_FILES)
	$(CXX) $(CXX_FLAGS) $(RAYLIB_CFLAGS) $^ -o $@ $(RAYLIB_LDFLAGS) -I$(INC)

evolution_db: main.cpp $(SRC_FILES)
	$(CXX) $(CXX_FLAGS) $(DB_FLAGS) $(RAYLIB_CFLAGS) $^ -o $@ $(RAYLIB_LDFLAGS) -I$(INC)

evolution_hotspot: main.cpp $(SRC_FILES)
	$(CXX) $(CXX_FLAGS) $(HOTSPOT_FLAGS) $(RAYLIB_CFLAGS) $^ -o $@ $(RAYLIB_LDFLAGS) -I$(INC)

run: all
	./evolution

debug: evolution_db
	./evolution_db

hotspot: evolution_hotspot
	perf record -g ./evolution_hotspot
	hotspot perf.data
	rm evolution_hotspot

clean:
	rm -f evolution evolution_db

new: clean run