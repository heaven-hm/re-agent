/*
 * Project I.G.I. (2000) - decompiled function 00497410
 *
 * Name      : Sound_HashName
 * Module    : sound
 * Signature : int32_t Sound_HashName(char * key)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

int32_t Sound_HashName(char * key)
{
  rt_native_method_enter(0x00497410u, "Sound_HashName", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(key)));
  char * charPtr1;
  char charValue2;
  int32_t intValue3;
  uint32_t uintValue4;

  intValue3 = 0;
  uintValue4 = 1;
  charValue2 = *key;
  while (charValue2 != '\0') {
    if (('`' < charValue2) && (charValue2 < '{')) {
      *key = charValue2 + -0x20;
    }
    intValue3 = intValue3 + (int32_t)*key * uintValue4;
    charPtr1 = key + 1;
    key = key + 1;
    uintValue4 = uintValue4 + 0x13d & 0xffff;
    charValue2 = *charPtr1;
  }
  return intValue3;
}
