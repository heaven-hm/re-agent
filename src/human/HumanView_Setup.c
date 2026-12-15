/*
 * Project I.G.I. (2000) - decompiled function 004644A0
 *
 * Name      : HumanView_Setup
 * Module    : human
 * Signature : void HumanView_Setup(int32_t parameter1,uint32_t parameter2)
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

void HumanView_Setup(int32_t parameter1,uint32_t parameter2)
{
  int32_t integerValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  uint32_t stackArray_48 [2];
  uint8_t stackArray_40 [24];
  uint8_t stackArray_28 [40];

  integerValue1 = *(int32_t *)(parameter1 + 0x14);
  integerValue2 = Game_Get();
  integerValue2 = *(int32_t *)(integerValue2 + 0x5c);
  integerValue3 = Viewport_GetCurrentCamera();
  if (((*(int32_t *)(integerValue3 + 0x54) == integerValue2) && (**(int32_t **)(integerValue2 + 0x68) == integerValue1)) &&
     (*(int32_t *)(integerValue2 + 0xe8) == 1)) {
    integerValue2 = Computer_Get();
    if (integerValue2 == 0) {
      HumanView_ApplyRot(parameter1);
      unsignedValue4 = BoneDynCubeObj_GetType();
      (**(CodePointer **)(&globalData_00a982e0 + (unsignedValue4 & 0xffff) * 4))(parameter1,parameter2);
      integerValue2 = WeaponSlots_Get(integerValue1 + 0x4c4,0);
      if (integerValue2 != 0) {
        stackArray_48[0] = 1;
        unsignedValue4 = Gun_GetEvent2();
        (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue4 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue1 + 0x1c)])
                  (integerValue1,stackArray_48);
        Weapon_Move(integerValue2,stackArray_40,stackArray_28);
        unsignedValue4 = RigidDynCubeObj_GetType();
        (**(CodePointer **)(&globalData_00a982e0 + (unsignedValue4 & 0xffff) * 4))(integerValue2,0);
      }
    }
  }
  return;
}
