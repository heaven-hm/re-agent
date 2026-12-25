/*
 * Project I.G.I. (2000) - decompiled function 004B8AD0
 *
 * Name      : Script_GetArgLine
 * Module    : script
 * Signature : int Script_GetArgLine(ScriptArgs * scriptArgs, int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

int Script_GetArgLine(ScriptArgs * scriptArgs, int intValue)
{
  rt_native_method_enter(0x004B8AD0u, "Script_GetArgLine", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(scriptArgs)), (uint64_t)(uint32_t)(intValue));
  int32_t args = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((scriptArgs)))));
  int32_t index = (int32_t)(intValue);
  uint32_t argLine;

  if (*((int32_t *)igi_ptr((uintptr_t)((args + 4)))) == 0) {
    return (int)(*((uint32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((args + 8)))) + index * 4)))) + 0x24)))));
  }
  argLine = Qvm_GetArgLine();
  return (int)(argLine);

}
