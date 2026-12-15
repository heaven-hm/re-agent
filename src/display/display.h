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
uint32_t Display_CallMethodCB();
uint32_t Display_CheckCapabilities();
uint32_t Display_Clear();
uint32_t Display_ClearCallbacks();
uint32_t Display_Close();
uint32_t Display_CouldnTCreateDynamic();
uint32_t Display_CouldnTReadPixelForm();
uint32_t Display_CouldnTSetClippingWi();
uint32_t Display_CouldnTSetViewport();
uint32_t Display_CreateSurface();
int32_t * Display_Display();
uint32_t Display_DrawPrimitive();
uint32_t Display_EndFrame();
uint32_t Display_EnumDriverCB();
uint32_t Display_EnumDrivers();
uint32_t Display_EnumModes();
uint32_t Display_ErrorHandler();
uint32_t Display_FailedToLockFramebuf();
int32_t Display_FindModes();
long double Display_GetAspect();
uint32_t Display_GetBlitPrim();
uint32_t Display_GetClearMethod();
uint32_t Display_GetClipWindowPrim();
uint32_t Display_GetCloseMethod();
uint32_t Display_GetEnumMethod();
uint32_t Display_GetGFXCapsMethod();
uint32_t * Display_GetMode();
uint32_t Display_GetOpenMethod();
uint32_t Display_GetSetModeMethod();
uint32_t Display_GetSnapshotPrim();
uint32_t Display_GetSwapBuffersMethod();
uint32_t Display_GetUnsetModeMethod();
uint32_t Display_GetVSyncMethod();
uint32_t Display_InitDirectDraw();
uint32_t Display_NextFrame();
uint32_t Display_Open();
uint32_t Display_RemoveFrameCallback();
uint32_t Display_RemoveSetModeCallback();
uint32_t Display_RunCallbacks();
uint32_t Display_SetClearColor();
uint32_t Display_SetMode();
uint32_t Display_SetPreferredDevice();
uint32_t Display_Snapshot();
uint32_t Display_SoundInvalidFilename();
uint32_t Display_SwapBuffers();
uint32_t Display_UnsetMode();

#ifdef __cplusplus
}
#endif

#endif
