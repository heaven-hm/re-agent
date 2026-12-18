/*
 * Project I.G.I. (2000) - decompiled function 00407B50
 *
 * Name      : WeaponConfigContainer_Create
 * Module    : weapon
 * Signature : void WeaponConfigContainer_Create(WeaponConfigContainer * weaponConfigContainer)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void WeaponConfigContainer_Create(WeaponConfigContainer * weaponConfigContainer)
{
  int32_t count = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((weaponConfigContainer)))));
  char charValue1;
  uint32_t uintValue2;
  uint32_t uintValue3;
  char * charPtr4;
  char * charPtr5;

  *((uint8_t *)igi_ptr((uintptr_t)((count + 0x20)))) = 0;
  uintValue2 = 0xffffffff;
  charPtr4 = (char *)&globalData_005690f0;
  do {
    charPtr5 = charPtr4;
    if (uintValue2 == 0) break;
    uintValue2 = uintValue2 - 1;
    charPtr5 = charPtr4 + 1;
    charValue1 = *charPtr4;
    charPtr4 = charPtr5;
  } while (charValue1 != '\0');
  uintValue2 = ~uintValue2;
  charPtr4 = charPtr5 + -uintValue2;
  charPtr5 = ((char *)igi_ptr((uintptr_t)((count + 0x21))));
  for (uintValue3 = uintValue2 >> 2; uintValue3 != 0; uintValue3 = uintValue3 - 1) {
    *((uint32_t *)igi_ptr((uintptr_t)(charPtr5))) = *((uint32_t *)igi_ptr((uintptr_t)(charPtr4)));
    charPtr4 = charPtr4 + 4;
    charPtr5 = charPtr5 + 4;
  }
  for (uintValue2 = uintValue2 & 3; uintValue2 != 0; uintValue2 = uintValue2 - 1) {
    *charPtr5 = *charPtr4;
    charPtr4 = charPtr4 + 1;
    charPtr5 = charPtr5 + 1;
  }
  return;

}
