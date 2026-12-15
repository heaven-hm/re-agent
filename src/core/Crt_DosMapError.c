/*
 * Project I.G.I. (2000) - decompiled function 004ABC46
 *
 * Name      : Crt_DosMapError
 * Module    : core
 * Signature : uint32_t Crt_DosMapError(uint8_t * param1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-caller-verified-crt (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t Crt_DosMapError(uint8_t * param1)
{
  uint8_t ** uintPtrPtr1;
  int32_t intValue2;

  intValue2 = 0;
  globalData_00936068 = param1;
  uintPtrPtr1 = (uint8_t **)&globalData_005466d8;
  do {
    if (param1 == *uintPtrPtr1) {
      _globalData_00936064 = *(uint32_t *)(intValue2 * 8 + 0x5466dc);
      return 0;
    }
    uintPtrPtr1 = uintPtrPtr1 + 2;
    intValue2 = intValue2 + 1;
  } while (uintPtrPtr1 < &globalPointer_globalData_00546840);
  if (((uint8_t *)0x12 < param1) && (param1 < (uint8_t *)0x25)) {
    _globalData_00936064 = 0xd;
    return 0;
  }
  if ((param1 < (uint8_t *)0xbc) || (_globalData_00936064 = 8, (uint8_t *)0xca < param1)) {
    _globalData_00936064 = 0x16;
  }
  return 0;
}
