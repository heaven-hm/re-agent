/*
 * Project I.G.I. (2000) - decompiled function 00450E70
 *
 * Name      : AI_UpdateSensors
 * Module    : ai
 * Signature : uint32_t AI_UpdateSensors(int32_t arg1, uint32_t *arg2)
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

uint32_t AI_UpdateSensors(int32_t arg1, uint32_t *arg2)
{
  uint32_t uVal1;
  long double fVal2;
  uint32_t local_8;

  HumanAI_PopActions(arg1);
  arg2[1] = 0;
  *arg2 = 0;
  List_AddHead(arg1 + 0x8fc,arg2);
  uVal1 = Game_GetRandom();
  fVal2 = (long double)Random_Float(uVal1);
  local_8 = (uint32_t)(int64_t)ROUND((fVal2 + (long double)1.0) * (long double)0.2 * (long double)30.0);
  arg2[3] = local_8;
  (*(CodePointer *)arg2[5])(arg1,arg2);
  return;
}
