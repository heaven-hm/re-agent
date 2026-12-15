/* Dynamic OpenGL 1.2+ loader (Windows & Linux) and headless mode flag. */
#include "gl_compat.h"
#include "runtime.h"

#include <SDL.h>
#include <stdlib.h>

int igi_is_headless(void)
{
    static int headless = -1;
    if (headless < 0) {
        const char *e = getenv("IGI_HEADLESS");
        headless = (e && e[0] != '\0' && e[0] != '0') ? 1 : 0;
    }
    return headless;
}

#if !defined(__APPLE__)
igi_glActiveTexture_fn p_glActiveTexture;
igi_glClientActiveTexture_fn p_glClientActiveTexture;
igi_glMultiTexCoord2f_fn p_glMultiTexCoord2f;
igi_glGenBuffers_fn p_glGenBuffers;
igi_glBindBuffer_fn p_glBindBuffer;
igi_glBufferData_fn p_glBufferData;
igi_glDeleteBuffers_fn p_glDeleteBuffers;
igi_glDrawRangeElements_fn p_glDrawRangeElements;
igi_glFogCoordPointer_fn p_glFogCoordPointer;
igi_glFogCoordf_fn p_glFogCoordf;

static void *load_gl(const char *primary, const char *fallback)
{
    void *fn = SDL_GL_GetProcAddress(primary);
    if (!fn && fallback)
        fn = SDL_GL_GetProcAddress(fallback);
    if (!fn)
        rt_fatal(NULL, "OpenGL missing required entry point: %s", primary);
    return fn;
}

void gl_compat_init(void)
{
    if (igi_is_headless())
        return;
    p_glActiveTexture = (igi_glActiveTexture_fn)load_gl("glActiveTexture", "glActiveTextureARB");
    p_glClientActiveTexture = (igi_glClientActiveTexture_fn)load_gl("glClientActiveTexture", "glClientActiveTextureARB");
    p_glMultiTexCoord2f = (igi_glMultiTexCoord2f_fn)load_gl("glMultiTexCoord2f", "glMultiTexCoord2fARB");
    p_glGenBuffers = (igi_glGenBuffers_fn)load_gl("glGenBuffers", "glGenBuffersARB");
    p_glBindBuffer = (igi_glBindBuffer_fn)load_gl("glBindBuffer", "glBindBufferARB");
    p_glBufferData = (igi_glBufferData_fn)load_gl("glBufferData", "glBufferDataARB");
    p_glDeleteBuffers = (igi_glDeleteBuffers_fn)load_gl("glDeleteBuffers", "glDeleteBuffersARB");
    p_glDrawRangeElements = (igi_glDrawRangeElements_fn)load_gl("glDrawRangeElements", "glDrawRangeElementsEXT");
    p_glFogCoordPointer = (igi_glFogCoordPointer_fn)load_gl("glFogCoordPointer", "glFogCoordPointerEXT");
    p_glFogCoordf = (igi_glFogCoordf_fn)load_gl("glFogCoordf", "glFogCoordfEXT");
}
#endif
