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

void BinocularHolder_Changed(BinocularHolder * h);
void BinocularHolder_Create(BinocularHolder * holder);
void BinocularHolder_Delete(BinocularHolder * h);
void BinocularHolder_GetParams(void * task, void ** outParams);
void BinocularHolder_Run(BinocularHolder * h);
int BinocularOverlay_AddTarget(BinocularOverlay * ov, char * arg2, float arg3, float arg4, float * arg5, int arg6, int arg7, int arg8);
void BinocularOverlay_Close(void);
void BinocularOverlay_Create(BinocularOverlay * ov);
void BinocularOverlay_Delete(BinocularOverlay * ov);
void BinocularOverlay_Draw(BinocularOverlay * ov);
void BinocularOverlay_DrawCompass(BinocularOverlay * ov);
void BinocularOverlay_DrawHandler(BinocularOverlay * o);
void BinocularOverlay_InitGrid(char * arg1, int n);
Task * BinocularOverlay_New(void * arg1);
void BinocularOverlay_Open(void);
void BinocularOverlay_SetDir(BinocularOverlay * overlay, const Vec3f * direction);
void BinocularOverlay_SetPos(BinocularOverlay * o, const Vec3d * pos);
void BinocularOverlay_StatusDisplayHandler(BinocularOverlay * ov);
void BinocularOverlay_TrackMovement(BinocularOverlay * ov);
void BinocularOverlay_UseHandler(BinocularOverlay * o, WeaponUseMsg * msg);
void Binocular_Close(void);
void Binocular_Config(void * arg1, ConfigArg * a);
void Binocular_Create(Binocular * b, void * arg2);
void Binocular_Delete(Binocular * b);
void Binocular_Open(void);
void Binocular_ParamsChanged(Binocular * b, void * arg2);
void Binocular_ParseArg(void * arg1, ScriptArg * a);
void Binocular_StatusDisplay(Binocular * b, void * arg2);
void Binocular_StopSound(Binocular * b);
void Binocular_Unzoom(Binocular * b);
void Binocular_Use(Binocular * b, WeaponUseArg * a);
uint16_t CamTask_GetType();
void CamTask_Init(void);
void CamTask_Shutdown(void);
void CameraBase_Create(Task * task);
void CameraBase_Delete(void);
uint32_t CameraBase_Init();
uint32_t CameraControl_AddListener();
void CameraControl_Init(void);
uint32_t CameraControl_New();
void CameraControl_Run(CameraControl * cc);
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
void ViewportQTask_DrawHandler(Viewport * view);
uint32_t Viewport_AddCallback(uint32_t callback);
void Viewport_Delete(Viewport * view);
Camera * Viewport_GetCamera(Viewport * view);
Viewport * Viewport_GetCurrent(void);
Camera * Viewport_GetCurrentCamera(void);
int Viewport_GetDrawWorld(Viewport * view);
uint8_t * Viewport_GetLists(Viewport * view);
float * Viewport_GetRect(Viewport * view);
uint16_t Viewport_GetType();
void Viewport_Init(void);
Viewport * Viewport_New(void * arg1, float x, float y, float w, float h, void * arg6, Camera * arg7, int arg8, int arg9, int arg10, int arg11, float arg12);
void Viewport_ResetFrame(void);
uint32_t Viewport_SetDrawWorld();
void Viewport_SetFog(Viewport * view, int enabled);
uint32_t Viewport_SetList();
void Viewport_Shutdown(void);
#ifdef __cplusplus
}
#endif

#endif
