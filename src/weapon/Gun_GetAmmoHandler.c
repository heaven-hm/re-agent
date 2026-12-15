/*
 * Project I.G.I. (2000) - decompiled function 00479AA0
 *
 * Name      : Gun_GetAmmoHandler
 * Module    : weapon
 * Signature : void Gun_GetAmmoHandler(int32_t parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void Gun_GetAmmoHandler(int32_t parameter1,uint32_t *parameter2)
{
  uint32_t *unsignedPointer1;
  uint32_t *unsignedPointer2;
  uint32_t unsignedValue3;
  int32_t integerValue4;

  unsignedPointer2 = parameter2;
  unsignedPointer1 = *(uint32_t **)(parameter1 + 300);
  *parameter2 = *(uint32_t *)(parameter1 + 0x144);
  parameter2[1] = 0;
  if (unsignedPointer1 != (uint32_t *)0x0) {
    integerValue4 = *(int32_t *)(parameter1 + 0x14);
    parameter1 = 0;
    unsignedValue3 = AmmoList_GetEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue3 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue4 + 0x1c)] !=
        (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue3 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue4 + 0x1c)])
                (integerValue4,&parameter1);
    }
    if (parameter1 != 0) {
      integerValue4 = AmmoList_Find(parameter1,*unsignedPointer1);
      if (integerValue4 != 0) {
        unsignedPointer2[1] = *(uint32_t *)(integerValue4 + 4);
      }
    }
  }
  return;
}
