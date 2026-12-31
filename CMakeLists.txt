
cmake_minimum_required(VERSION 3.25)

project(CoolBot VERSION 1.0.0)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Disable dependency tests
set(BUILD_TESTING OFF CACHE BOOL "" FORCE)

file(GLOB_RECURSE SOURCES CONFIGURE_DEPENDS
    src/*.cpp
)

add_library(${PROJECT_NAME} SHARED ${SOURCES})

add_subdirectory($ENV{GEODE_SDK} ${CMAKE_CURRENT_BINARY_DIR}/geode)

CPMAddPackage(
    NAME GDReplayFormat
    GITHUB_REPOSITORY maxnut/GDReplayFormat
    GIT_TAG gdr2
)

CPMAddPackage(
    NAME GDRConverter
    GITHUB_REPOSITORY maxnut/GDR-converter
    GIT_TAG main
)

target_link_libraries(${PROJECT_NAME}
    PRIVATE
    GDRconverter
    libGDR
)

setup_geode_mod(${PROJECT_NAME})
