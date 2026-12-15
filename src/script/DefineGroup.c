/*
 * Project I.G.I. (2000) - decompiled function 004EBA90
 *
 * Name      : DefineGroup
 * Module    : script
 * Signature : uint32_t DefineGroup(int32_t *arg1, uint32_t arg2, uint32_t arg3)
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

uint32_t DefineGroup(int32_t *arg1, uint32_t arg2, uint32_t arg3)
{
  uint16_t extraOutVar;
  uint32_t uVal1;
  int32_t iVal2;
  int32_t iVal3;
  int32_t * ptrVal4;
  int32_t stackI_84;
  uint8_t * stackUPtr_80;
  uint8_t stackU_7c;
  int32_t aiStack_78 [2];
  double stackD_70;
  uint8_t * stackUPtr_68;
  uint8_t stackArr_60 [32];
  uint8_t stackU_40;
  uint8_t stackArr_3e [62];

  stackUPtr_80 = stackArr_60;
  iVal3 = 1;
  stackU_7c = 1;
  stackI_84 = 1;
  Script_GetArgString(arg3,0,stackArr_3e,0x20);
  stackU_40 = 1;
  uVal1 = Task_New(arg2,((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054db4a) & 0xFFFFULL))),&stackUPtr_80);
  Script_SetSymbolContext(string_DefineGroup_00548858,uVal1);
  Script_SetSymbolContext(string_DefineSound_0054884c,uVal1);
  Script_SetSymbolContext(string_DefineGraph_00548840,uVal1);
  Script_SetSymbolContext(string_DefineTriggerOnce_0054882c,uVal1);
  iVal2 = Script_HasArg(arg3,1);
  if (iVal2 != 0) {
    do {
      Script_GetArgInt(arg3,iVal3);
      iVal3 = iVal3 + 1;
      iVal2 = Script_HasArg(arg3,iVal3);
    } while (iVal2 != 0);
    stackI_84 = iVal3;
  }
  Script_SetSymbolContext(string_DefineGroup_00548858,arg2);
  Script_SetSymbolContext(string_DefineSound_0054884c,arg2);
  Script_SetSymbolContext(string_DefineGraph_00548840,arg2);
  Script_SetSymbolContext(string_DefineTriggerOnce_0054882c,arg2);
  stackD_70 = (double)stackI_84;
  aiStack_78[0] = stackI_84;
  stackUPtr_68 = &globalData_00567c74;
  ptrVal4 = aiStack_78;
  for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
    *arg1 = *ptrVal4;
    ptrVal4 = ptrVal4 + 1;
    arg1 = arg1 + 1;
  }
  return;
}
