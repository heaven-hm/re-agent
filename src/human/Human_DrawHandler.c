/*
 * Project I.G.I. (2000) - decompiled function 0045F280
 *
 * Name      : Human_DrawHandler
 * Module    : human
 * Signature : void Human_DrawHandler(Human * human2, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_DrawHandler(Human * human2, void * dataPtr)
{
  int32_t human = (int32_t)igi_guest_addr((const void *)(human2));
  uint32_t arg = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  char mode;
  int32_t get;
  int32_t currentCamera;
  int32_t intValue4;
  uint32_t renders;
  uint32_t type;
  uint32_t * uintPtr7;
  int32_t * ptrVal8;
  uint32_t * uintPtr9;
  uint8_t * uintPtr10;
  float afStack_80 [2];
  int64_t lStack_78;
  int64_t lStack_70;
  float stackFloat_68;
  float stackFloat_64;
  uint32_t stackBytes_60 [4];
  double stackDouble_50;
  uint32_t stackBytes_48 [2];
  uint8_t stackBytes_40 [24];
  uint8_t stackBytes_28 [40];

  get = Game_Get();
  get = *(int32_t *)(get + 0x5c);
  currentCamera = Viewport_GetCurrentCamera();
  afStack_80[1] = 0.0;
  if (*(int32_t *)(human + 0x74) != 0) {
    intValue4 = Mesh3D_ExcludeBone((BoneMeshObj *)(uintptr_t)(human), (void *)(uintptr_t)(afStack_80 + 1));
    if (intValue4 == 0) {
      renders = Flow_GetRenders();
      *(uint32_t *)(human + 0x7c4) = renders;
    }
  }
  if (((*(int32_t *)(currentCamera + 0x54) != get) || (**(int32_t **)(get + 0x68) != human)) ||
     (*(int32_t *)(get + 0xe8) != 1)) {
    Human_WakeIfVisible((Human *)(uintptr_t)(human));
    type = BoneDynCubeObj_GetType();
    (**(CodePointer **)(&globalData_00a982e0 + (type & 0xffff) * 4))(human,arg);
    get = WeaponSlots_Get((Task **)(uintptr_t)(human + 0x4c4), (int)(0));
    if (get != 0) {
      stackBytes_48[0] = 0;
      type = Gun_GetEvent2();
      (*(CodePointer *)(&globalData_00a96ae0)[(type & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(human + 0x1c)])
                (human,stackBytes_48);
      Weapon_Move((Task *)(uintptr_t)(get), (Vec3d *)(uintptr_t)(stackBytes_40), (Matrix *)(uintptr_t)(stackBytes_28));
      type = RigidDynCubeObj_GetType();
      (**(CodePointer **)(&globalData_00a982e0 + (type & 0xffff) * 4))(get,0);
    }
    uintPtr7 = (uint32_t *)(human + 0x20);
    uintPtr9 = stackBytes_60;
    for (get = 6; get != 0; get = get + -1) {
      *uintPtr9 = *uintPtr7;
      uintPtr7 = uintPtr7 + 1;
      uintPtr9 = uintPtr9 + 1;
    }
    stackDouble_50 = stackDouble_50 + 4096.0;
    TransContext_Project((float *)(uintptr_t)(&stackFloat_68), (float *)(uintptr_t)(afStack_80), (const double *)(uintptr_t)(stackBytes_60));
    if ((0.0 < afStack_80[0]) && (afStack_80[0] < 184320.0)) {
      ptrVal8 = (int32_t *)(human + 0x854);
      if (*(int32_t *)(human + 0x854) != 0) {
        get = Text_GetHeight((Text *)(uintptr_t)(*(int32_t *)(human + 0x854)));
        get = (get * 0x20) / 2;
        stackFloat_68 = stackFloat_68 - (float)get;
        igi_store_subpiece32((void *)&((__typeof__((const void *)&(lStack_78))){(const void *)&(lStack_78)}), 0, get);
        get = Text_GetHeight((Text *)(uintptr_t)(*ptrVal8));
        get = (get * 0x20) / 2;
        lStack_78 = ((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(lStack_78), 4)) << 32) | ((uint64_t)(get) & 0xFFFFFFFFULL)));
        stackFloat_64 = stackFloat_64 - (float)get;
      }
      uintPtr10 = (uint8_t *)(human + 0x8d4);
      get = 0x20;
      do {
        if (*ptrVal8 == 0) {
          currentCamera = DebugText_GetFont();
          if (currentCamera != 0) {
            mode = Mem_GetMode();
            if (mode == '\0') {
              Mem_SetDefaultMode();
            }
            renders = DebugText_GetFont();
            currentCamera = Text_New((Sprite *)(uintptr_t)((Sprite *)(renders)), (float)((float)0), (float)((float)0), (const char *)(uintptr_t)((const char *)0));
            *ptrVal8 = currentCamera;
            if (mode == '\0') {
              Mem_ClearMode();
            }
          }
        }
        else {
          Text_SetString((Text *)(uintptr_t)(*ptrVal8), (const char *)(uintptr_t)(uintPtr10));
          lStack_70 = (int64_t)ROUND(stackFloat_64);
          *uintPtr10 = 0;
          lStack_78 = (int64_t)ROUND(stackFloat_68);
          *(float *)(*ptrVal8 + 4) = (float)(int32_t)lStack_78;
          *(float *)(*ptrVal8 + 8) = (float)(int32_t)lStack_70;
          *(uint32_t *)(*ptrVal8 + 0x24) = *(uint32_t *)(*ptrVal8 + 0x24) | 0x40000;
          *(uint32_t *)(*ptrVal8 + 0xc) = 0x45800000;
          Text_DrawAlt((Text *)(uintptr_t)(*ptrVal8));
          currentCamera = Text_GetHeight((Text *)(uintptr_t)(*ptrVal8));
          lStack_70 = ((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(lStack_70), 4)) << 32) | ((uint64_t)(currentCamera) & 0xFFFFFFFFULL)));
          stackFloat_64 = (float)currentCamera + stackFloat_64;
        }
        ptrVal8 = ptrVal8 + 1;
        uintPtr10 = uintPtr10 + 0x21;
        get = get + -1;
      } while (get != 0);
    }
  }
  return;

}
