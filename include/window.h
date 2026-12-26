#ifndef ENCORE_WINDOW_H
#define ENCORE_WINDOW_H

#include <GLFW/glfw3.h>

GLFWwindow *window_create(int width, int height, const char *title);
void window_poll_events(void);
void window_swap_buffers(GLFWwindow *window);
int window_should_close(GLFWwindow *window);
void window_destroy(GLFWwindow *window);

#endif
