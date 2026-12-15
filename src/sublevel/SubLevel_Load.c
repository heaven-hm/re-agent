/*
 * Project I.G.I. (2000) - decompiled function 00488780
 *
 * Name      : SubLevel_Load
 * Module    : sublevel
 * Signature : uint32_t SubLevel_Load(int32_t arg1)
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

uint32_t SubLevel_Load(int32_t arg1)
{
  int32_t iVal1;

  Task_DeleteChildren(arg1);
  if (*(char *)(arg1 + 0x20) != '\0') {
    iVal1 = QFile_ReadWrite(arg1 + 0x20,&globalData_0053b604);
    if (iVal1 != 0) {
      File_Close(iVal1);
      iVal1 = Script_Load(arg1 + 0x20);
      if (iVal1 != 0) {
        Script_SetSymbolContext(string_Task_New_00539abc,arg1);
        Script_Run(iVal1);
        Script_Free(iVal1);
      }
    }
  }
  return;
}
