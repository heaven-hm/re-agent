/*
 * Project I.G.I. (2000) - decompiled function 00476AC0
 *
 * Name      : Grenade_RunHandler
 * Module    : weapon
 * Signature : uint32_t Grenade_RunHandler(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

uint32_t Grenade_RunHandler(int32_t arg1)
{
  int32_t iVal1;
  int32_t iVal2;
  uint32_t * uPtr3;
  int32_t * ptrVal4;
  uint32_t uVal5;
  uint32_t uVal6;
  uint32_t * uPtr7;
  float fVal8;
  float fVal9;
  int32_t aiStack_80 [2];
  uint8_t stackArr_78 [4];
  int32_t stackI_74;
  uint8_t stackArr_70 [112];

  iVal2 = *(int32_t *)(*(int32_t *)(arg1 + 0x1b4) + 0x2d4);
  aiStack_80[0] = *(int32_t *)(arg1 + 0x720);
  if (aiStack_80[0] != 0) {
    *(int32_t *)(arg1 + 0x720) = aiStack_80[0] + -1;
    Grenade_UpdatePhysics(arg1);
    Grenade_UpdateBounce(arg1);
    uPtr7 = *(uint32_t **)(arg1 + 8);
    if ((*uPtr7 != 0) && (uPtr7 != (uint32_t *)0x0)) {
      do {
        ptrVal4 = (int32_t *)*uPtr7;
        if (ptrVal4 == (int32_t *)0x0) {
          uVal6 = 0;
        }
        else {
          uVal6 = -(uint32_t)(*ptrVal4 != 0) & (uint32_t)ptrVal4;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = uVal6;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr7[7] * 4) != (CodePointer *)0x0) {
          (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr7[7] * 4))(uPtr7);
        }
        uPtr7 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
      } while (uPtr7 != (uint32_t *)0x0);
    }
    return;
  }
  stackI_74 = arg1;
  aiStack_80[1] = 0xc0a00000;
  iVal1 = arg1 + 0x20;
  uVal5 = Game_GetEvent13(stackArr_78,0xffffffff);
  uVal5 = Game_GetWorld(stackArr_70,iVal1,1,aiStack_80,uVal5);
  Coll_DropPoints(uVal5);
  if ((*(int32_t *)(arg1 + 0x730) == 0) ||
     (uPtr3 = *(uint32_t **)(uintptr_t)(int64_t)((*(int32_t *)(arg1 + 0x730) + 0x6e0)), uPtr3 == (uint32_t *)0x0)) {
    iVal2 = *(int32_t *)(iVal2 + 4);
    if (iVal2 != 0) {
      if (iVal2 == 1) {
        fVal9 = 40960.0;
        fVal8 = 20480.0;
        goto label_00476b6a;
      }
      goto label_00476c20;
    }
    fVal9 = 0.0;
    fVal8 = 20480.0;
    uVal5 = 0x3f800000;
  }
  else {
    iVal2 = *(int32_t *)(iVal2 + 4);
    if (iVal2 != 0) {
      if (iVal2 == 1) {
        fVal9 = (float)uPtr3[2] * 4096.0;
        fVal8 = (float)uPtr3[1] * 4096.0;
label_00476b6a:
        FlashBang_Explode(iVal1,stackArr_70,fVal8,fVal9);
        QTask_FindType(arg1);
        return;
      }
      goto label_00476c20;
    }
    fVal9 = (float)uPtr3[2] * 4096.0;
    fVal8 = (float)uPtr3[1] * 4096.0;
    uVal5 = *uPtr3;
  }
  Explosion_Spawn(iVal1,1,1,uVal5,fVal8,fVal9,0x45c00000,3,1,stackArr_70,string_1009_01_1_0053bc88,
               string_explo_02_m_0053c690,0x15,2,0x47200000,0);
label_00476c20:
  QTask_FindType(arg1);
  return;
}
