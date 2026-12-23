/*
 * Project I.G.I. (2000) - decompiled function 004B8A80
 *
 * Name      : Script_GetArgString
 * Module    : script
 * Signature : uint32_t Script_GetArgString(int32_t args, int32_t index, uint32_t buffer, uint32_t size)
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

uint32_t Script_GetArgString(int32_t args, int32_t index, uint32_t buffer, uint32_t size)
{
  rt_native_method_enter(0x004B8A80u, "Script_GetArgString", 4u, (uint64_t)(uint32_t)(args), (uint64_t)(uint32_t)(index), (uint64_t)(uint32_t)(buffer), (uint64_t)(uint32_t)(size));
  if (*((int32_t *)igi_ptr((uintptr_t)((args + 4)))) == 0) {
    return (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)(Expr_EvalString(((Expr *)igi_ptr((uintptr_t)((*((uint32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((args + 8)))) + index * 4)))))))), ((char *)igi_ptr((uintptr_t)((buffer)))), (int)(size))))));
  }
  return (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)(Qvm_GetStringArg(((QvmArgs *)igi_ptr((uintptr_t)((args)))), (int)(index), ((char *)igi_ptr((uintptr_t)((buffer)))), (int)(size))))));
}
