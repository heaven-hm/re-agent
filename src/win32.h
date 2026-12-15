/*
 * Project I.G.I. (2000) - types the retail image names.
 *
 * The original executable was built against the Windows headers and the
 * MSVC runtime. This reconstruction is compiled on hosts that have neither,
 * so the Windows types and CRT structures the recovered code mentions are
 * declared here. `platform/` supplies the imported functions themselves.
 *
 * Nothing here is copied from the Windows SDK: these are the widths the
 * 32-bit target uses, written out so the tree can be compiled anywhere.
 */
#ifndef IGI_WIN32_H
#define IGI_WIN32_H

#include <stddef.h>
#include <stdint.h>

#ifdef _WIN32

#include <windows.h>

#else

/* ------------- scalar types -------------------------------------------- */

typedef const char *LPCSTR;
typedef char *LPSTR;
typedef const uint16_t *LPCWSTR;
typedef uint16_t *LPWSTR;
typedef int32_t LRESULT;
typedef uint32_t WPARAM;
typedef int32_t LPARAM;
typedef uint32_t UINT;
typedef int32_t BOOL;
typedef uint32_t DWORD;
typedef uint16_t WORD;
typedef uint8_t BYTE;
typedef uint16_t WCHAR;
typedef char CHAR;
typedef void *PVOID;
typedef void *LPVOID;
typedef void *LPCVOID;
typedef uint32_t COLORREF;
typedef uint16_t ATOM;
typedef int32_t LONG;
typedef uint32_t ULONG;
typedef uint32_t LCID;
typedef int32_t errno_t;
typedef uint32_t MMRESULT;
typedef uint32_t MCIERROR;
typedef int32_t HRESULT;
typedef uintptr_t UINT_PTR;
typedef uintptr_t ULONG_PTR;
typedef intptr_t LONG_PTR;
typedef intptr_t INT_PTR;
typedef uintptr_t DWORD_PTR;

/* ------------- handles -------------------------------------------------- */

typedef struct HWND__ { uint8_t unused; } HWND__, *HWND;
typedef struct HINSTANCE__ { uint8_t unused; } *HINSTANCE;
typedef struct HMODULE__ { uint8_t unused; } *HMODULE;
typedef void *HANDLE;
typedef void *HDC;
typedef void *HGDIOBJ;
typedef void *HICON;
typedef void *HCURSOR;
typedef void *HMENU;
typedef void *HBRUSH;
typedef void *HFONT;
typedef void *HBITMAP;
typedef struct HMIXER__ { uint8_t unused; } *HMIXER;
typedef HMIXER *LPHMIXER;
typedef struct HMIXER__ *HMIXEROBJ;

/* ------------- pointer aliases ------------------------------------------ */

typedef char *LPCH;
typedef int8_t sbyte;
typedef uint16_t *LPWCH;
typedef int32_t *LPBOOL;
typedef uint16_t *LPWORD;
typedef uint32_t *LPDWORD;
typedef int32_t *PLONG;
typedef int32_t *LPLONG;
typedef uint32_t (*FARPROC)();
typedef void *LPUNKNOWN;

/* ------------- small structures ---------------------------------------- */

typedef struct {
    uint32_t dwLowDateTime;
    uint32_t dwHighDateTime;
} FILETIME;
typedef FILETIME *LPFILETIME;

typedef struct tagPOINT {
    LONG x;
    LONG y;
} POINT, *LPPOINT, tagPOINT;

typedef struct tagRECT {
    LONG left;
    LONG top;
    LONG right;
    LONG bottom;
} RECT, *LPRECT, tagRECT;

typedef struct tagMSG {
    HWND hwnd;
    UINT message;
    WPARAM wParam;
    LPARAM lParam;
    DWORD time;
    POINT pt;
} MSG, tagMSG;

typedef struct {
    UINT style;
    void *lpfnWndProc;
    int32_t cbClsExtra;
    int32_t cbWndExtra;
    HINSTANCE hInstance;
    HICON hIcon;
    HCURSOR hCursor;
    HBRUSH hbrBackground;
    LPCSTR lpszMenuName;
    const char *lpszClassName;
} WNDCLASSA, tagWNDCLASSA;

typedef struct {
    union {
        struct {
            uint32_t LowPart;
            int32_t HighPart;
        } u;
        int64_t QuadPart;
    } v;
} LARGE_INTEGER, *PLARGE_INTEGER;

typedef struct {
    uint32_t Internal;
    uint32_t InternalHigh;
    uint32_t Offset;
    uint32_t OffsetHigh;
    HANDLE hEvent;
} OVERLAPPED, *LPOVERLAPPED;

typedef struct {
    uint32_t Data1;
    uint16_t Data2;
    uint16_t Data3;
    uint8_t Data4[8];
} IID, *LPIID;

typedef struct {
    uint32_t nLength;
    LPVOID lpSecurityDescriptor;
    BOOL bInheritHandle;
} SECURITY_ATTRIBUTES, *LPSECURITY_ATTRIBUTES, _SECURITY_ATTRIBUTES;

typedef struct {
    uint16_t wYear;
    uint16_t wMonth;
    uint16_t wDayOfWeek;
    uint16_t wDay;
    uint16_t wHour;
    uint16_t wMinute;
    uint16_t wSecond;
    uint16_t wMilliseconds;
} SYSTEMTIME, *PSYSTEMTIME, _SYSTEMTIME;

typedef struct {
    uint32_t dwFileAttributes;
    FILETIME ftCreationTime;
    FILETIME ftLastAccessTime;
    FILETIME ftLastWriteTime;
    uint32_t nFileSizeHigh;
    uint32_t nFileSizeLow;
    uint32_t dwReserved0;
    uint32_t dwReserved1;
    char cFileName[260];
    char cAlternateFileName[14];
} WIN32_FIND_DATAA, *LPWIN32_FIND_DATAA, _WIN32_FIND_DATAA;

typedef struct {
    uint32_t dwOSVersionInfoSize;
    uint32_t dwMajorVersion;
    uint32_t dwMinorVersion;
    uint32_t dwBuildNumber;
    uint32_t dwPlatformId;
    char szCSDVersion[128];
} OSVERSIONINFOA, *LPOSVERSIONINFOA;

typedef struct {
    uint32_t cb;
    char *lpReserved;
    char *lpDesktop;
    char *lpTitle;
    uint32_t dwX;
    uint32_t dwY;
    uint32_t dwXSize;
    uint32_t dwYSize;
    uint32_t dwXCountChars;
    uint32_t dwYCountChars;
    uint32_t dwFillAttribute;
    uint32_t dwFlags;
    uint16_t wShowWindow;
    uint16_t cbReserved2;
    uint8_t *lpReserved2;
    HANDLE hStdInput;
    HANDLE hStdOutput;
    HANDLE hStdError;
} STARTUPINFOA, *LPSTARTUPINFOA, _STARTUPINFOA;

typedef struct {
    uint32_t MaxCharSize;
    uint8_t DefaultChar[2];
    uint8_t LeadByte[12];
} cpinfo, _cpinfo;

/* The recovered CRT helpers read the MSVC FILE layout, which differs from
 * the host libc's FILE. This structure carries the fields they use. */
typedef struct IGI_FILE {
    uint32_t _flag;
    char *_base;
    char *_ptr;
    int32_t _cnt;
    int32_t _file;
    char *_tmpfname;
} IGI_FILE;

/* ------------------- multimedia mixer structures ------------------------ */

typedef struct tagMIXERLINEA {
    uint32_t cbStruct;
    uint32_t dwDestination;
    uint32_t dwSource;
    uint32_t dwLineID;
    uint32_t fdwLine;
    uint32_t dwUser;
    uint32_t dwComponentType;
    uint32_t cChannels;
    uint32_t cConnections;
    uint32_t cControls;
    char szShortName[16];
    char szName[64];
    struct {
        uint32_t dwType;
        uint32_t dwDeviceID;
        uint16_t wMid;
        uint16_t wPid;
        uint32_t vDriverVersion;
        char szPname[32];
    } Target;
    uint32_t dwControlID;
    uint32_t dwControlType;
    uint32_t fdwControl;
    uint32_t cMultipleItems;
    struct {
        int32_t lMinimum;
        int32_t lMaximum;
    } Bounds;
    struct {
        uint32_t cSteps;
        uint32_t cbCustomData;
        uint32_t dwReserved[6];
    } Metrics;
    uint32_t cbmxctrl;
    struct tagMIXERLINEA *pamxctrl;
    uint32_t cbDetails;
    struct tagMIXERLINEA *paDetails;
    union {
        void *hwndOwner;
        uint32_t cMultipleItems;
    } u;
} MIXERLINEA, MIXERCONTROLA, MIXERLINECONTROLSA, MIXERCAPSA,
  tagMIXERLINEA, tagMIXERCONTROLA, tagMIXERLINECONTROLSA,
  *LPMIXERLINEA, *LPMIXERCONTROLA, *LPMIXERLINECONTROLSA, *LPMIXERCAPSA;

typedef struct {
    uint32_t cbStruct;
    uint32_t dwControlID;
    uint32_t cChannels;
    uint32_t cMultipleItems;
    uint32_t cbDetails;
    MIXERLINEA *paDetails;
    union {
        void *hwndOwner;
        uint32_t cMultipleItems;
    } u;
} MIXERCONTROLDETAILS, tMIXERCONTROLDETAILS, *LPMIXERCONTROLDETAILS;

/* --------------------------- display mode ------------------------------- */

typedef struct {
    char dmDeviceName[32];
    uint16_t dmSpecVersion;
    uint16_t dmDriverVersion;
    uint16_t dmSize;
    uint16_t dmDriverExtra;
    uint32_t dmFields;
    int32_t dmPositionX;
    int32_t dmPositionY;
    uint32_t dmDisplayOrientation;
    uint32_t dmDisplayFixedOutput;
    int16_t dmColor;
    int16_t dmDuplex;
    int16_t dmYResolution;
    int16_t dmTTOption;
    int16_t dmCollate;
    char dmFormName[32];
    uint16_t dmLogPixels;
    uint32_t dmBitsPerPel;
    uint32_t dmPelsWidth;
    uint32_t dmPelsHeight;
    uint32_t dmDisplayFlags;
    uint32_t dmDisplayFrequency;
} DEVMODEA, *LPDEVMODEA;

/* ---------------------- structured exception handling ------------------- */

typedef struct {
    uint32_t ExceptionCode;
    uint32_t ExceptionFlags;
    void *ExceptionRecord;
    void *ExceptionAddress;
    uint32_t NumberParameters;
    uint32_t __unusedAlignment;
    uint32_t ExceptionInformation[15];
} EXCEPTION_RECORD;
typedef EXCEPTION_RECORD *PEXCEPTION_RECORD;

typedef struct {
    uint32_t placeholder[64];
} CONTEXT;
typedef CONTEXT *PCONTEXT;

typedef struct {
    PEXCEPTION_RECORD ExceptionRecord;
    PCONTEXT ContextRecord;
} _EXCEPTION_POINTERS;
typedef _EXCEPTION_POINTERS *PEXCEPTION_POINTERS;

#endif /* !_WIN32 */

/* Ghidra calls an unrecovered 10-byte value `unkbyte10`; on this target it is
 * an x87 extended-precision number. `int3`/`uint3` are three-byte integers,
 * carried in 32 bits. */
typedef long double unkbyte10;
typedef uint32_t int3;
typedef uint32_t uint3;
typedef uint32_t unkint10;

/* ------------------- x87 pseudo-intrinsics ------------------------------ */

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

/* Ghidra prints `NAN(x)` for the x87 unordered comparison. */
static inline int igi_nan_cmp(double value) { return value != value; }

#define NAN (__builtin_nanf(""))

/* Windows keeps the SEH registration chain in this thread-local global. */
extern void *ExceptionList;

#ifndef INFINITY
#define INFINITY (__builtin_inff())
#endif

#endif
