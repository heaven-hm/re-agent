/*
 * Project I.G.I. (2000) - decompiled function 00416EF0
 *
 * Name      : Game_DeleteTasksOfType
 * Module    : core
 * Signature : void Game_DeleteTasksOfType(Task * task)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void Game_DeleteTasksOfType(Task * task)
{
  int32_t parent = (int32_t)igi_guest_addr((const void *)(task));
  int32_t * ptrVal1;
  uint32_t * uintPtr2;
  int16_t type;
  uint32_t * uintPtr4;

  uintPtr2 = *(uint32_t **)(parent + 8);
  if (**(uint32_t **)(parent + 8) != 0) {
    while (uintPtr2 != (uint32_t *)0x0) {
      ptrVal1 = (int32_t *)*uintPtr2;
      if (ptrVal1 == (int32_t *)0x0) {
        uintPtr4 = (uint32_t *)0x0;
      }
      else {
        uintPtr4 = (uint32_t *)(-(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1);
      }
      type = TerrainLightMap_GetType();
      if ((int16_t)uintPtr2[7] == type) {
        Task_Delete((Task *)(uintptr_t)((Task *)0));
        uintPtr2 = uintPtr4;
      }
      else {
        ((uint32_t (*)())Game_DeleteTasksOfType)(uintPtr2);
        uintPtr2 = uintPtr4;
      }
    }
  }
  return;

}
