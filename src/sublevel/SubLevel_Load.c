/*
 * Project I.G.I. (2000) - decompiled function 00488780
 *
 * Name      : SubLevel_Load
 * Module    : sublevel
 * Signature : uint32_t SubLevel_Load(int32_t text)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sublevel.h"

uint32_t SubLevel_Load(int32_t text)
{
  int32_t open_004B1510;

  Task_DeleteChildren(text);
  if (*((char *)igi_ptr((uintptr_t)((text + 0x20)))) != '\0') {
    open_004B1510 = File_Open_004B1510(text + 0x20,&globalData_0053b604);
    if (open_004B1510 != 0) {
      File_Close(open_004B1510);
      open_004B1510 = Script_Load(text + 0x20);
      if (open_004B1510 != 0) {
        Script_SetSymbolContext(string_Task_New_00539abc,text);
        Script_Run(open_004B1510);
        Script_Free(open_004B1510);
      }
    }
  }
  return 0;
}
