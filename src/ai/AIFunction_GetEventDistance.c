/*
 * Project I.G.I. (2000) - decompiled function 0044E930
 *
 * Name      : AIFunction_GetEventDistance
 * Module    : ai
 * Signature : void AIFunction_GetEventDistance(uint32_t *parameter1)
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

void AIFunction_GetEventDistance(uint32_t *parameter1)
{
  int32_t integerValue1;
  uint32_t *unsignedPointer2;
  long double floatValue3;
  uint32_t stackUnsignedValue_20;
  uint32_t stackArray_18 [2];
  double stackDoubleValue_10;
  uint8_t *stackUnsignedPointer_8;

  integerValue1 = AIEvent_GetCurrent();
  if (integerValue1 == 0) {
    Error_Show(string_No_EVENT_to_distance_0053da44);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  floatValue3 = (long double)Vec3d_Distance(integerValue1 + 0x10,globalData_005bda58 + 0x38);
  stackUnsignedValue_20 = (uint32_t)(int64_t)ROUND(floatValue3);
  stackArray_18[0] = stackUnsignedValue_20;
  floatValue3 = (long double)Vec3d_Distance(integerValue1 + 0x10,globalData_005bda58 + 0x38);
  stackDoubleValue_10 = (double)floatValue3;
  stackUnsignedPointer_8 = &globalData_00567c74;
  unsignedPointer2 = stackArray_18;
  for (integerValue1 = 6; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *parameter1 = *unsignedPointer2;
    unsignedPointer2 = unsignedPointer2 + 1;
    parameter1 = parameter1 + 1;
  }
  return;
}
