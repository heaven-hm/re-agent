/*
 * Project I.G.I. (2000) - decompiled function 0045F050
 *
 * Name      : Human_NearClipHandler
 * Module    : human
 * Signature : uint32_t Human_NearClipHandler(int32_t arg1, uint32_t arg2)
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

uint32_t Human_NearClipHandler(int32_t arg1, uint32_t arg2)
{
  int32_t iVal1;
  int32_t iVal2;
  uint32_t uVal3;
  uint32_t uVal4;
  uint32_t stackArr_48 [2];
  uint8_t stackArr_40 [24];
  uint8_t stackArr_28 [40];

  iVal1 = Game_Get();
  iVal1 = *(int32_t *)(iVal1 + 0x5c);
  iVal2 = Viewport_GetCurrentCamera();
  if (((*(int32_t *)(iVal2 + 0x54) != iVal1) || (**(int32_t **)(iVal1 + 0x68) != arg1)) ||
     (*(int32_t *)(iVal1 + 0xe8) != 1)) {
    Human_WakeIfVisible(arg1);
    uVal3 = QCube_GetNearClipEvent();
    uVal4 = BoneDynCubeObj_GetType();
    (*(CodePointer *)(&globalData_00a96ae0)[(uVal3 & 0xff) * 0x180 + (uVal4 & 0xffff)])(arg1,arg2);
    iVal1 = WeaponSlots_Get(arg1 + 0x4c4,0);
    if (iVal1 != 0) {
      stackArr_48[0] = 0;
      uVal3 = Gun_GetEvent2();
      (*(CodePointer *)(&globalData_00a96ae0)[(uVal3 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(arg1 + 0x1c)])
                (arg1,stackArr_48);
      Weapon_Move(iVal1,stackArr_40,stackArr_28);
      uVal3 = QCube_GetNearClipEvent();
      uVal4 = RigidDynCubeObj_GetType();
      (*(CodePointer *)(&globalData_00a96ae0)[(uVal3 & 0xff) * 0x180 + (uVal4 & 0xffff)])(iVal1,arg2);
    }
  }
  return;
}
