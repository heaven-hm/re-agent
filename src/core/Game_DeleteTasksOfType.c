/*
 * Project I.G.I. (2000) - decompiled function 00416EF0
 *
 * Name      : Game_DeleteTasksOfType
 * Module    : core
 * Signature : uint32_t Game_DeleteTasksOfType(int32_t arg1)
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

uint32_t Game_DeleteTasksOfType(int32_t arg1)
{
  int32_t * ptrVal1;
  uint32_t * uPtr2;
  int16_t sVal3;
  uint32_t * uPtr4;

  uPtr2 = *(uint32_t **)(arg1 + 8);
  if (**(uint32_t **)(arg1 + 8) != 0) {
    while (uPtr2 != (uint32_t *)0x0) {
      ptrVal1 = (int32_t *)*uPtr2;
      if (ptrVal1 == (int32_t *)0x0) {
        uPtr4 = (uint32_t *)0x0;
      }
      else {
        uPtr4 = (uint32_t *)(-(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1);
      }
      sVal3 = TerrainLightMap_GetType();
      if ((int16_t)uPtr2[7] == sVal3) {
        QTask_FindType();
        uPtr2 = uPtr4;
      }
      else {
        ((uint32_t (*)())Game_DeleteTasksOfType)(uPtr2);
        uPtr2 = uPtr4;
      }
    }
  }
  return;
}
