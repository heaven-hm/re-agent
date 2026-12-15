/*
 * Project I.G.I. (2000) - decompiled function 004644A0
 *
 * Name      : HumanView_Setup
 * Module    : human
 * Signature : uint32_t HumanView_Setup(int32_t arg1, uint32_t arg2)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanView_Setup(int32_t arg1, uint32_t arg2)
{
  int32_t iVal1;
  int32_t iVal2;
  int32_t iVal3;
  uint32_t uVal4;
  uint32_t stackArr_48 [2];
  uint8_t stackArr_40 [24];
  uint8_t stackArr_28 [40];

  iVal1 = *(int32_t *)(arg1 + 0x14);
  iVal2 = Game_Get();
  iVal2 = *(int32_t *)(iVal2 + 0x5c);
  iVal3 = Viewport_GetCurrentCamera();
  if (((*(int32_t *)(iVal3 + 0x54) == iVal2) && (**(int32_t **)(iVal2 + 0x68) == iVal1)) &&
     (*(int32_t *)(iVal2 + 0xe8) == 1)) {
    iVal2 = Computer_Get();
    if (iVal2 == 0) {
      HumanView_ApplyRot(arg1);
      uVal4 = BoneDynCubeObj_GetType();
      (**(CodePointer **)(&globalData_00a982e0 + (uVal4 & 0xffff) * 4))(arg1,arg2);
      iVal2 = WeaponSlots_Get(iVal1 + 0x4c4,0);
      if (iVal2 != 0) {
        stackArr_48[0] = 1;
        uVal4 = Gun_GetEvent2();
        (*(CodePointer *)(&globalData_00a96ae0)[(uVal4 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal1 + 0x1c)])
                  (iVal1,stackArr_48);
        Weapon_Move(iVal2,stackArr_40,stackArr_28);
        uVal4 = RigidDynCubeObj_GetType();
        (**(CodePointer **)(&globalData_00a982e0 + (uVal4 & 0xffff) * 4))(iVal2,0);
      }
    }
  }
  return;
}
