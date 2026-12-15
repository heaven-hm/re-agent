/*
 * Project I.G.I. (2000) - decompiled function 004EBA90
 *
 * Name      : DefineGroup
 * Module    : script
 * Signature : void DefineGroup(int32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

void DefineGroup(int32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
{
  uint16_t extraOutputRegister;
  uint32_t unsignedValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  int32_t *pointerValue4;
  int32_t stackIntegerValue_84;
  uint8_t *stackUnsignedPointer_80;
  uint8_t stackUnsignedValue_7c;
  int32_t aiStack_78 [2];
  double stackDoubleValue_70;
  uint8_t *stackUnsignedPointer_68;
  uint8_t stackArray_60 [32];
  uint8_t stackUnsignedValue_40;
  uint8_t stackArray_3e [62];

  stackUnsignedPointer_80 = stackArray_60;
  integerValue3 = 1;
  stackUnsignedValue_7c = 1;
  stackIntegerValue_84 = 1;
  Script_GetArgString(parameter3,0,stackArray_3e,0x20);
  stackUnsignedValue_40 = 1;
  unsignedValue1 = Object_Create(parameter2,((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054db4a) & 0xFFFFULL))),&stackUnsignedPointer_80);
  Script_SetSymbolContext(string_DefineGroup_00548858,unsignedValue1);
  Script_SetSymbolContext(string_DefineSound_0054884c,unsignedValue1);
  Script_SetSymbolContext(string_DefineGraph_00548840,unsignedValue1);
  Script_SetSymbolContext(string_DefineTriggerOnce_0054882c,unsignedValue1);
  integerValue2 = Script_HasArg(parameter3,1);
  if (integerValue2 != 0) {
    do {
      Script_GetArg(parameter3,integerValue3);
      integerValue3 = integerValue3 + 1;
      integerValue2 = Script_HasArg(parameter3,integerValue3);
    } while (integerValue2 != 0);
    stackIntegerValue_84 = integerValue3;
  }
  Script_SetSymbolContext(string_DefineGroup_00548858,parameter2);
  Script_SetSymbolContext(string_DefineSound_0054884c,parameter2);
  Script_SetSymbolContext(string_DefineGraph_00548840,parameter2);
  Script_SetSymbolContext(string_DefineTriggerOnce_0054882c,parameter2);
  stackDoubleValue_70 = (double)stackIntegerValue_84;
  aiStack_78[0] = stackIntegerValue_84;
  stackUnsignedPointer_68 = &globalData_00567c74;
  pointerValue4 = aiStack_78;
  for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *parameter1 = *pointerValue4;
    pointerValue4 = pointerValue4 + 1;
    parameter1 = parameter1 + 1;
  }
  return;
}
