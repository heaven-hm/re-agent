/*
 * Project I.G.I. (2000) - decompiled function 00416EF0
 *
 * Name      : Game_DeleteTasksOfType
 * Module    : core
 * Signature : void Game_DeleteTasksOfType(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void Game_DeleteTasksOfType(int32_t parameter1)
{
  int32_t *pointerValue1;
  uint32_t *unsignedPointer2;
  int16_t shortValue3;
  uint32_t *unsignedPointer4;

  unsignedPointer2 = *(uint32_t **)(parameter1 + 8);
  if (**(uint32_t **)(parameter1 + 8) != 0) {
    while (unsignedPointer2 != (uint32_t *)0x0) {
      pointerValue1 = (int32_t *)*unsignedPointer2;
      if (pointerValue1 == (int32_t *)0x0) {
        unsignedPointer4 = (uint32_t *)0x0;
      }
      else {
        unsignedPointer4 = (uint32_t *)(-(uint32_t)(*pointerValue1 != 0) & (uint32_t)pointerValue1);
      }
      shortValue3 = TerrainLightMap_GetType();
      if ((int16_t)unsignedPointer2[7] == shortValue3) {
        QTask_FindType();
        unsignedPointer2 = unsignedPointer4;
      }
      else {
        Game_DeleteTasksOfType(unsignedPointer2);
        unsignedPointer2 = unsignedPointer4;
      }
    }
  }
  return;
}
