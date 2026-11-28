#ifndef CONTEXT_WINDOW_H
#define CONTEXT_WINDOW_H

#define GLFW_INCLUDE_VULKAN
#include <GLFW/glfw3.h>

class Window
{
public:
    Window(const int screen_width, const int screen_height, const char* screen_name);
    ~Window();

    void process();
    bool close();

    void init();
    void createInstance();
    void createSurface();
    void processInput();

    GLFWwindow* m_window = nullptr;
    VkInstance m_instance = VK_NULL_HANDLE;
    VkSurfaceKHR m_surface = VK_NULL_HANDLE;
    VkDebugUtilsMessengerEXT m_debugMessenger = VK_NULL_HANDLE;

    int m_ScreenWidth = 0;
    int m_ScreenHeight = 0;
    bool m_framebufferResized = false;
};

#endif // CONTEXT_WINDOW_H
