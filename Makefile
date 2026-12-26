CMAKE := cmake
GDB := gdb

BUILD_DIR := build
BUILD_TYPE := Debug
TARGET := $(BUILD_DIR)/encore

.PHONY: all configure build run debug clean

# Configure and compile
all: configure build

configure:
	$(CMAKE) -S . -B $(BUILD_DIR) -DCMAKE_BUILD_TYPE=$(BUILD_TYPE)

build:
	$(CMAKE) --build $(BUILD_DIR)

# Run the application
run: all
	./$(TARGET)

# Launch GDB with debugging symbols
debug: all
	$(GDB) --args ./$(TARGET)

# Remove generated build files
clean:
	$(CMAKE) -E rm -rf $(BUILD_DIR)
