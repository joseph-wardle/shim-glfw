cmake_minimum_required(VERSION 4.0)
project(shim_glfw)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

set(GLFW_IMPORTED_TARGET glfw::glfw)

find_package(glfw3 CONFIG QUIET)

if (glfw3_FOUND)
    message(STATUS "Found GLFW via CMake package 'glfw3'.")

    if (TARGET glfw)
        add_library(${GLFW_IMPORTED_TARGET} ALIAS glfw)
    elseif (TARGET glfw3::glfw)
        add_library(${GLFW_IMPORTED_TARGET} ALIAS glfw3::glfw)
    elseif (TARGET glfw3)
        add_library(${GLFW_IMPORTED_TARGET} ALIAS glfw3)
    endif()
endif()

if (NOT TARGET ${GLFW_IMPORTED_TARGET})
    find_package(PkgConfig QUIET)
    if (PkgConfig_FOUND)
        pkg_check_modules(GLFW3 QUIET glfw3)
        if (GLFW3_FOUND)
            message(STATUS "Found GLFW via pkg-config (glfw3).")

            add_library(${GLFW_IMPORTED_TARGET} INTERFACE IMPORTED)
            target_include_directories(${GLFW_IMPORTED_TARGET}
                    INTERFACE
                    ${GLFW3_INCLUDE_DIRS}
            )
            target_link_libraries(${GLFW_IMPORTED_TARGET}
                    INTERFACE
                    ${GLFW3_LIBRARIES}
            )
        endif()
    endif()
endif()

if (NOT TARGET ${GLFW_IMPORTED_TARGET})
    message(STATUS "GLFW not found locally; fetching via CPM.cmake")

    include(get_cpm.cmake)

    CPMAddPackage(
            NAME glfw
            GITHUB_REPOSITORY glfw/glfw
            GIT_TAG 3.4
            OPTIONS
            "GLFW_BUILD_EXAMPLES OFF"
            "GLFW_BUILD_TESTS OFF"
            "GLFW_BUILD_DOCS OFF"
            "GLFW_INSTALL OFF"
    )

    if (TARGET glfw)
        add_library(${GLFW_IMPORTED_TARGET} ALIAS glfw)
    else()
        message(FATAL_ERROR
                "CPM was unable to add GLFW 3.4; target 'glfw' was not created.")
    endif()
endif()

if (NOT TARGET ${GLFW_IMPORTED_TARGET})
    message(FATAL_ERROR
            "GLFW was not found or fetched. Cannot continue.")
endif()

add_library(shim_glfw STATIC)
target_link_libraries(shim_glfw PRIVATE ${GLFW_IMPORTED_TARGET})

set_target_properties(shim_glfw PROPERTIES CXX_SCAN_FOR_MODULES ON)

target_sources(shim_glfw
        PUBLIC
        FILE_SET cxx_modules
        TYPE CXX_MODULES
        BASE_DIRS ${CMAKE_CURRENT_SOURCE_DIR}
        FILES
        ${CMAKE_CURRENT_SOURCE_DIR}/glfw.cppm
)
