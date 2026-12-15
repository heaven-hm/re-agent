/*
 * Project I.G.I. (2000) - decompiled function 004265A0
 *
 * Name      : CarAI_Changed
 * Module    : vehicle
 * Signature : void CarAI_Changed(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void CarAI_Changed(int32_t parameter1)
{
  int16_t shortValue1;
  int32_t integerValue2;

  integerValue2 = Task_FindById(*(uint32_t *)(parameter1 + 0x28));
  *(int32_t *)(parameter1 + 0x4c) = integerValue2;
  if (integerValue2 != 0) {
    shortValue1 = Car_GetType();
    if (*(int16_t *)(*(int32_t *)(parameter1 + 0x4c) + 0x1c) != shortValue1) {
      *(uint32_t *)(parameter1 + 0x4c) = 0;
    }
  }
  integerValue2 = Task_FindById(*(uint32_t *)(parameter1 + 0x20));
  *(int32_t *)(parameter1 + 0x2c) = integerValue2;
  if (integerValue2 != 0) {
    shortValue1 = AIGraph_GetType();
    if (*(int16_t *)(*(int32_t *)(parameter1 + 0x2c) + 0x1c) != shortValue1) {
      *(uint32_t *)(parameter1 + 0x2c) = 0;
    }
  }
  if (*(int32_t *)(parameter1 + 0x4c) != 0) {
    CarAI_SendControl(parameter1,0,0,0,0);
  }
  return;
}
