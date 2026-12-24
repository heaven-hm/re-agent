/*
 * Project I.G.I. (2000) - decompiled function 004B1FC0
 *
 * Name      : File_Exists
 * Module    : core
 * Signature : int File_Exists(const char * text)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

int File_Exists(const char * text)
{
  rt_native_method_enter(0x004B1FC0u, "File_Exists", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text))))));
  uint32_t path = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text)))));
  int32_t open_004B1510;

  open_004B1510 = File_Open_004B1510(((void *)igi_ptr((uintptr_t)(path))),&globalData_0053b604);
  if (open_004B1510 == 0) {
    return (int)(0);
  }
  File_Close(((File *)igi_ptr((uintptr_t)((open_004B1510)))));
  return (int)(1);

}
