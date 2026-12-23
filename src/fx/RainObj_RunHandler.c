/*
 * Project I.G.I. (2000) - decompiled function 004F7170
 *
 * Name      : RainObj_RunHandler
 * Module    : fx
 * Signature : void RainObj_RunHandler(RainObj * rainObj)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void RainObj_RunHandler(RainObj * rainObj)
{
  uint32_t result = (uint32_t)igi_guest_addr((const void *)(rainObj));
  uint32_t uintValue1;
  long double floatValue2;

  uintValue1 = result;
  RainObj_Simulate((RainObj *)(uintptr_t)(result));
  RainObj_MoveDrops((RainObj *)(uintptr_t)(uintValue1));
  *(int32_t *)(uintValue1 + 0x2d0c) = *(int32_t *)(uintValue1 + 0x2d0c) + 1;
  if (globalData_00a76cc4 == (CodePointer *)0x0) {
    return;
  }
  if (*(int32_t *)(uintValue1 + 0x2cac) != 0) {
    floatValue2 = (long double)VarString_EvalReal((VarString *)(uintptr_t)(uintValue1 + 0x2cb8), (Task *)(uintptr_t)(uintValue1));
    result = ((uint32_t)(((uint64_t)(igi_subpiece32((const void *)&(result), 1)) << 8) | ((uint64_t)(1) & 0xFFULL)));
    if (floatValue2 != (long double)0.0) goto label_004f71cb;
  }
  result = result & 0xffffff00;
label_004f71cb:
  igi_store_subpiece16((void *)&((__typeof__((const void *)&(result))){(const void *)&(result)}), 0, ((uint16_t)(((uint64_t)(*(uint8_t *)(uintValue1 + 0x2d10)) << 8) | ((uint64_t)((uint8_t)result) & 0xFFULL))));
  (*globalData_00a76cc4)(&result);
  return;

}
