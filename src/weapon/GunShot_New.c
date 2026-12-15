/*
 * Project I.G.I. (2000) - decompiled function 0047B110
 *
 * Name      : GunShot_New
 * Module    : weapon
 * Signature : int32_t GunShot_New(uint32_t parameter1,int32_t parameter2,int32_t parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

int32_t GunShot_New(uint32_t parameter1,int32_t parameter2,int32_t parameter3)
{
  uint16_t extraOutputRegister;
  int32_t integerValue1;
  uint32_t unsignedValue2;

  Qhash_Init(1);
  integerValue1 = Object_Create(parameter1,((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be3ce) & 0xFFFFULL))),0);
  if (parameter2 != 0) {
    unsignedValue2 = TaskRef_Add(parameter2);
    *(uint32_t *)(integerValue1 + 0x6c) = unsignedValue2;
  }
  if (parameter3 != 0) {
    unsignedValue2 = TaskRef_Add(parameter3);
    *(uint32_t *)(integerValue1 + 0x70) = unsignedValue2;
  }
  Qhash_Reset();
  return integerValue1;
}
