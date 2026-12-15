/*
 * Project I.G.I. (2000) - decompiled function 004F0D40
 *
 * Name      : Level_Load
 * Module    : core
 * Signature : void Level_Load(uint32_t parameter1,int32_t parameter2)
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

void Level_Load(uint32_t parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  uint32_t inputRegister;
  int32_t *pointerValue3;
  uint32_t stackUnsignedValue_4;

  pointerValue3 = &globalData_00a71890;
  stackUnsignedValue_4 = inputRegister;
  do {
    if (*pointerValue3 != 0) {
      Qtask_UpdateList(*pointerValue3);
      *pointerValue3 = 0;
    }
    pointerValue3 = pointerValue3 + 1;
  } while ((int32_t)pointerValue3 < 0xa75890);
  Script_SetSymbolContext(string_Task_New_00539abc,globalData_00a758a4);
  integerValue1 = Qvm_Load(parameter1);
  if (integerValue1 != 0) {
    Script_Init(parameter1,1,0,0);
    Qvm_Execute(integerValue1);
    Qvm_Cleanup(integerValue1);
    stackUnsignedValue_4 = ((uint32_t)(((uint64_t)(1) << 24) | ((uint64_t)((uint32_t)stackUnsignedValue_4) & 0xFFFFFFULL)));
    unsignedValue2 = Param_GetChangedEvent((int32_t)&stackUnsignedValue_4 + 3);
    Task_Broadcast(globalData_00a758a4,unsignedValue2);
    *(uint32_t *)(globalData_00a758a4 + 0x24) = 0;
    *(uint32_t *)(globalData_00a758a4 + 0x28) = 0;
    *(int32_t *)(globalData_00a758a4 + 0x2c) = parameter2;
    *(int32_t *)(globalData_00a758a4 + 0x30) = (int32_t)(1000 / (int64_t)parameter2);
    return;
  }
  Error_Show(string_Level_Load_Couldn_t_load_scri_0054e068,parameter1);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
