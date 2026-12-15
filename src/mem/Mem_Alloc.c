/*
 * Project I.G.I. (2000) - decompiled function 004B0C60
 *
 * Name      : Mem_Alloc
 * Module    : mem
 * Signature : uint32_t Mem_Alloc(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "mem.h"

uint32_t Mem_Alloc(int32_t parameter1,int32_t parameter2)
{
  size_t _Size;
  uint32_t *unsignedPointer1;
  uint32_t *unsignedPointer2;
  uint32_t *unsignedPointer3;
  int32_t integerValue4;
  int32_t integerValue5;
  uint32_t unsignedValue6;

  _Size = parameter1 + 0x1c + parameter2;
  globalData_00942300 = globalData_00942300 + 1;
  unsignedPointer3 = Unresolved_004AA670(_Size);
  if (unsignedPointer3 != (uint32_t *)0x0) {
    unsignedValue6 = (int32_t)unsignedPointer3 + parameter2 + 0x1b & ~(parameter2 - 1U);
    *(uint32_t **)(unsignedValue6 - 4 & 0xfffffffc) = unsignedPointer3;
    unsignedPointer3[1] = 0;
    *unsignedPointer3 = 0;
    if (globalData_009422fc == '\0') {
      Mem_Init();
    }
    List_AddTail(&globalData_00a960f0,unsignedPointer3);
    unsignedPointer3[2] = unsignedValue6;
    unsignedPointer3[3] = _Size;
    unsignedPointer3[4] = parameter1;
    return unsignedValue6;
  }
  integerValue4 = 0;
  integerValue5 = 0;
  unsignedPointer2 = (uint32_t *)*globalData_00a960f0;
  unsignedPointer3 = globalData_00a960f0;
  while (unsignedPointer1 = unsignedPointer2, unsignedPointer1 != (uint32_t *)0x0) {
    integerValue4 = integerValue4 + unsignedPointer3[3];
    integerValue5 = integerValue5 + unsignedPointer3[4];
    unsignedPointer3 = unsignedPointer1;
    unsignedPointer2 = (uint32_t *)*unsignedPointer1;
  }
  Error_Show(string_Mem_Alloc_failed_to_allocate_00546e3c,_Size,integerValue5,integerValue4);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
