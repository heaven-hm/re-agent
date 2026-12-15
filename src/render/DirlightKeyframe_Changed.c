/*
 * Project I.G.I. (2000) - decompiled function 00527320
 *
 * Name      : DirlightKeyframe_Changed
 * Module    : render
 * Signature : void DirlightKeyframe_Changed(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void DirlightKeyframe_Changed(int32_t parameter1)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  uint32_t unsignedValue6;
  float stackFloatValue_28;
  float stackFloatValue_24;
  float stackFloatValue_20;
  float stackFloatValue_1c;
  float stackFloatValue_18;
  float stackFloatValue_14;
  float stackFloatValue_10;
  float stackFloatValue_c;
  float stackFloatValue_8;

  if (globalData_00a83d54 == 0) {
    globalData_00a83d54 = parameter1;
  }
  *(uint32_t *)(parameter1 + 0x28) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x2c) = 0;
  *(uint32_t *)(parameter1 + 0x30) = 0;
  Mat33_FromEulerAngles
            (&stackFloatValue_28,0,6.2831855 - *(float *)(parameter1 + 0x20),
             6.2831855 - *(float *)(parameter1 + 0x24));
  floatValue1 = *(float *)(parameter1 + 0x28);
  floatValue2 = *(float *)(parameter1 + 0x2c);
  floatValue3 = *(float *)(parameter1 + 0x28);
  *(float *)(parameter1 + 0x28) =
       stackFloatValue_28 * *(float *)(parameter1 + 0x28) +
       stackFloatValue_24 * *(float *)(parameter1 + 0x2c) + stackFloatValue_20 * *(float *)(parameter1 + 0x30);
  *(float *)(parameter1 + 0x2c) =
       stackFloatValue_1c * floatValue1 +
       stackFloatValue_18 * *(float *)(parameter1 + 0x2c) + stackFloatValue_14 * *(float *)(parameter1 + 0x30);
  _globalData_00a83d44 = *(uint32_t *)(parameter1 + 0x4c);
  *(uint32_t *)(parameter1 + 0x50) = _globalData_00a83d44;
  *(float *)(parameter1 + 0x30) =
       stackFloatValue_10 * floatValue3 + stackFloatValue_c * floatValue2 + stackFloatValue_8 * *(float *)(parameter1 + 0x30);
  integerValue4 = *(int32_t *)(parameter1 + 0x14);
  if ((integerValue4 != 0) && (*(int16_t *)(integerValue4 + 0x1c) == globalData_00a83d34)) {
    unsignedValue5 = Param_GetChangedEvent();
    (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue5 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue4 + 0x1c)])
              (integerValue4,parameter1);
  }
  unsignedValue6 = Light_CalculateAttenuation(0);
  unsignedValue6 = Param_GetChangedEvent(unsignedValue6);
  unsignedValue6 = Level_Get(unsignedValue6);
  Task_BroadcastType(unsignedValue6);
  if (globalData_00a83d54 == parameter1) {
    globalData_00a83d54 = 0;
  }
  return;
}
