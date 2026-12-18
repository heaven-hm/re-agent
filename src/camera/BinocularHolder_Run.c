/*
 * Project I.G.I. (2000) - decompiled function 00471330
 *
 * Name      : BinocularHolder_Run
 * Module    : camera
 * Signature : void BinocularHolder_Run(BinocularHolder * binocularHolder)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

void BinocularHolder_Run(BinocularHolder * binocularHolder)
{
  int32_t handle = (int32_t)igi_guest_addr((const void *)(binocularHolder));
  int32_t * ptrVal1;
  char expr;
  int32_t get;
  uint32_t view;
  long double floatValue5;
  uint8_t stackUint_8;

  expr = VarString_HasExpr((VarString *)(uintptr_t)(handle + 0x24));
  if (expr != '\0') {
    floatValue5 = (long double)VarString_EvalReal((VarString *)(uintptr_t)(handle + 0x24), (Task *)(uintptr_t)(handle));
    stackUint_8 = (uint8_t)(int64_t)ROUND(floatValue5);
    *(uint8_t *)(handle + 0x74) = stackUint_8;
  }
  ptrVal1 = *(int32_t **)(handle + 0x20);
  if (*(char *)(handle + 0x74) == '\0') {
    if ((ptrVal1 != (int32_t *)0x0) && (*ptrVal1 != 0)) {
      Task_Delete((Task *)(uintptr_t)(*ptrVal1));
      TaskRef_Remove((Task **)(uintptr_t)(*(uint32_t *)(handle + 0x20)));
      *(uint32_t *)(handle + 0x20) = 0;
    }
  }
  else if (ptrVal1 == (int32_t *)0x0) {
    get = Game_Get();
    view = GameScreen_GetView(*(uint32_t *)(get + 0x44));
    view = BinocularOverlay_New((void *)(uintptr_t)(view));
    view = TaskRef_Add((Task *)(uintptr_t)(view));
    *(uint32_t *)(handle + 0x20) = view;
    return;
  }
  return;

}
