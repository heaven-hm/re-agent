/*
 * Project I.G.I. (2000) - decompiled function 004F8040
 *
 * Name      : RainObj_AllocDrops
 * Module    : fx
 * Signature : void RainObj_AllocDrops(RainObj * rainObj)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void RainObj_AllocDrops(RainObj * rainObj)
{
  rt_native_method_enter(0x004F8040u, "RainObj_AllocDrops", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((rainObj))))));
  int32_t result = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((rainObj)))));
  char mode;
  uint32_t alloc;
  int32_t intValue3;
  int32_t * ptrVal4;
  int32_t intValue5;

  mode = Mem_GetMode();
  if (mode == '\0') {
    Mem_SetDefaultMode();
  }
  alloc = Mem_Alloc(800,4);
  *((uint32_t *)igi_ptr((uintptr_t)((result + 0x2b48)))) = alloc;
  if (mode == '\0') {
    Mem_ClearMode();
  }
  intValue3 = 0;
  ptrVal4 = ((int32_t *)igi_ptr((uintptr_t)((result + 0x2b4c))));
  do {
    intValue5 = *((int32_t *)igi_ptr((uintptr_t)((result + 0x2b48)))) + intValue3;
    intValue3 = intValue3 + 0x28;
    *ptrVal4 = intValue5;
    ptrVal4 = ptrVal4 + 1;
  } while (intValue3 < 800);
  globalData_00a76c9c = globalData_00a76c9c + 800;
  return;

}
