/*
 * Project I.G.I. (2000) - decompiled function 004F0320
 *
 * Name      : ParamVarString_Size
 * Module    : script
 * Signature : void ParamVarString_Size(VarString * varString, int * intPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

void ParamVarString_Size(VarString * varString, int * intPtr)
{
  rt_native_method_enter(0x004F0320u, "ParamVarString_Size", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((varString))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((intPtr))))));
  uint32_t * vector = (uint32_t *)igi_ptr((uintptr_t)(varString));
  uint32_t * size = (uint32_t *)igi_ptr((uintptr_t)(intPtr));
  char charValue1;
  uint32_t uintValue2;
  char * charPtr3;

  if (((char *)igi_ptr((uintptr_t)(*vector))) == (char *)0x0) {
    *size = 1;
    return;
  }
  uintValue2 = 0xffffffff;
  charPtr3 = ((char *)igi_ptr((uintptr_t)(*vector)));
  do {
    if (uintValue2 == 0) break;
    uintValue2 = uintValue2 - 1;
    charValue1 = *charPtr3;
    charPtr3 = charPtr3 + 1;
  } while (charValue1 != '\0');
  *size = ~uintValue2;
  return;

}
