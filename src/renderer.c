#include "renderer.h"

#include <GLFW/glfw3.h>

void renderer_init(void)
{
    glClearColor(0.08f, 0.12f, 0.18f, 1.0f);
}

void renderer_draw(void)
{
    glClear(GL_COLOR_BUFFER_BIT);
}
