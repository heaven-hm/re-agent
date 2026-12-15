/*
 * Project I.G.I. (2000) - decompiled function 004265A0
 *
 * Name      : CarAI_Changed
 * Module    : vehicle
 * Signature : uint32_t CarAI_Changed(int32_t arg1)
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

uint32_t CarAI_Changed(int32_t arg1)
{
  int16_t sVal1;
  int32_t iVal2;

  iVal2 = Task_FindById(*(uint32_t *)(arg1 + 0x28));
  *(int32_t *)(arg1 + 0x4c) = iVal2;
  if (iVal2 != 0) {
    sVal1 = Car_GetType();
    if (*(int16_t *)(*(int32_t *)(arg1 + 0x4c) + 0x1c) != sVal1) {
      *(uint32_t *)(arg1 + 0x4c) = 0;
    }
  }
  iVal2 = Task_FindById(*(uint32_t *)(arg1 + 0x20));
  *(int32_t *)(arg1 + 0x2c) = iVal2;
  if (iVal2 != 0) {
    sVal1 = AIGraph_GetType();
    if (*(int16_t *)(*(int32_t *)(arg1 + 0x2c) + 0x1c) != sVal1) {
      *(uint32_t *)(arg1 + 0x2c) = 0;
    }
  }
  if (*(int32_t *)(arg1 + 0x4c) != 0) {
    CarAI_SendControl(arg1,0,0,0,0);
  }
  return;
}
