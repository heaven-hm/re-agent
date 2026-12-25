/*
 * Project I.G.I. (2000) - decompiled function 004CFC00
 *
 * Name      : Model_SetAnimDir
 * Module    : model
 * Signature : void Model_SetAnimDir(const char * dir)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "model.h"

void Model_SetAnimDir(const char * dir)
{
  rt_native_method_enter(0x004CFC00u, "Model_SetAnimDir", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(dir)));
  const char * path = (const char *)igi_ptr((uintptr_t)(dir));
  char * destination = (char *)&globalData_00a4edf8;
  uint32_t index;

  for (index = 0; ; index = index + 1) {
    destination[index] = path[index];
    if (path[index] == '\0') break;
  }
  return;

}
