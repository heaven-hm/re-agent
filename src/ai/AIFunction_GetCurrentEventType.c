/*
 * Project I.G.I. (2000) - decompiled function 0044DFA0
 *
 * Name      : AIFunction_GetCurrentEventType
 * Module    : ai
 * Signature : void AIFunction_GetCurrentEventType(int32_t *parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AIFunction_GetCurrentEventType(int32_t *parameter1)
{
  int32_t integerValue1;
  int32_t *pointerValue2;
  int32_t aiStack_18 [2];
  double stackDoubleValue_10;
  uint8_t *stackUnsignedPointer_8;

  if (*(int32_t *)*globalData_005bda60 == 0) {
    Error_Show(string_EventStack_empty_0053d9ec);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  aiStack_18[0] = ((int32_t *)*globalData_005bda60)[2];
  stackDoubleValue_10 = (double)aiStack_18[0];
  stackUnsignedPointer_8 = &globalData_00567c74;
  pointerValue2 = aiStack_18;
  for (integerValue1 = 6; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *parameter1 = *pointerValue2;
    pointerValue2 = pointerValue2 + 1;
    parameter1 = parameter1 + 1;
  }
  return;
}
