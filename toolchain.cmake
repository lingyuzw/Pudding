# 告诉 CMake：目标系统是 Linux（交叉编译）
set(CMAKE_SYSTEM_NAME Linux)
set(CMAKE_SYSTEM_PROCESSOR arm)

# 交叉编译工具链路径
set(TOOLS "/home/me/rv1106_pudding/toolchains")

# 指定交叉编译器
set(CMAKE_C_COMPILER   "${TOOLS}/bin/arm-rockchip830-linux-uclibcgnueabihf-gcc")
set(CMAKE_CXX_COMPILER "${TOOLS}/bin/arm-rockchip830-linux-uclibcgnueabihf-g++")

# 指定 sysroot（让 CMake 自动找 include/lib）
set(CMAKE_SYSROOT "${SYSROOT}")
