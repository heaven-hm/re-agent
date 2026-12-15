/*
 * Project I.G.I. (2000) - decompiled function 00476FA0
 *
 * Name      : Grenade_FireHandler
 * Module    : weapon
 * Signature : void Grenade_FireHandler(uint32_t parameter1,int32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void Grenade_FireHandler(uint32_t parameter1,int32_t *parameter2)
{
  int32_t *pointerValue1;
  uint32_t unsignedValue2;
  int32_t *pointerValue3;

  pointerValue1 = parameter2;
  pointerValue3 = (int32_t *)0x0;
  if ((CodePointer *)(&globalData_00a96ae0)
              [(_globalData_005be3b8 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(*(int32_t *)(*parameter2 + 0x14) + 0x1c)]
      != (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)
              [(_globalData_005be3b8 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(*(int32_t *)(*parameter2 + 0x14) + 0x1c)]
    )(*(int32_t *)(*parameter2 + 0x14),&parameter2);
    pointerValue3 = parameter2;
  }
  unsignedValue2 = Script_FormatString(pointerValue1[1],pointerValue1[2],pointerValue1[3],pointerValue1[4],pointerValue1[8],pointerValue3);
  Throwable_Create(unsignedValue2);
  return;
}
