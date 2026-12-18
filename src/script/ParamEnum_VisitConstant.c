/*
 * Project I.G.I. (2000) - decompiled function 004F1D10
 *
 * Name      : ParamEnum_VisitConstant
 * Module    : script
 * Signature : void ParamEnum_VisitConstant(const char * text, ScriptSymbol * scriptSymbol, ParamEnumVisitor * paramEnumVisitor)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

void ParamEnum_VisitConstant(const char * text, ScriptSymbol * scriptSymbol, ParamEnumVisitor * paramEnumVisitor)
{
  uint32_t name = (uint32_t)igi_guest_addr((const void *)(text));
  int32_t * sym = (int32_t *)igi_ptr((uintptr_t)(scriptSymbol));
  int32_t vector = (int32_t)igi_guest_addr((const void *)(paramEnumVisitor));
  uint32_t stackUint_c;
  uint32_t stackUint_8;
  uint32_t * stackUintPtr_4;

  if ((*sym == 2) && (sym[1] == 1)) {
    sym = (int32_t *)sym[6];
    stackUint_c = Param_Int32();
    stackUintPtr_4 = &sym;
    stackUint_8 = name;
    (**(CodePointer **)(vector + 4))(vector,&stackUint_c);
  }
  return;

}
