set(LIBRARY_NAME window)
add_library(${LIBRARY_NAME} 
    window.cpp)

target_link_libraries(${LIBRARY_NAME} PUBLIC glfw)

target_include_directories(${LIBRARY_NAME} PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}\include)