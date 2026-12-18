/*
 * Project I.G.I. (2000) - decompiled function 00413CC0
 *
 * Name      : Task_FindWeapon
 * Module    : qtask
 * Signature : void * Task_FindWeapon(void * dataPtr, int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void * Task_FindWeapon(void * dataPtr, int intValue)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(dataPtr));
  int32_t itemId = (int32_t)(intValue);
  int32_t * ptrVal1;
  int32_t * ptrVal2;

  ptrVal1 = *((int32_t **)igi_ptr((uintptr_t)((task + 8))));
  if (*ptrVal1 != 0) {
    while (ptrVal1 != (int32_t *)0x0) {
      ptrVal2 = ((int32_t *)igi_ptr((uintptr_t)(Weapon_GetType((void *)(uintptr_t)(ptrVal1)))));
      if ((ptrVal2 != (int32_t *)0x0) && (*ptrVal2 == itemId)) {
        return (void *)(ptrVal1);
      }
      ptrVal1 = ((int32_t *)igi_ptr((uintptr_t)(*ptrVal1)));
      if (ptrVal1 == (int32_t *)0x0) {
        return (void *)((int32_t *)0x0);
      }
      if (*ptrVal1 == 0) {
        return (void *)((int32_t *)0x0);
      }
    }
  }
  return (void *)((int32_t *)0x0);

}
