/* Portable OpenGL header for macOS, Windows, and Linux (no Win32 SDK headers).
 *
 * macOS uses <OpenGL/gl.h> directly. Windows (opengl32.dll exports only GL 1.1)
 * and Linux use SDL2's self-contained <SDL_opengl.h> and resolve the ten GL 1.2+
 * / multitexture / VBO / fog-coord entry points via SDL_GL_GetProcAddress.
 */
#ifndef IGI_GL_COMPAT_H
#define IGI_GL_COMPAT_H

#if defined(__APPLE__)
#ifndef GL_SILENCE_DEPRECATION
#define GL_SILENCE_DEPRECATION
#endif
#include <OpenGL/gl.h>
static inline void gl_compat_init(void) {}
#else
#include <SDL_opengl.h>

#ifndef APIENTRYP
#ifdef APIENTRY
#define APIENTRYP APIENTRY *
#else
#define APIENTRYP *
#endif
#endif

typedef void (APIENTRYP igi_glActiveTexture_fn)(GLenum texture);
typedef void (APIENTRYP igi_glClientActiveTexture_fn)(GLenum texture);
typedef void (APIENTRYP igi_glMultiTexCoord2f_fn)(GLenum target, GLfloat s, GLfloat t);
typedef void (APIENTRYP igi_glGenBuffers_fn)(GLsizei n, GLuint *buffers);
typedef void (APIENTRYP igi_glBindBuffer_fn)(GLenum target, GLuint buffer);
typedef void (APIENTRYP igi_glBufferData_fn)(GLenum target, GLsizeiptr size, const void *data, GLenum usage);
typedef void (APIENTRYP igi_glDeleteBuffers_fn)(GLsizei n, const GLuint *buffers);
typedef void (APIENTRYP igi_glDrawRangeElements_fn)(GLenum mode, GLuint start, GLuint end, GLsizei count, GLenum type, const void *indices);
typedef void (APIENTRYP igi_glFogCoordPointer_fn)(GLenum type, GLsizei stride, const void *pointer);
typedef void (APIENTRYP igi_glFogCoordf_fn)(GLfloat coord);

extern igi_glActiveTexture_fn p_glActiveTexture;
extern igi_glClientActiveTexture_fn p_glClientActiveTexture;
extern igi_glMultiTexCoord2f_fn p_glMultiTexCoord2f;
extern igi_glGenBuffers_fn p_glGenBuffers;
extern igi_glBindBuffer_fn p_glBindBuffer;
extern igi_glBufferData_fn p_glBufferData;
extern igi_glDeleteBuffers_fn p_glDeleteBuffers;
extern igi_glDrawRangeElements_fn p_glDrawRangeElements;
extern igi_glFogCoordPointer_fn p_glFogCoordPointer;
extern igi_glFogCoordf_fn p_glFogCoordf;

#ifdef RQ_NO_REDIRECT
#define glActiveTexture p_glActiveTexture
#define glClientActiveTexture p_glClientActiveTexture
#define glMultiTexCoord2f p_glMultiTexCoord2f
#define glGenBuffers p_glGenBuffers
#define glBindBuffer p_glBindBuffer
#define glBufferData p_glBufferData
#define glDeleteBuffers p_glDeleteBuffers
#define glDrawRangeElements p_glDrawRangeElements
#define glFogCoordPointer p_glFogCoordPointer
#define glFogCoordf p_glFogCoordf
#endif

void gl_compat_init(void);
#endif

int igi_is_headless(void);

#endif
