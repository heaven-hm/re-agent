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

void BinocularHolder_Changed(BinocularHolder * binocularHolder);
void BinocularHolder_Create(BinocularHolder * holder);
void BinocularHolder_Delete(BinocularHolder * binocularHolder);
void BinocularHolder_GetParams(void * task, void ** outParams);
void BinocularHolder_Run(BinocularHolder * binocularHolder);
int BinocularOverlay_AddTarget(BinocularOverlay * binocularOverlay, char * text, float floatValue, float floatValue2, float * floatPtr, int intValue, int intValue3, int intValue4);
void BinocularOverlay_Close(void);
void BinocularOverlay_Create(BinocularOverlay * binocularOverlay);
void BinocularOverlay_Delete(BinocularOverlay * binocularOverlay);
void BinocularOverlay_Draw(BinocularOverlay * binocularOverlay);
void BinocularOverlay_DrawCompass(BinocularOverlay * binocularOverlay);
void BinocularOverlay_DrawHandler(BinocularOverlay * binocularOverlay);
void BinocularOverlay_InitGrid(char * text, int intValue);
Task * BinocularOverlay_New(void * dataPtr);
void BinocularOverlay_Open(void);
void BinocularOverlay_SetDir(BinocularOverlay * overlay, const Vec3f * direction);
void BinocularOverlay_SetPos(BinocularOverlay * binocularOverlay, const Vec3d * pos);
void BinocularOverlay_StatusDisplayHandler(BinocularOverlay * binocularOverlay);
void BinocularOverlay_TrackMovement(BinocularOverlay * binocularOverlay);
void BinocularOverlay_UseHandler(BinocularOverlay * binocularOverlay, WeaponUseMsg * msg);
void Binocular_Close(void);
void Binocular_Config(void * dataPtr, ConfigArg * configArg);
void Binocular_Create(Binocular * binocular, void * dataPtr);
void Binocular_Delete(Binocular * binocular);
void Binocular_Open(void);
void Binocular_ParamsChanged(Binocular * binocular, void * dataPtr);
void Binocular_ParseArg(void * dataPtr, ScriptArg * scriptArg);
void Binocular_StatusDisplay(Binocular * binocular, void * dataPtr);
void Binocular_StopSound(Binocular * binocular);
void Binocular_Unzoom(Binocular * binocular);
void Binocular_Use(Binocular * binocular, WeaponUseArg * weaponUseArg);
uint16_t CamTask_GetType();
void CamTask_Init(void);
void CamTask_Shutdown(void);
void CameraBase_Create(Task * task);
void CameraBase_Delete(void);
uint32_t CameraBase_Init();
uint32_t CameraControl_AddListener();
void CameraControl_Init(void);
uint32_t CameraControl_New();
void CameraControl_Run(CameraControl * cameraControl);
void CameraControl_Shutdown(void);
void CameraFilter_Close(void);
void CameraFilter_Init(void);
uint32_t Camera_1Snan();
uint32_t Camera_ApplyHandiCam();
void Camera_Close(void);
uint8_t * Camera_E000();
uint32_t Camera_FirstPerson_Update();
uint8_t Camera_GetChangedEvent();
QTaskList * Camera_GetListeners(void);
void Camera_Init(Camera * camera);
uint32_t Camera_Kernel32();
int32_t Camera_MsvcrtHeapSelect();
void Camera_Open(void);
uint32_t Camera_Set();
int32_t Camera_User32Dll();
uint32_t LensFlare_Draw();
void LensFlare_Init(void);
void LensFlare_Shutdown(void);
void LensflareItem_Changed(LensflareItem * item);
void LensflareItem_Create(LensflareItem * item);
void LensflareItem_GetParams(LensflareItem * item, void ** outParams);
void Lensflare_Changed(Lensflare * lensflare);
void Lensflare_Create(Lensflare * lensflare);
void Lensflare_Delete(Lensflare * lensflare);
void Lensflare_GetParams(Lensflare * lensflare, void ** outParams);
uint16_t Lensflare_GetType();
void Lensflare_Init(void);
void Lensflare_Shutdown(void);
void ViewportQTask_DrawHandler(Viewport * viewport);
uint32_t Viewport_AddCallback(uint32_t callback);
void Viewport_Delete(Viewport * view);
Camera * Viewport_GetCamera(Viewport * view);
Viewport * Viewport_GetCurrent(void);
Camera * Viewport_GetCurrentCamera(void);
int Viewport_GetDrawWorld(Viewport * view);
uint8_t * Viewport_GetLists(Viewport * view);
float * Viewport_GetRect(Viewport * viewport);
uint16_t Viewport_GetType();
void Viewport_Init(void);
Viewport * Viewport_New(void * dataPtr, float floatValue, float floatValue2, float floatValue3, float floatValue4, void * dataPtr2, Camera * camera2, int intValue, int intValue3, int intValue4, int intValue5, float floatValue5);
void Viewport_ResetFrame(void);
uint32_t Viewport_SetDrawWorld(int32_t vector, int8_t enabled);
void Viewport_SetFog(Viewport * view, int enabled);
uint32_t Viewport_SetList(int32_t vector, int32_t index, uint8_t enabled);
void Viewport_Shutdown(void);
#ifdef __cplusplus
}
#endif

#endif
