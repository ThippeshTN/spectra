
add_executable(${PROJECT_NAME} 
        core/application.cpp
        window/window.cpp)

find_package(Vulkan REQUIRED)

target_link_libraries(${PROJECT_NAME} PUBLIC 
        glfw
        Vulkan::Vulkan)

target_include_directories(${PROJECT_NAME} PUBLIC 
        ${CMAKE_CURRENT_SOURCE_DIR}/window/include)