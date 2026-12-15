/*
 * Project I.G.I. (2000) - decompiled function 004F1090
 *
 * Name      : Level_SetTaskId
 * Module    : core
 * Signature : void Level_SetTaskId(int32_t parameter1,uint32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void Level_SetTaskId(int32_t parameter1,uint32_t parameter2)
{
  int32_t *pointerValue1;
  uint32_t unsignedValue2;

  pointerValue1 = (int32_t *)(&globalData_00a71890)[parameter1];
  if (pointerValue1 != (int32_t *)0x0) {
    if (*pointerValue1 != 0) {
      Error_Show(string_LevelQTaskID_d_already_defined_0054e0a0,parameter1);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    Qtask_UpdateList(pointerValue1);
  }
  unsignedValue2 = TaskRef_Add(parameter2);
  (&globalData_00a71890)[parameter1] = unsignedValue2;
  return;
}
