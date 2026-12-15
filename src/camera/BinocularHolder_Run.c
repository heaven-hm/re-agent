/*
 * Project I.G.I. (2000) - decompiled function 00471330
 *
 * Name      : BinocularHolder_Run
 * Module    : camera
 * Signature : uint32_t BinocularHolder_Run(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

uint32_t BinocularHolder_Run(int32_t arg1)
{
  int32_t * ptrVal1;
  char cVal2;
  int32_t iVal3;
  uint32_t uVal4;
  long double fVal5;
  uint8_t stackU_8;

  cVal2 = VarString_HasExpr(arg1 + 0x24);
  if (cVal2 != '\0') {
    fVal5 = (long double)VarString_EvalReal(arg1 + 0x24,arg1);
    stackU_8 = (uint8_t)(int64_t)ROUND(fVal5);
    *(uint8_t *)(arg1 + 0x74) = stackU_8;
  }
  ptrVal1 = *(int32_t **)(arg1 + 0x20);
  if (*(char *)(arg1 + 0x74) == '\0') {
    if ((ptrVal1 != (int32_t *)0x0) && (*ptrVal1 != 0)) {
      QTask_FindType(*ptrVal1);
      TaskRef_Remove(*(uint32_t *)(arg1 + 0x20));
      *(uint32_t *)(arg1 + 0x20) = 0;
    }
  }
  else if (ptrVal1 == (int32_t *)0x0) {
    iVal3 = Game_Get();
    uVal4 = GameScreen_GetView(*(uint32_t *)(iVal3 + 0x44));
    uVal4 = BinocularOverlay_New(uVal4);
    uVal4 = TaskRef_Add(uVal4);
    *(uint32_t *)(arg1 + 0x20) = uVal4;
    return;
  }
  return;
}
