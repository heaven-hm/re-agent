/*
 * Project I.G.I. (2000) - decompiled function 00488780
 *
 * Name      : SubLevel_Load
 * Module    : sublevel
 * Signature : void SubLevel_Load(SubLevel * subLevel)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sublevel.h"

void SubLevel_Load(SubLevel * subLevel)
{
  rt_native_method_enter(0x00488780u, "SubLevel_Load", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((subLevel))))));
  int32_t text = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((subLevel)))));
  int32_t open_004B1510;

  Task_DeleteChildren(((Task *)igi_ptr((uintptr_t)((text)))));
  if (*((char *)igi_ptr((uintptr_t)((text + 0x20)))) != '\0') {
    open_004B1510 = File_Open_004B1510(((void *)igi_ptr((uintptr_t)(text + 0x20))),&globalData_0053b604);
    if (open_004B1510 != 0) {
      File_Close(((File *)igi_ptr((uintptr_t)((open_004B1510)))));
      open_004B1510 = Script_Load(((const char *)igi_ptr((uintptr_t)((text + 0x20)))));
      if (open_004B1510 != 0) {
        Script_SetSymbolContext(((const char *)igi_ptr((uintptr_t)((string_Task_New_00539abc)))), ((void *)igi_ptr((uintptr_t)((text)))));
        Script_Run(((Script *)igi_ptr((uintptr_t)((open_004B1510)))));
        Script_Free(((Script *)igi_ptr((uintptr_t)((open_004B1510)))));
      }
    }
  }
  return;

}
