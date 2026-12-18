/*
 * Project I.G.I. (2000) - decompiled function 004F0D40
 *
 * Name      : Level_Load
 * Module    : core
 * Signature : void Level_Load(const char * text, int intValue)
 * Evidence  : CFG gate PASS, structural score 0.889, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void Level_Load(const char * text, int intValue)
{
  uint32_t path = (uint32_t)igi_guest_addr((const void *)(text));
  int32_t fps = (int32_t)(intValue);
  int32_t intValue1;
  uint32_t changedEvent;
  uint32_t inECX;
  int32_t * ptrVal3;
  uint32_t stackUint_4;

  ptrVal3 = &globalData_00a71890;
  stackUint_4 = inECX;
  do {
    if (*ptrVal3 != 0) {
      TaskRef_Remove((Task **)(uintptr_t)(*ptrVal3));
      *ptrVal3 = 0;
    }
    ptrVal3 = ptrVal3 + 1;
  } while ((int32_t)ptrVal3 < 0xa75890);
  Script_SetSymbolContext((const char *)(uintptr_t)(string_Task_New_00539abc), (void *)(uintptr_t)(globalData_00a758a4));
  intValue1 = Script_Load((const char *)(uintptr_t)(path));
  if (intValue1 != 0) {
    ScriptInit(path,1,0,0);
    Script_Run((Script *)(uintptr_t)(intValue1));
    Script_Free((Script *)(uintptr_t)(intValue1));
    stackUint_4 = ((uint32_t)(((uint64_t)(1) << 24) | ((uint64_t)((uint32_t)stackUint_4) & 0xFFFFFFULL)));
    changedEvent = Param_GetChangedEvent((int32_t)&stackUint_4 + 3);
    Task_Broadcast((Task *)(uintptr_t)((Task *)(globalData_00a758a4)), (uint8_t)((uint8_t)(changedEvent)), (void *)(uintptr_t)((void *)0));
    *(uint32_t *)(globalData_00a758a4 + 0x24) = 0;
    *(uint32_t *)(globalData_00a758a4 + 0x28) = 0;
    *(int32_t *)(globalData_00a758a4 + 0x2c) = fps;
    *(int32_t *)(globalData_00a758a4 + 0x30) = (int32_t)(1000 / (int64_t)fps);
    return;
  }
  Error_Show((const char *)(uintptr_t)(string_Level_Load_Couldn_t_load_scri_0054e068), path);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );

}
