# 1.基本语法
+ 1.  指定最低版本，需要放到CMakeLists.txt文件最顶部
    cmake_minimun_required(VERSION <version>)

+ 2. 项目名称与语言

    project()  

+3. 添加可执行文件

    add_executable(<目标名> <源文件> ...)
eg:
    add_executable(MyApp main.cpp utils.cpp)


+ 4. 添加库文件

    add_library(<> [STATIC|SHARED|MODULE] <源文件>...)

    STATIC 静态库
    SHARED 动态库

eg:
    add_library(MyLib STATIC library.cpp)

+ 5 链接库到目标

    target_link_libraries(<目标> <库>...)

    将库链接到目标

eg:
    target_link_libraries(MyApp )

+ 6 设置变量

    set(A main.cpp)
    变量 通过${} 引用


+ 7 为目标指定头文件路径：

    target_include_directories(目标 [PUBLIC | PRIVATE | INTERFACE] <路径>...)

    PUBLIC：当前目标和依赖它的目标都能使用该路径
    PRIVATE：只有当前目标能使用
    INTERFACE：只有依赖当前目标的其他目标能使用

    target_include_directories(MyApp PRIVATE <目录>)

+ 8. 条件语句：

    if(<条件>) ... elseif(<条件>) ... else() ... endif()

+ 9. 查找库和包

    find_package()

eg：
    find_package(Boost REQUIRED)
    target_link_libraries(MyApp PRIVATE Boost::Boost)

# 2. 构建步骤
+ 1. 构建目录 
    mkdir build && cd build  
+ 2. 生成构建文件 Makefile
    cmake ..
+ 3. 编译和构建
    cmake --build .

    只编译指定的目标（如某个可执行文件或库）
    cmake --build . --target MyExecutable
+ 4. 清理中间文件
    cmake --build . --target clean
+ 5. 重新构建
    cmake .. && cmkae --build .