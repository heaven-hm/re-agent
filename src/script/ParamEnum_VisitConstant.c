/*
 * Project I.G.I. (2000) - decompiled function 004F1D10
 *
 * Name      : ParamEnum_VisitConstant
 * Module    : script
 * Signature : void ParamEnum_VisitConstant(uint32_t parameter1,int32_t *parameter2,int32_t parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

void ParamEnum_VisitConstant(uint32_t parameter1,int32_t *parameter2,int32_t parameter3)
{
  uint32_t stackUnsignedValue_c;
  uint32_t stackUnsignedValue_8;
  uint32_t *stackUnsignedPointer_4;

  if ((*parameter2 == 2) && (parameter2[1] == 1)) {
    parameter2 = (int32_t *)parameter2[6];
    stackUnsignedValue_c = Param_Int32();
    stackUnsignedPointer_4 = &parameter2;
    stackUnsignedValue_8 = parameter1;
    (**(CodePointer **)(parameter3 + 4))(parameter3,&stackUnsignedValue_c);
  }
  return;
}
