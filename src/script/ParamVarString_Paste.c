/*
 * Project I.G.I. (2000) - decompiled function 004F02B0
 *
 * Name      : ParamVarString_Paste
 * Module    : script
 * Signature : void ParamVarString_Paste(VarString * varString, char ** src)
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

void ParamVarString_Paste(VarString * varString, char ** src)
{
  rt_native_method_enter(0x004F02B0u, "ParamVarString_Paste", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((varString))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((src))))));
  int32_t * vector = (int32_t *)igi_ptr((uintptr_t)(varString));
  uint32_t * source = (uint32_t *)igi_ptr((uintptr_t)(src));
  char charValue1;
  char * alloc;
  int32_t intValue3;
  uint32_t uintValue4;
  uint32_t uintValue5;
  char * charPtr6;
  char * charPtr7;

  if (*vector != 0) {
    Mem_Free(((void *)igi_ptr((uintptr_t)((*vector)))));
    *vector = 0;
  }
  intValue3 = -1;
  alloc = ((char *)igi_ptr((uintptr_t)(*source)));
  do {
    if (intValue3 == 0) break;
    intValue3 = intValue3 + -1;
    charValue1 = *alloc;
    alloc = alloc + 1;
  } while (charValue1 != '\0');
  if (intValue3 != -2) {
    uintValue4 = 0xffffffff;
    alloc = ((char *)igi_ptr((uintptr_t)(*source)));
    do {
      if (uintValue4 == 0) break;
      uintValue4 = uintValue4 - 1;
      charValue1 = *alloc;
      alloc = alloc + 1;
    } while (charValue1 != '\0');
    alloc = ((char *)igi_ptr((uintptr_t)(Mem_Alloc(~uintValue4,4))));
    uintValue4 = 0xffffffff;
    *vector = (int32_t)alloc;
    charPtr6 = ((char *)igi_ptr((uintptr_t)(*source)));
    do {
      charPtr7 = charPtr6;
      if (uintValue4 == 0) break;
      uintValue4 = uintValue4 - 1;
      charPtr7 = charPtr6 + 1;
      charValue1 = *charPtr6;
      charPtr6 = charPtr7;
    } while (charValue1 != '\0');
    uintValue4 = ~uintValue4;
    charPtr6 = charPtr7 - uintValue4;
    for (uintValue5 = uintValue4 >> 2; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
      *((uint32_t *)igi_ptr((uintptr_t)(alloc))) = *((uint32_t *)igi_ptr((uintptr_t)(charPtr6)));
      charPtr6 = charPtr6 + 4;
      alloc = alloc + 4;
    }
    for (uintValue4 = uintValue4 & 3; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
      *alloc = *charPtr6;
      charPtr6 = charPtr6 + 1;
      alloc = alloc + 1;
    }
  }
  return;

}
