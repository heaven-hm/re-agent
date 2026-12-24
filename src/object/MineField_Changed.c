/*
 * Project I.G.I. (2000) - decompiled function 0043AD40
 *
 * Name      : MineField_Changed
 * Module    : object
 * Signature : void MineField_Changed(MineField * mineField)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void MineField_Changed(MineField * mineField)
{
  rt_native_method_enter(0x0043AD40u, "MineField_Changed", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((mineField))))));
  int32_t matrix = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((mineField)))));
  VarString_Bind(((VarString *)igi_ptr((uintptr_t)((matrix + 0x38)))), ((Task *)igi_ptr((uintptr_t)((matrix)))));
  return;

}
