/*
 * Project I.G.I. (2000) - decompiled function 004EF7F0
 *
 * Name      : ParamQTaskNote_Copy
 * Module    : script
 * Signature : void ParamQTaskNote_Copy(void * dataPtr, char ** dst)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

void ParamQTaskNote_Copy(void * dataPtr, char ** dst)
{
  rt_native_method_enter(0x004EF7F0u, "ParamQTaskNote_Copy", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(dataPtr)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(dst)));
  uint32_t vector = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr)))));
  uint32_t * destination = (uint32_t *)igi_ptr((uintptr_t)(dst));
  char charValue1;
  char * text;
  uint32_t uintValue3;
  uint32_t uintValue4;
  char * charPtr5;

  text = ((char *)igi_ptr((uintptr_t)(TaskNote_GetText(((Task *)igi_ptr((uintptr_t)((vector))))))));
  uintValue3 = 0xffffffff;
  do {
    charPtr5 = text;
    if (uintValue3 == 0) break;
    uintValue3 = uintValue3 - 1;
    charPtr5 = text + 1;
    charValue1 = *text;
    text = charPtr5;
  } while (charValue1 != '\0');
  uintValue3 = ~uintValue3;
  text = charPtr5 - uintValue3;
  charPtr5 = ((char *)igi_ptr((uintptr_t)(*destination)));
  for (uintValue4 = uintValue3 >> 2; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
    *((uint32_t *)igi_ptr((uintptr_t)(charPtr5))) = *((uint32_t *)igi_ptr((uintptr_t)(text)));
    text = text + 4;
    charPtr5 = charPtr5 + 4;
  }
  for (uintValue3 = uintValue3 & 3; uintValue3 != 0; uintValue3 = uintValue3 - 1) {
    *charPtr5 = *text;
    text = text + 1;
    charPtr5 = charPtr5 + 1;
  }
  return;

}
