/*
 * Project I.G.I. (2000) - decompiled function 0047B690
 *
 * Name      : GunShot_Run
 * Module    : weapon
 * Signature : void GunShot_Run(int32_t parameter1)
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

void GunShot_Run(int32_t parameter1)
{
  uint16_t unsignedValue1;
  CodePointer *codePointer2;
  int32_t *pointerValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  int32_t integerValue6;
  int32_t integerValue7;
  int32_t stackIntegerValue_c;
  uint32_t stackUnsignedValue_8;
  uint32_t stackUnsignedValue_4;

  if (*(int32_t *)(parameter1 + 0x94) != 0) {
    stackUnsignedValue_8 = *(uint32_t *)(parameter1 + 0x6c);
    stackUnsignedValue_4 = *(uint32_t *)(parameter1 + 0x70);
    stackIntegerValue_c = parameter1;
    integerValue7 = 0;
    pointerValue3 = (int32_t *)Human_GetList();
    if (0 < *pointerValue3) {
      integerValue6 = 8;
      do {
        integerValue4 = Human_GetList();
        unsignedValue1 = *(uint16_t *)(*(int32_t *)(integerValue4 + integerValue6) + 0x1c);
        unsignedValue5 = Human_GetGunshotEvent();
        codePointer2 = (CodePointer *)(&globalData_00a96ae0)[(uint32_t)unsignedValue1 + (unsignedValue5 & 0xff) * 0x180];
        integerValue4 = Human_GetList(&stackIntegerValue_c);
        (*codePointer2)(*(uint32_t *)(integerValue4 + integerValue6));
        integerValue7 = integerValue7 + 1;
        integerValue6 = integerValue6 + 4;
        pointerValue3 = (int32_t *)Human_GetList();
      } while (integerValue7 < *pointerValue3);
    }
  }
  GunShot_MoveBullets(parameter1);
  GunShot_UpdateTrails(parameter1);
  if (((*(int32_t *)(parameter1 + 0x94) == 0) && (*(int32_t *)(parameter1 + 0x68) != 0)) &&
     (*(int32_t *)(parameter1 + 0x9c) == 0)) {
    QTask_FindType(parameter1);
  }
  return;
}
