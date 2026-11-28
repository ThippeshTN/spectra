#include <iostream>
#include "window.h"

int main()
{
    window app_window(1280, 780, "sprecta");


    while (!glfwWindowShouldClose(app_window.m_window)) 
    {
        glfwPollEvents();
    }


}