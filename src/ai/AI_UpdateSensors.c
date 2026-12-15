/*
 * Project I.G.I. (2000) - decompiled function 00450E70
 *
 * Name      : AI_UpdateSensors
 * Module    : ai
 * Signature : void AI_UpdateSensors(int32_t parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AI_UpdateSensors(int32_t parameter1,uint32_t *parameter2)
{
  uint32_t unsignedValue1;
  long double floatValue2;
  uint32_t localValue_8;

  HumanAI_PopActions(parameter1);
  parameter2[1] = 0;
  *parameter2 = 0;
  List_AddHead(parameter1 + 0x8fc,parameter2);
  unsignedValue1 = Game_GetRandom();
  floatValue2 = (long double)Random_Float(unsignedValue1);
  localValue_8 = (uint32_t)(int64_t)ROUND((floatValue2 + (long double)1.0) * (long double)0.2 * (long double)30.0);
  parameter2[3] = localValue_8;
  (*(CodePointer *)parameter2[5])(parameter1,parameter2);
  return;
}
