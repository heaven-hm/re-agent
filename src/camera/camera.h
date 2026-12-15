/*
 * Project I.G.I. (2000) - camera module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_CAMERA_CAMERA_H
#define IGI_CAMERA_CAMERA_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void BinocularHolder_Changed(int32_t parameter1);
void BinocularHolder_Create(int32_t parameter1);
void BinocularHolder_Delete(int32_t parameter1);
void BinocularHolder_GetParams(uint32_t parameter1,uint32_t *parameter2);
void BinocularHolder_Run(int32_t parameter1);
uint32_t BinocularOverlay_AddTarget (int32_t parameter1,int32_t parameter2,float parameter3,int32_t parameter4,int32_t *parameter5,int32_t parameter6,int32_t parameter7, int32_t parameter8);
void BinocularOverlay_Close(void);
void BinocularOverlay_Create(int32_t parameter1);
void BinocularOverlay_Delete(int32_t parameter1);
void BinocularOverlay_Draw(int32_t parameter1);
void BinocularOverlay_DrawCompass(int32_t parameter1);
void BinocularOverlay_DrawHandler(int32_t parameter1);
void BinocularOverlay_InitGrid(int32_t parameter1,uint32_t parameter2);
uint32_t BinocularOverlay_New(uint32_t parameter1);
void BinocularOverlay_Open(void);
void BinocularOverlay_Process(int32_t parameter1);
void BinocularOverlay_SetDir(int32_t parameter1,uint32_t *parameter2);
void BinocularOverlay_SetPos(int32_t parameter1,uint32_t *parameter2);
void BinocularOverlay_TrackMovement(int32_t parameter1);
void BinocularOverlay_UseHandler(int32_t parameter1,int32_t parameter2);
void Binocular_Close(void);
void Binocular_Config(uint32_t parameter1,uint32_t *parameter2);
void Binocular_Create(int32_t parameter1,uint32_t parameter2);
void Binocular_Delete(int32_t parameter1);
void Binocular_Open(void);
void Binocular_ParamsChanged(int32_t parameter1,uint32_t parameter2);
void Binocular_ParseArg(uint32_t parameter1,uint32_t *parameter2);
void Binocular_StatusDisplay(int32_t parameter1,uint32_t parameter2);
void Binocular_StopSound(int32_t parameter1);
void Binocular_Unzoom(int32_t parameter1);
void Binocular_Use(int32_t parameter1,int32_t parameter2);
uint16_t CamTask_GetType(void);
void CamTask_Init(void);
void CamTask_Shutdown(void);
void CameraBase_Create(uint32_t parameter1);
void CameraBase_Delete(void);
void CameraBase_Init(void);
void CameraControl_AddListener(uint32_t parameter1,int32_t parameter2,uint32_t parameter3);
void CameraControl_Init(void);
void CameraControl_New(uint32_t parameter1,uint32_t parameter2);
void CameraControl_Run(int32_t parameter1);
void CameraControl_Shutdown(void);
void CameraFilter_Close(void);
void CameraFilter_Init(void);
uint32_t Camera_1Snan(int32_t parameter1,uint32_t parameter2,uint32_t parameter3,int32_t parameter4,uint8_t parameter5,int16_t *parameter6);
void Camera_ApplyBandFilter(int32_t parameter1,int32_t parameter2);
void Camera_ApplyHandiCam(void);
void Camera_Binocular_DrawOverlay(int32_t parameter1);
void Camera_Binocular_Update(int32_t parameter1);
void Camera_Close(void);
uint8_t * Camera_E000(uint64_t *parameter1,uint8_t *parameter2,int32_t parameter3,int32_t parameter4);
void Camera_FirstPerson_Update(int32_t parameter1);
uint8_t Camera_GetChangedEvent(void);
uint32_t Camera_GetListeners(void);
void Camera_Init(int32_t parameter1);
void Camera_Kernel32(void);
int32_t Camera_MsvcrtHeapSelect(void);
void Camera_Open(void);
void Camera_Set(uint32_t *parameter1,uint32_t *parameter2,uint32_t *parameter3, uint32_t parameter4,uint32_t parameter5,float parameter6,int32_t parameter7, uint32_t parameter8,uint32_t parameter9,uint32_t parameter10);
void Camera_SetFieldOfView(float parameter1);
void Camera_Sniper_Update(int32_t parameter1);
void Camera_ThirdPerson_Update(int32_t parameter1);
int32_t Camera_User32Dll(uint32_t parameter1,uint32_t parameter2,uint32_t parameter3);
void LensFlare_Draw(uint32_t *parameter1,float *parameter2,float *parameter3);
void LensFlare_Init(void);
void LensFlare_Shutdown(void);
void LensflareItem_Changed(int32_t parameter1);
void LensflareItem_Create(int32_t parameter1);
void LensflareItem_GetParams(uint32_t parameter1,uint32_t *parameter2);
void Lensflare_Changed(int32_t parameter1);
void Lensflare_Create(int32_t parameter1);
void Lensflare_Delete(int32_t parameter1);
void Lensflare_GetParams(uint32_t parameter1,uint32_t *parameter2);
uint16_t Lensflare_GetType(void);
void Lensflare_Init(void);
void Lensflare_Shutdown(void);
void ViewportQTask_Setup(int32_t parameter1);
void Viewport_AddCallback(uint32_t parameter1);
void Viewport_Delete(int32_t parameter1);
uint32_t Viewport_GetCamera(int32_t parameter1);
uint32_t Viewport_GetCurrent(void);
uint32_t Viewport_GetCurrentCamera(void);
uint32_t Viewport_GetDrawWorld(int32_t parameter1);
int32_t Viewport_GetLists(int32_t parameter1);
int32_t Viewport_GetRect(int32_t parameter1);
uint16_t Viewport_GetType(void);
void Viewport_Init(void);
int32_t Viewport_New(uint32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4, uint32_t parameter5,uint32_t parameter6,uint32_t parameter7,uint32_t parameter8, uint32_t parameter9,uint32_t parameter10,uint32_t parameter11,uint32_t parameter12);
void Viewport_ResetFrame(void);
void Viewport_SetDrawWorld(int32_t parameter1,char parameter2);
void Viewport_SetFog(int32_t parameter1,uint32_t parameter2);
void Viewport_SetList(int32_t parameter1,int32_t parameter2,uint8_t parameter3);
void Viewport_Shutdown(void);

#ifdef __cplusplus
}
#endif

#endif
