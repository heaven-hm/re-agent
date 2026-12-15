/*
 * Project I.G.I. (2000) - declarations the retail image imports.
 *
 * The original executable was built against the Windows headers and the
 * MSVC runtime. This reconstruction is checked on a host that has neither,
 * so the handful of Windows types and entry points the recovered code
 * mentions are declared here. On Windows the real headers are used instead.
 */
#ifndef IGI_WIN32_H
#define IGI_WIN32_H

#ifdef _WIN32

#include <windows.h>

#else

#include <stddef.h>
#include <stdint.h>

/* Types named in the recovered signatures. */
typedef const char *LPCSTR;
typedef char *LPSTR;
typedef const uint16_t *LPCWSTR;
typedef uint16_t *LPWSTR;
typedef int32_t LRESULT;
typedef void *HWND;
typedef void *HINSTANCE;
typedef void *HMODULE;
typedef void *HANDLE;
typedef uint32_t WPARAM;
typedef int32_t LPARAM;
typedef uint32_t UINT;
typedef int32_t BOOL;
typedef uint32_t DWORD;
typedef uint16_t WORD;
typedef uint8_t BYTE;
typedef uint16_t WCHAR;
typedef void *LPVOID;
typedef void *HDC;
typedef void *HGDIOBJ;
typedef void *HICON;
typedef void *HCURSOR;
typedef void *HMENU;
typedef void *HBRUSH;
typedef void *HFONT;
typedef void *HBITMAP;
typedef uint32_t COLORREF;
typedef uint16_t ATOM;
typedef int32_t LONG;
typedef struct {
    uint32_t dwLowDateTime;
    uint32_t dwHighDateTime;
} FILETIME;

/* x87 pseudo-intrinsics printed by the decompiler. */
double fsin(double);
double fcos(double);
double fptan(double);
double fpatan(double, double);
double fscale(double, double);
double f2xm1(double);
double log2(double);
float SQRT(float);
float ABS(float);
float ROUND(float);
#define NAN (0.0f / 0.0f)

#endif

#endif
