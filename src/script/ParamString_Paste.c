/*
 * Project I.G.I. (2000) - decompiled function 004F03D0
 *
 * Name      : ParamString_Paste
 * Module    : script
 * Signature : void ParamString_Paste(char * text, char ** src)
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

void ParamString_Paste(char * text, char ** src)
{
  rt_native_method_enter(0x004F03D0u, "ParamString_Paste", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((src))))));
  char * field = (char *)igi_ptr((uintptr_t)(text));
  uint32_t * source = (uint32_t *)igi_ptr((uintptr_t)(src));
  char charValue1;
  uint32_t uintValue2;
  uint32_t uintValue3;
  char * charPtr4;
  char * charPtr5;

  uintValue2 = 0xffffffff;
  charPtr4 = ((char *)igi_ptr((uintptr_t)(*source)));
  do {
    charPtr5 = charPtr4;
    if (uintValue2 == 0) break;
    uintValue2 = uintValue2 - 1;
    charPtr5 = charPtr4 + 1;
    charValue1 = *charPtr4;
    charPtr4 = charPtr5;
  } while (charValue1 != '\0');
  uintValue2 = ~uintValue2;
  charPtr4 = charPtr5 - uintValue2;
  for (uintValue3 = uintValue2 >> 2; uintValue3 != 0; uintValue3 = uintValue3 - 1) {
    *((uint32_t *)igi_ptr((uintptr_t)(field))) = *((uint32_t *)igi_ptr((uintptr_t)(charPtr4)));
    charPtr4 = charPtr4 + 4;
    field = field + 4;
  }
  for (uintValue2 = uintValue2 & 3; uintValue2 != 0; uintValue2 = uintValue2 - 1) {
    *field = *charPtr4;
    charPtr4 = charPtr4 + 1;
    field = field + 1;
  }
  return;

}
