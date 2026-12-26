#include "window.h"

#include <stdio.h>

GLFWwindow *window_create(int width, int height, const char *title)
{
    if (!glfwInit()) {
        fprintf(stderr, "Error: failed to initialise GLFW.\n");
        return NULL;
    }

    GLFWwindow *window = glfwCreateWindow(width, height, title, NULL, NULL);
    if (window == NULL) {
        fprintf(stderr, "Error: failed to create GLFW window.\n");
        glfwTerminate();
        return NULL;
    }

    glfwMakeContextCurrent(window);
    glfwSwapInterval(1);
    return window;
}

void window_poll_events(void)
{
    glfwPollEvents();
}

void window_swap_buffers(GLFWwindow *window)
{
    glfwSwapBuffers(window);
}

int window_should_close(GLFWwindow *window)
{
    return glfwWindowShouldClose(window);
}

void window_destroy(GLFWwindow *window)
{
    glfwDestroyWindow(window);
    glfwTerminate();
}
