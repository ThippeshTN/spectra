#ifndef CONTEXT_WINDOW_H
#define CONTEXT_WINDOW_H

#define GLFW_INCLUDE_VULKAN
#include <GLFW/glfw3.h>

#include <iostream>
#include <stdexcept>
#include <vector>
#include <cstring>
#include <cstdlib>
#include <optional>


struct QueueFamilyIndices {
    std::optional<uint32_t> graphicsFamily;

    bool isComplete() {
        return graphicsFamily.has_value();
    }
};

class window
{
public:
    window(const int screen_width, const int screen_height, const char* screen_name);
    ~window();

    void process();
    bool close();

    void init();
    void createInstance();
    void createSurface();
    void processInput();

    GLFWwindow* m_window = nullptr;
    VkInstance m_instance = VK_NULL_HANDLE;
    VkSurfaceKHR m_surface = VK_NULL_HANDLE;
    

    int m_ScreenWidth = 0;
    int m_ScreenHeight = 0;
    bool m_framebufferResized = false;

private:
    VkResult CreateDebugUtilsMessengerEXT(VkInstance instance, 
        const VkDebugUtilsMessengerCreateInfoEXT* pCreateInfo, 
        const VkAllocationCallbacks* pAllocator, 
        VkDebugUtilsMessengerEXT* pDebugMessenger);
    void DestroyDebugUtilsMessengerEXT(VkInstance instance, 
        VkDebugUtilsMessengerEXT debugMessenger, 
        const VkAllocationCallbacks* pAllocator);
    void setupDebugMessenger();
    void populateDebugMessengerCreateInfo(VkDebugUtilsMessengerCreateInfoEXT& createInfo);
    bool checkValidationLayerSupport();
    std::vector<const char*> getRequiredExtensions();

    



    const std::vector<const char*> validationLayers = {"VK_LAYER_KHRONOS_validation"};

    const bool enableValidationLayers = true;
    VkDebugUtilsMessengerEXT m_debugMessenger = VK_NULL_HANDLE;

//Physical Device
    void pickPhysicalDevice();
    bool window::isDeviceSuitable(VkPhysicalDevice device);
    QueueFamilyIndices findQueueFamilies(VkPhysicalDevice device);

    VkPhysicalDevice m_physicalDevice = VK_NULL_HANDLE;


//Logical Device
    void createLogicalDevice();
    VkDevice m_LogicalDevice;
    VkQueue m_graphicsQueue;

};

#endif // CONTEXT_WINDOW_H
