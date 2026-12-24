/*
 * Project I.G.I. (2000) - decompiled function 004F16C0
 *
 * Name      : VarString_HasExpr
 * Module    : varstring
 * Signature : char VarString_HasExpr(VarString * varString)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "varstring.h"
#include "../us_guest_types.h"

char VarString_HasExpr(VarString * varString)
{
  rt_native_method_enter(0x004F16C0u, "VarString_HasExpr", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((varString))))));
  GuestVarString *self = (GuestVarString *)igi_ptr((uintptr_t)(varString));
  if (self->text == 0) {
    return (char)(false);
  }
  if (*((char *)igi_ptr((uintptr_t)(self->expanded))) == '\0') {
    return (char)(false);
  }
  return (char)(self->expr != 0);

}
