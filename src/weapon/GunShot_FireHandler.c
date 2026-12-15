/*
 * Project I.G.I. (2000) - decompiled function 0047C420
 *
 * Name      : GunShot_FireHandler
 * Module    : weapon
 * Signature : void GunShot_FireHandler(uint32_t parameter1,int32_t *parameter2)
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

void GunShot_FireHandler(uint32_t parameter1,int32_t *parameter2)
{
  int32_t integerValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  uint32_t stackArray_14 [2];
  uint32_t stackUnsignedValue_c;
  uint32_t stackUnsignedValue_8;
  uint32_t stackUnsignedValue_4;

  integerValue1 = parameter2[8];
  integerValue2 = parameter2[9];
  (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)*(uint16_t *)(*parameter2 + 0x1c) + (_globalData_005be3cc & 0xff) * 0x180])
            (*parameter2,stackArray_14);
  integerValue3 = parameter2[5];
  stackUnsignedValue_c = *(uint32_t *)(integerValue3 + 4);
  stackUnsignedValue_8 = *(uint32_t *)(integerValue3 + 0x10);
  stackUnsignedValue_4 = *(uint32_t *)(integerValue3 + 0x1c);
  GunShot_AddBullet(stackArray_14[0],parameter2[2],&stackUnsignedValue_c,integerValue1,integerValue2,parameter2[0xb]);
  return;
}
