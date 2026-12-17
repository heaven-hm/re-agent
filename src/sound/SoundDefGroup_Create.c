/*
 * Project I.G.I. (2000) - decompiled function 004EB360
 *
 * Name      : SoundDefGroup_Create
 * Module    : sound
 * Signature : void SoundDefGroup_Create(SoundDefGroup * g, SoundCreateArg * arg2)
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

void SoundDefGroup_Create(SoundDefGroup * g, SoundCreateArg * arg2)
{
  rt_native_method_enter(0x004EB360u, "SoundDefGroup_Create", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(g)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(arg2)));
  int32_t group = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((g)))));
  int32_t * arg = (int32_t *)igi_ptr((uintptr_t)(arg2));
  char charValue1;
  int32_t intValue2;
  uint32_t uintValue3;
  uint32_t uintValue4;
  char * charPtr5;
  char * charPtr6;

  *((uint32_t *)igi_ptr((uintptr_t)((group + 0x48)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((group + 0x50)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((group + 0x58)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((group + 0x4c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((group + 0x54)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((group + 0x5c)))) = 0;
  if (arg == (int32_t *)0x0) {
    *((uint8_t *)igi_ptr((uintptr_t)((group + 0x22)))) = 0;
    *((uint8_t *)igi_ptr((uintptr_t)((group + 0x21)))) = 0;
    *((uint8_t *)igi_ptr((uintptr_t)((group + 0x20)))) = 1;
    return;
  }
  intValue2 = *arg;
  *((char *)igi_ptr((uintptr_t)((group + 0x20)))) = (char)arg[1];
  uintValue3 = 0xffffffff;
  charPtr5 = ((char *)igi_ptr((uintptr_t)((intValue2 + 0x22))));
  do {
    charPtr6 = charPtr5;
    if (uintValue3 == 0) break;
    uintValue3 = uintValue3 - 1;
    charPtr6 = charPtr5 + 1;
    charValue1 = *charPtr5;
    charPtr5 = charPtr6;
  } while (charValue1 != '\0');
  uintValue3 = ~uintValue3;
  charPtr5 = charPtr6 - uintValue3;
  charPtr6 = ((char *)igi_ptr((uintptr_t)((group + 0x22))));
  for (uintValue4 = uintValue3 >> 2; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
    *((uint32_t *)igi_ptr((uintptr_t)(charPtr6))) = *((uint32_t *)igi_ptr((uintptr_t)(charPtr5)));
    charPtr5 = charPtr5 + 4;
    charPtr6 = charPtr6 + 4;
  }
  for (uintValue3 = uintValue3 & 3; uintValue3 != 0; uintValue3 = uintValue3 - 1) {
    *charPtr6 = *charPtr5;
    charPtr5 = charPtr5 + 1;
    charPtr6 = charPtr6 + 1;
  }
  *((uint8_t *)igi_ptr((uintptr_t)((group + 0x21)))) = 0;
  return;

}
