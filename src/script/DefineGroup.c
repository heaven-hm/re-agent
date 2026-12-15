/*
 * Project I.G.I. (2000) - decompiled function 004EBA90
 *
 * Name      : DefineGroup
 * Module    : script
 * Signature : uint32_t DefineGroup(int32_t * out, uint32_t parent, uint32_t args)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t DefineGroup(int32_t * out, uint32_t parent, uint32_t args)
{
  uint16_t extraOutVar;
  uint32_t uintValue1;
  int32_t arg;
  int32_t intValue3;
  int32_t * ptrVal4;
  int32_t stackInt_84;
  uint8_t * stackUintPtr_80;
  uint8_t stackUint_7c;
  int32_t aiStack_78 [2];
  double stackDouble_70;
  uint8_t * stackUintPtr_68;
  uint8_t stackBytes_60 [32];
  uint8_t stackUint_40;
  uint8_t stackBytes_3e [62];

  stackUintPtr_80 = stackBytes_60;
  intValue3 = 1;
  stackUint_7c = 1;
  stackInt_84 = 1;
  Script_GetArgString(args,0,stackBytes_3e,0x20);
  stackUint_40 = 1;
  uintValue1 = Task_New(parent,((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054db4a) & 0xFFFFULL))),&stackUintPtr_80);
  Script_SetSymbolContext(string_DefineGroup_00548858,uintValue1);
  Script_SetSymbolContext(string_DefineSound_0054884c,uintValue1);
  Script_SetSymbolContext(string_DefineGraph_00548840,uintValue1);
  Script_SetSymbolContext(string_DefineTriggerOnce_0054882c,uintValue1);
  arg = Script_HasArg(args,1);
  if (arg != 0) {
    do {
      Script_GetArgInt(args,intValue3);
      intValue3 = intValue3 + 1;
      arg = Script_HasArg(args,intValue3);
    } while (arg != 0);
    stackInt_84 = intValue3;
  }
  Script_SetSymbolContext(string_DefineGroup_00548858,parent);
  Script_SetSymbolContext(string_DefineSound_0054884c,parent);
  Script_SetSymbolContext(string_DefineGraph_00548840,parent);
  Script_SetSymbolContext(string_DefineTriggerOnce_0054882c,parent);
  stackDouble_70 = (double)stackInt_84;
  aiStack_78[0] = stackInt_84;
  stackUintPtr_68 = &globalData_00567c74;
  ptrVal4 = aiStack_78;
  for (arg = 6; arg != 0; arg = arg + -1) {
    *out = *ptrVal4;
    ptrVal4 = ptrVal4 + 1;
    out = out + 1;
  }
  return 0;
}
