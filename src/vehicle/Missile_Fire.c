/*
 * Project I.G.I. (2000) - decompiled function 004298A0
 *
 * Name      : Missile_Fire
 * Module    : vehicle
 * Signature : void Missile_Fire(uint32_t parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Missile_Fire(uint32_t parameter1,uint32_t *parameter2)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;

  integerValue1 = parameter2[8];
  unsignedValue2 = Script_FormatString(*parameter2,parameter2[1],parameter2[2],parameter2[5],
                              *(uint32_t *)(integerValue1 + 0x660),parameter2[6],parameter2[7],
                              *(uint32_t *)(integerValue1 + 0x6e0),integerValue1);
  Menu_VirmodelSNotAvailabl(unsignedValue2);
  return;
}
