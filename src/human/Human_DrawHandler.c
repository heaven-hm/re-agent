/*
 * Project I.G.I. (2000) - decompiled function 0045F280
 *
 * Name      : Human_DrawHandler
 * Module    : human
 * Signature : uint32_t Human_DrawHandler(int32_t arg1, uint32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t Human_DrawHandler(int32_t arg1, uint32_t arg2)
{
  char cVal1;
  int32_t iVal2;
  int32_t iVal3;
  int32_t iVal4;
  uint32_t uVal5;
  uint32_t uVal6;
  uint32_t * uPtr7;
  int32_t * ptrVal8;
  uint32_t * uPtr9;
  uint8_t * uPtr10;
  float afStack_80 [2];
  int64_t lStack_78;
  int64_t lStack_70;
  float stackF_68;
  float stackF_64;
  uint32_t stackArr_60 [4];
  double stackD_50;
  uint32_t stackArr_48 [2];
  uint8_t stackArr_40 [24];
  uint8_t stackArr_28 [40];

  iVal2 = Game_Get();
  iVal2 = *(int32_t *)(iVal2 + 0x5c);
  iVal3 = Viewport_GetCurrentCamera();
  afStack_80[1] = 0.0;
  if (*(int32_t *)(arg1 + 0x74) != 0) {
    iVal4 = Mesh3D_ExcludeBone(arg1,afStack_80 + 1);
    if (iVal4 == 0) {
      uVal5 = Flow_GetRenders();
      *(uint32_t *)(arg1 + 0x7c4) = uVal5;
    }
  }
  if (((*(int32_t *)(iVal3 + 0x54) != iVal2) || (**(int32_t **)(iVal2 + 0x68) != arg1)) ||
     (*(int32_t *)(iVal2 + 0xe8) != 1)) {
    Human_WakeIfVisible(arg1);
    uVal6 = BoneDynCubeObj_GetType();
    (**(CodePointer **)(&globalData_00a982e0 + (uVal6 & 0xffff) * 4))(arg1,arg2);
    iVal2 = WeaponSlots_Get(arg1 + 0x4c4,0);
    if (iVal2 != 0) {
      stackArr_48[0] = 0;
      uVal6 = Gun_GetEvent2();
      (*(CodePointer *)(&globalData_00a96ae0)[(uVal6 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(arg1 + 0x1c)])
                (arg1,stackArr_48);
      Weapon_Move(iVal2,stackArr_40,stackArr_28);
      uVal6 = RigidDynCubeObj_GetType();
      (**(CodePointer **)(&globalData_00a982e0 + (uVal6 & 0xffff) * 4))(iVal2,0);
    }
    uPtr7 = (uint32_t *)(arg1 + 0x20);
    uPtr9 = stackArr_60;
    for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
      *uPtr9 = *uPtr7;
      uPtr7 = uPtr7 + 1;
      uPtr9 = uPtr9 + 1;
    }
    stackD_50 = stackD_50 + 4096.0;
    TransContext_Project(&stackF_68,afStack_80,stackArr_60);
    if ((0.0 < afStack_80[0]) && (afStack_80[0] < 184320.0)) {
      ptrVal8 = (int32_t *)(arg1 + 0x854);
      if (*(int32_t *)(arg1 + 0x854) != 0) {
        iVal2 = Text_GetHeight(*(int32_t *)(arg1 + 0x854));
        iVal2 = (iVal2 * 0x20) / 2;
        stackF_68 = stackF_68 - (float)iVal2;
        igi_store_subpiece32((void *)&((__typeof__((const void *)&(lStack_78))){(const void *)&(lStack_78)}), 0, iVal2);
        iVal2 = Text_GetHeight(*ptrVal8);
        iVal2 = (iVal2 * 0x20) / 2;
        lStack_78 = ((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(lStack_78), 4)) << 32) | ((uint64_t)(iVal2) & 0xFFFFFFFFULL)));
        stackF_64 = stackF_64 - (float)iVal2;
      }
      uPtr10 = (uint8_t *)(arg1 + 0x8d4);
      iVal2 = 0x20;
      do {
        if (*ptrVal8 == 0) {
          iVal3 = DebugText_GetFont();
          if (iVal3 != 0) {
            cVal1 = Mem_GetMode();
            if (cVal1 == '\0') {
              Mem_SetDefaultMode();
            }
            uVal5 = DebugText_GetFont(0,0,&globalData_00567c74);
            iVal3 = Text_New(uVal5);
            *ptrVal8 = iVal3;
            if (cVal1 == '\0') {
              Mem_ClearMode();
            }
          }
        }
        else {
          Text_SetString(*ptrVal8,uPtr10);
          lStack_70 = (int64_t)ROUND(stackF_64);
          *uPtr10 = 0;
          lStack_78 = (int64_t)ROUND(stackF_68);
          *(float *)(*ptrVal8 + 4) = (float)(int32_t)lStack_78;
          *(float *)(*ptrVal8 + 8) = (float)(int32_t)lStack_70;
          *(uint32_t *)(*ptrVal8 + 0x24) = *(uint32_t *)(*ptrVal8 + 0x24) | 0x40000;
          *(uint32_t *)(*ptrVal8 + 0xc) = 0x45800000;
          Text_DrawAlt(*ptrVal8);
          iVal3 = Text_GetHeight(*ptrVal8);
          lStack_70 = ((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(lStack_70), 4)) << 32) | ((uint64_t)(iVal3) & 0xFFFFFFFFULL)));
          stackF_64 = (float)iVal3 + stackF_64;
        }
        ptrVal8 = ptrVal8 + 1;
        uPtr10 = uPtr10 + 0x21;
        iVal2 = iVal2 + -1;
      } while (iVal2 != 0);
    }
  }
  return;
}
