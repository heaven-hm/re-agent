/*
 * Project I.G.I. (2000) - decompiled function 004F1BC0
 *
 * Name      : ParamType_SetOp
 * Module    : script
 * Signature : uint32_t ParamType_SetOp(int32_t type, uint32_t opcode, uint32_t callback)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t ParamType_SetOp(int32_t type, uint32_t opcode, uint32_t callback)
{
  int32_t * ptrVal1;
  int32_t intValue2;

  ptrVal1 = &globalData_00a758e4;
  intValue2 = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((&globalData_00a758e8 + (type * 0x13 + (int32_t)(char)opcode) * 4)))) = callback;
  do {
    if ((ptrVal1[0x11] != 0) && (*ptrVal1 == type)) {
      ((uint32_t (*)())ParamType_SetOp)(intValue2,opcode,callback);
    }
    ptrVal1 = ptrVal1 + 0x13;
    intValue2 = intValue2 + 1;
  } while ((int32_t)ptrVal1 < 0xa76be4);
  return 0;
}
