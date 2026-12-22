/*
 * Project I.G.I. (2000) - decompiled function 004B8B20
 *
 * Name      : Script_Init
 * Module    : script
 * Signature : void Script_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

void Script_Init(void)
{
  globalData_00a43e70 = 0;
  _globalData_00a43e74 = 0;
  _globalData_00a43e64 = 0;
  globalData_00a43e68 = 0;
  _globalData_00a43e6c = 0;
  _globalData_00a43e60 = 0;
  Script_InitSymbols();
  Script_SetWarningLevel((int)(1));
  Script_RegisterConstant((const char *)(uintptr_t)(&globalData_00538378), (int)(1));
  Script_RegisterConstant((const char *)(uintptr_t)(&globalData_005473c0), (int)(1));
  Script_RegisterConstant((const char *)(uintptr_t)(string_FALSE_00538370), (int)(0));
  Script_RegisterConstant((const char *)(uintptr_t)(&globalPointer_005473bc), (int)(0));
  Script_RegisterConstant((const char *)(uintptr_t)(string_SCRIPT_WARNINGLEVEL_NO_WARNINGS_0054739c), (int)(0));
  Script_RegisterConstant((const char *)(uintptr_t)(string_SCRIPT_WARNINGLEVEL_NORMAL_00547380), (int)(1));
  Script_RegisterConstant((const char *)(uintptr_t)(string_SCRIPT_WARNINGLEVEL_HIGH_00547364), (int)(2));
  Script_RegisterFunction(string_Script_SetWarningLevel_0054734c,Script_SetWarningLevelCmd,0,1);
  Script_RegisterFunction(string_BreakScript_00547340,BreakScript,0,0);
  Script_SetLineSize((int)(0x800));
  Script_SetMaxArgs((int)(0x2000));
  globalData_00a9659c = 0x100;
  Qvm_Init();
  QscGen_Init();
  QvmAsm_Init();
  DynObj_ParseConfigFile();
  return;

}
