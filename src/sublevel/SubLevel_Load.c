/*
 * Project I.G.I. (2000) - decompiled function 00488780
 *
 * Name      : SubLevel_Load
 * Module    : sublevel
 * Signature : void SubLevel_Load(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sublevel.h"

void SubLevel_Load(int32_t parameter1)
{
  int32_t integerValue1;

  Task_DeleteChildren(parameter1);
  if (*(char *)(parameter1 + 0x20) != '\0') {
    integerValue1 = QFile_ReadWrite(parameter1 + 0x20,&globalData_0053b604);
    if (integerValue1 != 0) {
      File_Close(integerValue1);
      integerValue1 = Script_Load(parameter1 + 0x20);
      if (integerValue1 != 0) {
        Script_SetSymbolContext(string_Task_New_00539abc,parameter1);
        Script_Run(integerValue1);
        Script_Free(integerValue1);
      }
    }
  }
  return;
}
