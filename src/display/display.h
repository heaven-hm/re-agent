/*
 * Project I.G.I. (2000) - display module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_DISPLAY_DISPLAY_H
#define IGI_DISPLAY_DISPLAY_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

uint32_t Display_AddCallback();
uint32_t Display_AddFrameCallback();
uint32_t Display_AddSetModeCallback();
void Display_CallMethodCB(RenderModeInfo * arg1, int * arg2);
uint32_t Display_CheckCapabilities();
void Display_Clear(void);
void Display_ClearCallbacks(void);
void Display_Close(void);
void Display_DrawPrimitive(void * arg1);
void Display_EndFrame(void);
uint32_t Display_EnumDriverCB();
uint32_t Display_EnumDrivers();
uint32_t Display_EnumModes();
void Display_ErrorHandler(const char * arg1);
uint32_t Display_FailedToLockFramebuf();
int32_t Display_FindModes();
long double Display_GetAspect();
int Display_GetBlitPrim(void);
int Display_GetClearMethod(void);
int Display_GetClipWindowPrim(void);
int Display_GetCloseMethod(void);
int Display_GetEnumMethod(void);
int Display_GetGFXCapsMethod(void);
DisplayMode * Display_GetMode(void);
int Display_GetOpenMethod(void);
int Display_GetSetModeMethod(void);
int Display_GetSnapshotPrim(void);
int Display_GetSwapBuffersMethod(void);
int Display_GetUnsetModeMethod(void);
int Display_GetVSyncMethod(void);
uint32_t Display_InitDirectDraw();
void Display_NextFrame(void);
void Display_Open(void);
uint32_t Display_RemoveFrameCallback();
uint32_t Display_RemoveSetModeCallback();
void Display_RunCallbacks(DisplayCallback * arg1);
uint32_t Display_SetClearColor();
void Display_SetMode(DisplayMode * arg1);
void Display_SetPreferredDevice(const char * arg1, const char * arg2);
void Display_Snapshot(void * arg1);
void Display_SwapBuffers(void);
void Display_UnsetMode(DisplayMode * arg1);
void Display_WarningHandler(const char * arg1);
#ifdef __cplusplus
}
#endif

#endif
