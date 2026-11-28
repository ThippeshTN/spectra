set(LIBRARY_NAME window)
add_library(${LIBRARY_NAME} 
    window.cpp)
 
find_package(Vulkan REQUIRED)

target_include_directories(${LIBRARY_NAME} PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/include)

target_link_libraries(${LIBRARY_NAME} PUBLIC glfw Vulkan::Vulkan)






