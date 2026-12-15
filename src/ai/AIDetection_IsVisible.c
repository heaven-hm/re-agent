/*
 * Project I.G.I. (2000) - decompiled function 00489B20
 *
 * Name      : AIDetection_IsVisible
 * Module    : ai
 * Signature : uint32_t AIDetection_IsVisible(float parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AIDetection_IsVisible(float parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4)
{
  char characterValue1;
  uint32_t unsignedValue2;
  uint8_t localValue_10 [4];
  float localValue_c;
  float localValue_8;
  uint32_t localValue_4;

  localValue_c = parameter1;
  localValue_8 = parameter1;
  localValue_4 = parameter3;
  unsignedValue2 = AIDetection_GetEvent0(localValue_10,0xffffffff,0xffffffff,&parameter1);
  unsignedValue2 = Game_GetWorld(parameter2,parameter4,unsignedValue2);
  characterValue1 = Coll_LineOfSight(unsignedValue2);
  if (characterValue1 != '\0') {
    return 1;
  }
  if (0.79 <= parameter1) {
    return 1;
  }
  return 0;
}
