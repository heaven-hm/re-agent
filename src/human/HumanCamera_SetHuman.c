/*
 * Project I.G.I. (2000) - decompiled function 00484D60
 *
 * Name      : HumanCamera_SetHuman
 * Module    : human
 * Signature : void HumanCamera_SetHuman(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanCamera_SetHuman(int32_t parameter1,int32_t parameter2)
{
  uint32_t *unsignedPointer1;
  int32_t integerValue2;

  integerValue2 = 0;
  unsignedPointer1 = &globalData_005c1188;
  while ((*(char *)((int32_t)unsignedPointer1 + 5) == '\0' || (*(int32_t *)*unsignedPointer1 != parameter2))) {
    unsignedPointer1 = unsignedPointer1 + 2;
    integerValue2 = integerValue2 + 1;
    if (0x5c1587 < (int32_t)unsignedPointer1) {
      Error_Show(string_ERROR_IN_HUMANCAMERA_HUMANLIST_005409a0);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
  }
  *(uint32_t *)(parameter1 + 0x68) = (&globalData_005c1188)[integerValue2 * 2];
  *(uint32_t *)(parameter1 + 0x120) = (&globalData_005c1188)[integerValue2 * 2];
  *(int32_t *)(parameter1 + 0x118) = integerValue2;
  *(int32_t *)(parameter1 + 0x11c) = integerValue2;
  return;
}
