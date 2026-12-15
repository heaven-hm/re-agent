/*
 * Project I.G.I. (2000) - decompiled function 00413CC0
 *
 * Name      : Task_FindWeapon
 * Module    : qtask
 * Signature : int32_t * Task_FindWeapon(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

int32_t * Task_FindWeapon(int32_t parameter1,int32_t parameter2)
{
  int32_t *pointerValue1;
  int32_t *pointerValue2;

  pointerValue1 = *(int32_t **)(parameter1 + 8);
  if (*pointerValue1 != 0) {
    while (pointerValue1 != (int32_t *)0x0) {
      pointerValue2 = (int32_t *)Weapon_GetType(pointerValue1);
      if ((pointerValue2 != (int32_t *)0x0) && (*pointerValue2 == parameter2)) {
        return pointerValue1;
      }
      pointerValue1 = (int32_t *)*pointerValue1;
      if (pointerValue1 == (int32_t *)0x0) {
        return (int32_t *)0x0;
      }
      if (*pointerValue1 == 0) {
        return (int32_t *)0x0;
      }
    }
  }
  return (int32_t *)0x0;
}
