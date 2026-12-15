/*
 * Project I.G.I. (2000) - decompiled function 00479C20
 *
 * Name      : Gun_DropHandler
 * Module    : weapon
 * Signature : void Gun_DropHandler(int32_t parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void Gun_DropHandler(int32_t parameter1,uint32_t *parameter2)
{
  int32_t integerValue1;
  int32_t *pointerValue2;
  uint32_t unsignedValue3;

  integerValue1 = Game_GetTaskList2();
  pointerValue2 = (int32_t *)Game_GetTaskList2();
  if (*pointerValue2 < *(int32_t *)(integerValue1 + 4)) {
    unsignedValue3 = Script_FormatString(parameter1 + 0x20,parameter1 + 0x70,*(uint32_t *)(parameter1 + 0x100),
                                *(uint32_t *)(parameter1 + 0x144));
    unsignedValue3 = GunPickup_New(unsignedValue3);
    *parameter2 = unsignedValue3;
    *(uint8_t *)(parameter1 + 0xfc) = 1;
    return;
  }
  *parameter2 = 0;
  return;
}
