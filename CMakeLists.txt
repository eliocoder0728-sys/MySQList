cmake_minimum_required(VERSION 3.10)
project(MySQList VERSION 0.1.0 LANGUAGES CXX)

# 设置C++标准
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# 设置输出目录（可选）
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/bin)

# 添加头文件搜索路径
include_directories(${CMAKE_CURRENT_SOURCE_DIR}/include)
include_directories(${CMAKE_CURRENT_SOURCE_DIR}/src)  # 允许src下子目录包含头文件

# 收集所有源文件
file(GLOB_RECURSE SRC_FILES "src/*.cpp")

# 生成可执行文件
add_executable(my_sqlist ${SRC_FILES})

# 如果有第三方库，可以在这里添加
# target_link_libraries(my_sqlist ...)

# 启用测试（后续阶段）
enable_testing()