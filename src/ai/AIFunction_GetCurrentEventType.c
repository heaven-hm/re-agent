/*
 * Project I.G.I. (2000) - decompiled function 0044DFA0
 *
 * Name      : AIFunction_GetCurrentEventType
 * Module    : ai
 * Signature : uint32_t AIFunction_GetCurrentEventType(int32_t * param1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AIFunction_GetCurrentEventType(int32_t * param1)
{
  int32_t intValue1;
  int32_t * ptrVal2;
  int32_t aiStack_18 [2];
  double stackDouble_10;
  uint8_t * stackUintPtr_8;

  if (*(int32_t *)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005bda60)) == 0) {
    Error_Show((const char *)(uintptr_t)(string_EventStack_empty_0053d9ec));
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  aiStack_18[0] = ((int32_t *)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005bda60)))[2];
  stackDouble_10 = (double)aiStack_18[0];
  stackUintPtr_8 = &globalData_00567c74;
  ptrVal2 = aiStack_18;
  for (intValue1 = 6; intValue1 != 0; intValue1 = intValue1 + -1) {
    *param1 = *ptrVal2;
    ptrVal2 = ptrVal2 + 1;
    param1 = param1 + 1;
  }
  return 0;
}
