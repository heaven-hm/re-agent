/*
 * Project I.G.I. (2000) - camera module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_CAMERA_CAMERA_H
#define IGI_CAMERA_CAMERA_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

uint32_t BinocularHolder_Changed();
uint32_t BinocularHolder_Create();
uint32_t BinocularHolder_Delete();
uint32_t BinocularHolder_GetParams();
uint32_t BinocularHolder_Run();
uint32_t BinocularOverlay_AddTarget();
uint32_t BinocularOverlay_Close();
uint32_t BinocularOverlay_Create();
uint32_t BinocularOverlay_Delete();
uint32_t BinocularOverlay_Draw();
uint32_t BinocularOverlay_DrawCompass();
uint32_t BinocularOverlay_DrawHandler();
uint32_t BinocularOverlay_InitGrid();
uint32_t BinocularOverlay_New();
uint32_t BinocularOverlay_Open();
uint32_t BinocularOverlay_Process();
uint32_t BinocularOverlay_SetDir();
uint32_t BinocularOverlay_SetPos();
uint32_t BinocularOverlay_TrackMovement();
uint32_t BinocularOverlay_UseHandler();
uint32_t Binocular_Close();
uint32_t Binocular_Config();
uint32_t Binocular_Create();
uint32_t Binocular_Delete();
uint32_t Binocular_Open();
uint32_t Binocular_ParamsChanged();
uint32_t Binocular_ParseArg();
uint32_t Binocular_StatusDisplay();
uint32_t Binocular_StopSound();
uint32_t Binocular_Unzoom();
uint32_t Binocular_Use();
uint16_t CamTask_GetType();
uint32_t CamTask_Init();
uint32_t CamTask_Shutdown();
uint32_t CameraBase_Create();
uint32_t CameraBase_Delete();
uint32_t CameraBase_Init();
uint32_t CameraControl_AddListener();
uint32_t CameraControl_Init();
uint32_t CameraControl_New();
uint32_t CameraControl_Run();
uint32_t CameraControl_Shutdown();
uint32_t CameraFilter_Close();
uint32_t CameraFilter_Init();
uint32_t Camera_1Snan();
uint32_t Camera_ApplyBandFilter();
uint32_t Camera_ApplyHandiCam();
uint32_t Camera_Binocular_DrawOverlay();
uint32_t Camera_Binocular_Update();
uint32_t Camera_Close();
uint8_t * Camera_E000();
uint32_t Camera_FirstPerson_Update();
uint8_t Camera_GetChangedEvent();
uint32_t Camera_GetListeners();
uint32_t Camera_Init();
uint32_t Camera_Kernel32();
int32_t Camera_MsvcrtHeapSelect();
uint32_t Camera_Open();
uint32_t Camera_Set();
uint32_t Camera_SetFieldOfView();
uint32_t Camera_Sniper_Update();
uint32_t Camera_ThirdPerson_Update();
int32_t Camera_User32Dll();
uint32_t LensFlare_Draw();
uint32_t LensFlare_Init();
uint32_t LensFlare_Shutdown();
uint32_t LensflareItem_Changed();
uint32_t LensflareItem_Create();
uint32_t LensflareItem_GetParams();
uint32_t Lensflare_Changed();
uint32_t Lensflare_Create();
uint32_t Lensflare_Delete();
uint32_t Lensflare_GetParams();
uint16_t Lensflare_GetType();
uint32_t Lensflare_Init();
uint32_t Lensflare_Shutdown();
uint32_t ViewportQTask_Setup();
uint32_t Viewport_AddCallback();
uint32_t Viewport_Delete();
uint32_t Viewport_GetCamera();
uint32_t Viewport_GetCurrent();
uint32_t Viewport_GetCurrentCamera();
uint32_t Viewport_GetDrawWorld();
int32_t Viewport_GetLists();
int32_t Viewport_GetRect();
uint16_t Viewport_GetType();
uint32_t Viewport_Init();
int32_t Viewport_New();
uint32_t Viewport_ResetFrame();
uint32_t Viewport_SetDrawWorld();
uint32_t Viewport_SetFog();
uint32_t Viewport_SetList();
uint32_t Viewport_Shutdown();

#ifdef __cplusplus
}
#endif

#endif
