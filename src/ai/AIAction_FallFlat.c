/*
 * Project I.G.I. (2000) - decompiled function 0044D2C0
 *
 * Name      : AIAction_FallFlat
 * Module    : ai
 * Signature : void AIAction_FallFlat(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : registrar-verified (registrar)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AIAction_FallFlat(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
{
  char characterValue1;
  uint32_t unsignedValue2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  uint8_t **unsignedPointerPointer5;
  long double floatValue6;
  uint8_t *stackArrayOfPointers_18 [6];

  unsignedValue2 = Graph_GetNode(*(uint32_t *)(globalData_005bda58 + 0x3b6c),
                        *(uint32_t *)(globalData_005bda58 + 0x3e2c));
  unsignedValue3 = AIGraph_GetStairCriteria();
  characterValue1 = GraphNode_HasCriteria(unsignedValue2,unsignedValue3);
  if (characterValue1 != '\0') {
    stackArrayOfPointers_18[0] = (uint8_t *)0x2;
    stackArrayOfPointers_18[2] = (uint8_t *)0x0;
    stackArrayOfPointers_18[3] = (uint8_t *)0x40000000;
    stackArrayOfPointers_18[4] = &globalData_00567c74;
    unsignedPointerPointer5 = stackArrayOfPointers_18;
    for (integerValue4 = 6; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
      *parameter1 = *unsignedPointerPointer5;
      unsignedPointerPointer5 = unsignedPointerPointer5 + 1;
      parameter1 = parameter1 + 1;
    }
    return;
  }
  integerValue4 = AIEvent_GetCurrent();
  if ((*(int32_t **)(integerValue4 + 0x2c) != (int32_t *)0x0) && (integerValue4 = **(int32_t **)(integerValue4 + 0x2c), integerValue4 != 0)) {
    unsignedValue2 = DynCubeObj_GetPosition(*(uint32_t *)(globalData_005bda58 + 0x14));
    unsignedValue2 = DynCubeObj_GetPosition(integerValue4,unsignedValue2);
    floatValue6 = (long double)Vec3d_Distance(unsignedValue2);
    if (floatValue6 < (long double)*(double *)(globalData_005bda58 + 0x3db8)) {
      stackArrayOfPointers_18[0] = (uint8_t *)0x2;
      stackArrayOfPointers_18[2] = (uint8_t *)0x0;
      stackArrayOfPointers_18[3] = (uint8_t *)0x40000000;
      stackArrayOfPointers_18[4] = &globalData_00567c74;
      unsignedPointerPointer5 = stackArrayOfPointers_18;
      for (integerValue4 = 6; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
        *parameter1 = *unsignedPointerPointer5;
        unsignedPointerPointer5 = unsignedPointerPointer5 + 1;
        parameter1 = parameter1 + 1;
      }
      return;
    }
  }
  integerValue4 = HumanAI_AllocParam(globalData_005bda58);
  floatValue6 = (long double)Script_GetArgReal(parameter3,0);
  *(float *)(integerValue4 + 8) = (float)floatValue6;
  unsignedValue2 = Script_GetArgInt(parameter3,1);
  HumanAI_PushAction(AIFallFlat_Start,integerValue4,unsignedValue2);
  stackArrayOfPointers_18[0] = (uint8_t *)0x2;
  stackArrayOfPointers_18[2] = (uint8_t *)0x0;
  stackArrayOfPointers_18[3] = (uint8_t *)0x40000000;
  stackArrayOfPointers_18[4] = &globalData_00567c74;
  unsignedPointerPointer5 = stackArrayOfPointers_18;
  for (integerValue4 = 6; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
    *parameter1 = *unsignedPointerPointer5;
    unsignedPointerPointer5 = unsignedPointerPointer5 + 1;
    parameter1 = parameter1 + 1;
  }
  return;
}
