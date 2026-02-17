cmake_minimum_required(VERSION 3.20)
project(il2cpp_link LANGUAGES CXX)

# Require consumer to provide unity version
set(UNITY_VERSION "" CACHE STRING "Unity version (e.g. 6000.0.58f2)")
if(NOT UNITY_VERSION)
    message(FATAL_ERROR "Specify UNITY_VERSION (e.g. -DUNITY_VERSION=6000.0.58f2)")
endif()

# Download headers when necessary
if(NOT _IL2CPP_CACHED_VERSION STREQUAL UNITY_VERSION)
    message(STATUS "Downloading headers for Unity version ${UNITY_VERSION}")
    file(DOWNLOAD "https://raw.githubusercontent.com/nneonneo/Il2CppVersions/master/api/${UNITY_VERSION}.h"
            "${CMAKE_CURRENT_SOURCE_DIR}/include/detail/il2cpp-api.h" SHOW_PROGRESS)
    file(DOWNLOAD "https://raw.githubusercontent.com/nneonneo/Il2CppVersions/master/headers/${UNITY_VERSION}.h"
            "${CMAKE_CURRENT_SOURCE_DIR}/include/detail/il2cpp-headers.h" SHOW_PROGRESS)
    set(_IL2CPP_CACHED_VERSION "${UNITY_VERSION}" CACHE INTERNAL "")
endif()

add_library(il2cpp_link STATIC
        src/il2cpp-link.cpp
)

add_library(il2cpp::link ALIAS il2cpp_link)

target_include_directories(il2cpp_link
        PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}/include
)