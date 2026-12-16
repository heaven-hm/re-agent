/*
 * Project I.G.I. (2000) - decompiled function 004B0C60
 *
 * Name      : Mem_Alloc
 * Module    : mem
 * Signature : uint32_t Mem_Alloc(int32_t size, int32_t align)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "mem.h"

uint32_t Mem_Alloc(int32_t size, int32_t align)
{
  size_t _Size;
  uint32_t * uintPtr1;
  uint32_t * uintPtr2;
  uint32_t * uintPtr3;
  int32_t intValue4;
  int32_t intValue5;
  uint32_t uintValue6;

  _Size = size + 0x1c + align;
  globalData_00942300 = globalData_00942300 + 1;
  uintPtr3 = Crt_MemoryAlloc(_Size);
  if (uintPtr3 != (uint32_t *)0x0) {
    uintValue6 = (int32_t)uintPtr3 + align + 0x1b & ~(align - 1U);
    *((uint32_t **)igi_ptr((uintptr_t)((uintValue6 - 4 & 0xfffffffc)))) = uintPtr3;
    uintPtr3[1] = 0;
    *uintPtr3 = 0;
    if (globalData_009422fc == '\0') {
      Mem_Init();
    }
    List_AddTail((List *)(uintptr_t)(&globalData_00a960f0), (Node *)(uintptr_t)(uintPtr3));
    uintPtr3[2] = uintValue6;
    uintPtr3[3] = _Size;
    uintPtr3[4] = size;
    return uintValue6;
  }
  intValue4 = 0;
  intValue5 = 0;
  uintPtr2 = (uint32_t *)(*(uint32_t *)igi_ptr((uintptr_t)globalData_00a960f0));
  uintPtr3 = globalData_00a960f0;
  while (uintPtr1 = uintPtr2, uintPtr1 != (uint32_t *)0x0) {
    intValue4 = intValue4 + uintPtr3[3];
    intValue5 = intValue5 + uintPtr3[4];
    uintPtr3 = uintPtr1;
    uintPtr2 = ((uint32_t *)igi_ptr((uintptr_t)(*uintPtr1)));
  }
  Error_Show((const char *)(uintptr_t)(string_Mem_Alloc_failed_to_allocate_00546e3c), _Size, intValue5, intValue4);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
