/*
 * Project I.G.I. (2000) - decompiled function 004F0D40
 *
 * Name      : Level_Load
 * Module    : core
 * Signature : uint32_t Level_Load(uint32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 0.889, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t Level_Load(uint32_t arg1, int32_t arg2)
{
  int32_t iVal1;
  uint32_t uVal2;
  uint32_t inECX;
  int32_t * ptrVal3;
  uint32_t stackU_4;

  ptrVal3 = &globalData_00a71890;
  stackU_4 = inECX;
  do {
    if (*ptrVal3 != 0) {
      TaskRef_Remove(*ptrVal3);
      *ptrVal3 = 0;
    }
    ptrVal3 = ptrVal3 + 1;
  } while ((int32_t)ptrVal3 < 0xa75890);
  Script_SetSymbolContext(string_Task_New_00539abc,globalData_00a758a4);
  iVal1 = Script_Load(arg1);
  if (iVal1 != 0) {
    ScriptInit(arg1,1,0,0);
    Script_Run(iVal1);
    Script_Free(iVal1);
    stackU_4 = ((uint32_t)(((uint64_t)(1) << 24) | ((uint64_t)((uint32_t)stackU_4) & 0xFFFFFFULL)));
    uVal2 = Param_GetChangedEvent((int32_t)&stackU_4 + 3);
    Task_Broadcast(globalData_00a758a4,uVal2);
    *(uint32_t *)(globalData_00a758a4 + 0x24) = 0;
    *(uint32_t *)(globalData_00a758a4 + 0x28) = 0;
    *(int32_t *)(globalData_00a758a4 + 0x2c) = arg2;
    *(int32_t *)(globalData_00a758a4 + 0x30) = (int32_t)(1000 / (int64_t)arg2);
    return;
  }
  Error_Show(string_Level_Load_Couldn_t_load_scri_0054e068,arg1);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
