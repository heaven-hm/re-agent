/*
 * Project I.G.I. (2000) - decompiled function 004B0C60
 *
 * Name      : Mem_Alloc
 * Module    : mem
 * Signature : uint32_t Mem_Alloc(int32_t arg1, int32_t arg2)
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

uint32_t Mem_Alloc(int32_t arg1, int32_t arg2)
{
  size_t _Size;
  uint32_t * uPtr1;
  uint32_t * uPtr2;
  uint32_t * uPtr3;
  int32_t iVal4;
  int32_t iVal5;
  uint32_t uVal6;

  _Size = arg1 + 0x1c + arg2;
  globalData_00942300 = globalData_00942300 + 1;
  uPtr3 = Unresolved_004AA670(_Size);
  if (uPtr3 != (uint32_t *)0x0) {
    uVal6 = (int32_t)uPtr3 + arg2 + 0x1b & ~(arg2 - 1U);
    *(uint32_t **)(uVal6 - 4 & 0xfffffffc) = uPtr3;
    uPtr3[1] = 0;
    *uPtr3 = 0;
    if (globalData_009422fc == '\0') {
      Mem_Init();
    }
    List_AddTail(&globalData_00a960f0,uPtr3);
    uPtr3[2] = uVal6;
    uPtr3[3] = _Size;
    uPtr3[4] = arg1;
    return uVal6;
  }
  iVal4 = 0;
  iVal5 = 0;
  uPtr2 = (uint32_t *)*globalData_00a960f0;
  uPtr3 = globalData_00a960f0;
  while (uPtr1 = uPtr2, uPtr1 != (uint32_t *)0x0) {
    iVal4 = iVal4 + uPtr3[3];
    iVal5 = iVal5 + uPtr3[4];
    uPtr3 = uPtr1;
    uPtr2 = (uint32_t *)*uPtr1;
  }
  Error_Show(string_Mem_Alloc_failed_to_allocate_00546e3c,_Size,iVal5,iVal4);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
