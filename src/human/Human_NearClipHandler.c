/*
 * Project I.G.I. (2000) - decompiled function 0045F050
 *
 * Name      : Human_NearClipHandler
 * Module    : human
 * Signature : void Human_NearClipHandler(int32_t parameter1,uint32_t parameter2)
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

void Human_NearClipHandler(int32_t parameter1,uint32_t parameter2)
{
  int32_t integerValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  uint32_t stackArray_48 [2];
  uint8_t stackArray_40 [24];
  uint8_t stackArray_28 [40];

  integerValue1 = Game_Get();
  integerValue1 = *(int32_t *)(integerValue1 + 0x5c);
  integerValue2 = Viewport_GetCurrentCamera();
  if (((*(int32_t *)(integerValue2 + 0x54) != integerValue1) || (**(int32_t **)(integerValue1 + 0x68) != parameter1)) ||
     (*(int32_t *)(integerValue1 + 0xe8) != 1)) {
    Human_WakeIfVisible(parameter1);
    unsignedValue3 = QCube_GetNearClipEvent();
    unsignedValue4 = BoneDynCubeObj_GetType();
    (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue3 & 0xff) * 0x180 + (unsignedValue4 & 0xffff)])(parameter1,parameter2);
    integerValue1 = WeaponSlots_Get(parameter1 + 0x4c4,0);
    if (integerValue1 != 0) {
      stackArray_48[0] = 0;
      unsignedValue3 = Gun_GetEvent2();
      (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue3 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(parameter1 + 0x1c)])
                (parameter1,stackArray_48);
      Weapon_Move(integerValue1,stackArray_40,stackArray_28);
      unsignedValue3 = QCube_GetNearClipEvent();
      unsignedValue4 = RigidDynCubeObj_GetType();
      (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue3 & 0xff) * 0x180 + (unsignedValue4 & 0xffff)])(integerValue1,parameter2);
    }
  }
  return;
}
