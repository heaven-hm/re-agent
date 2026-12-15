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

void Display_AddCallback(uint32_t arg1,int32_t *arg2);
void Display_AddFrameCallback(uint32_t arg1);
void Display_AddSetModeCallback(uint32_t arg1);
void Display_CallMethodCB(uint32_t *arg1,uint32_t *arg2);
void Display_CheckCapabilities(void);
void Display_Clear(void);
void Display_ClearCallbacks(void);
void Display_Close(void);
void Display_CouldnTCreateDynamic(void);
uint32_t Display_CouldnTReadPixelForm(int32_t arg1);
void Display_CouldnTSetClippingWi(int32_t arg1);
void Display_CouldnTSetViewport(int32_t *arg1);
void Display_CreateSurface(uint32_t *arg1);
int32_t * Display_Display(uint32_t arg1,uint32_t arg2,int32_t arg3,int32_t arg4,int32_t arg5);
void Display_DrawPrimitive(uint32_t arg1);
void Display_EndFrame(void);
uint32_t Display_EnumDriverCB(int32_t *arg1);
void Display_EnumDrivers(uint32_t arg1);
uint32_t Display_EnumModes(uint32_t arg1,uint32_t arg2);
void Display_ErrorHandler(uint32_t arg1);
void Display_FailedToLockFramebuf(int32_t arg1);
int32_t Display_FindModes(int32_t arg1,uint8_t arg2,CodePointer *arg3);
long double Display_GetAspect(void);
uint32_t Display_GetBlitPrim(void);
uint32_t Display_GetClearMethod(void);
uint32_t Display_GetClipWindowPrim(void);
uint32_t Display_GetCloseMethod(void);
uint32_t Display_GetEnumMethod(void);
uint32_t Display_GetGFXCapsMethod(void);
uint32_t * Display_GetMode(void);
uint32_t Display_GetOpenMethod(void);
uint32_t Display_GetSetModeMethod(void);
uint32_t Display_GetSnapshotPrim(void);
uint32_t Display_GetSwapBuffersMethod(void);
uint32_t Display_GetUnsetModeMethod(void);
uint32_t Display_GetVSyncMethod(void);
void Display_InitDirectDraw(void);
void Display_NextFrame(void);
void Display_Open(void);
void Display_RemoveFrameCallback(uint32_t arg1);
void Display_RemoveSetModeCallback(uint32_t arg1);
void Display_RunCallbacks(uint32_t *arg1);
void Display_SetClearColor(uint32_t arg1,uint32_t arg2,uint32_t arg3);
void Display_SetMode(int32_t arg1);
void Display_SetPreferredDevice(uint32_t arg1,uint32_t arg2);
void Display_Snapshot(uint32_t arg1);
void Display_SoundInvalidFilename(char *arg1,char *arg2);
void Display_SwapBuffers(void);
void Display_UnsetMode(uint32_t arg1);

#ifdef __cplusplus
}
#endif

#endif
