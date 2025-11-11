# 定义编译器和编译选项
CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -g

# 目标文件名 (可执行文件名)
TARGET = linked_list_test

# 源文件列表
SOURCES = linked_list.cpp main.cpp

# --- 编译规则 ---
# 默认目标：生成可执行文件
all: $(TARGET)

$(TARGET): $(SOURCES)
	$(CXX) $(CXXFLAGS) $(SOURCES) -o $(TARGET)

# --- 清理规则 ---
clean:
	# Windows/MSYS/MinGW 环境下，使用 rm -f 删除可执行文件和对象文件
	rm -f $(TARGET) *.o

.PHONY: all clean