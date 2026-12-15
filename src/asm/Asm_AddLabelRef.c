/*
 * Project I.G.I. (2000) - decompiled function 004BAFD0
 *
 * Name      : Asm_AddLabelRef
 * Module    : asm
 * Signature : uint32_t * Asm_AddLabelRef(uint32_t valueA, uint32_t name)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "asm.h"

uint32_t * Asm_AddLabelRef(uint32_t valueA, uint32_t name)
{
  int32_t label;
  uint32_t * alloc;

  label = Asm_FindLabel(valueA,name);
  if (label == 0) {
    label = Asm_DefineLabel(valueA,name);
  }
  alloc = ((uint32_t *)igi_ptr((uintptr_t)(Mem_Alloc(0x10,4))));
  alloc[1] = 0;
  *alloc = 0;
  List_AddTail(label + 8,alloc);
  return alloc;
}
