#include "renderer.h"
#include "window.h"

int main(void)
{
    GLFWwindow *window = window_create(800, 600, "EnCoRe - OpenGL");

    if (window == NULL) {
        return 1;
    }

    renderer_init();

    while (!window_should_close(window)) {
        renderer_draw();
        window_swap_buffers(window);
        window_poll_events();
    }

    window_destroy(window);
    return 0;
}
