# 最小版本
cmake_minimum_required(VERSION 3.10)

# 项目名称
project(MyProject)

# 设置C++标准 ，并强制使用
set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# 添加全局头文件搜索路径
include_directories(${PROJECT_SOURCE_DIR}/inc)

# 创建库 MyLib
add_library(MyLib src/mylib.cpp)

#创建可执行文件 MyApp 
add_executable(MyApp src/main.cpp)

#链接库到目标
target_link_libraries(MyApp MyLib)

