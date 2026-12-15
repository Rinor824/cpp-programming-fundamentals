cmake_minimum_required(VERSION 3.5)

project(Ceaser LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(Ceaser Caeser.cpp)

include(GNUInstallDirs)
install(TARGETS Ceaser
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)
