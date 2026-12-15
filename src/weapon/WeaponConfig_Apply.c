/*
 * Project I.G.I. (2000) - decompiled function 00407BE0
 *
 * Name      : WeaponConfig_Apply
 * Module    : weapon
 * Signature : void WeaponConfig_Apply(int32_t parameter1)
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

void WeaponConfig_Apply(int32_t parameter1)
{
  uint32_t unsignedValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  uint32_t *unsignedPointer4;
  uint32_t *unsignedPointer5;
  int32_t stackIntegerValue_8;
  uint32_t *stackUnsignedPointer_4;

  stackUnsignedPointer_4 = (uint32_t *)WeaponType_Find(*(uint32_t *)(parameter1 + 0x20));
  if (stackUnsignedPointer_4 != (uint32_t *)0x0) {
    unsignedValue1 = stackUnsignedPointer_4[0x1b8];
    unsignedValue2 = stackUnsignedPointer_4[0x1b9];
    stackIntegerValue_8 = parameter1;
    unsignedPointer4 = (uint32_t *)(parameter1 + 0x20);
    unsignedPointer5 = stackUnsignedPointer_4;
    for (integerValue3 = 0x1ba; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
      *unsignedPointer5 = *unsignedPointer4;
      unsignedPointer4 = unsignedPointer4 + 1;
      unsignedPointer5 = unsignedPointer5 + 1;
    }
    stackUnsignedPointer_4[0x1b8] = unsignedValue1;
    stackUnsignedPointer_4[0x1b9] = unsignedValue2;
    integerValue3 = TaskType_IsUsed(*(uint32_t *)(parameter1 + 0x6f8));
    if ((integerValue3 != 0) &&
       ((CodePointer *)(&globalData_00a96ae0)[(_globalData_005690d8 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(parameter1 + 0x6f8)]
        != (CodePointer *)0x0)) {
      (*(CodePointer *)(&globalData_00a96ae0)[(_globalData_005690d8 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(parameter1 + 0x6f8)]
      )(0,&stackIntegerValue_8);
    }
    integerValue3 = TaskType_IsUsed(*(uint32_t *)(parameter1 + 0x6f4));
    if ((integerValue3 != 0) &&
       ((CodePointer *)(&globalData_00a96ae0)[(_globalData_005690d8 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(parameter1 + 0x6f4)]
        != (CodePointer *)0x0)) {
      (*(CodePointer *)(&globalData_00a96ae0)[(_globalData_005690d8 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(parameter1 + 0x6f4)]
      )(0,&stackIntegerValue_8);
    }
  }
  return;
}
