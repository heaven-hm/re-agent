/*
 * Project I.G.I. (2000) - decompiled function 00471330
 *
 * Name      : BinocularHolder_Run
 * Module    : camera
 * Signature : void BinocularHolder_Run(int32_t parameter1)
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

void BinocularHolder_Run(int32_t parameter1)
{
  int32_t *pointerValue1;
  char characterValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  long double floatValue5;
  uint8_t stackUnsignedValue_8;

  characterValue2 = VarString_HasExpr(parameter1 + 0x24);
  if (characterValue2 != '\0') {
    floatValue5 = (long double)VarString_EvalReal(parameter1 + 0x24,parameter1);
    stackUnsignedValue_8 = (uint8_t)(int64_t)ROUND(floatValue5);
    *(uint8_t *)(parameter1 + 0x74) = stackUnsignedValue_8;
  }
  pointerValue1 = *(int32_t **)(parameter1 + 0x20);
  if (*(char *)(parameter1 + 0x74) == '\0') {
    if ((pointerValue1 != (int32_t *)0x0) && (*pointerValue1 != 0)) {
      QTask_FindType(*pointerValue1);
      Qtask_UpdateList(*(uint32_t *)(parameter1 + 0x20));
      *(uint32_t *)(parameter1 + 0x20) = 0;
    }
  }
  else if (pointerValue1 == (int32_t *)0x0) {
    integerValue3 = Game_Get();
    unsignedValue4 = GameScreen_Process(*(uint32_t *)(integerValue3 + 0x44));
    unsignedValue4 = BinocularOverlay_New(unsignedValue4);
    unsignedValue4 = TaskRef_Add(unsignedValue4);
    *(uint32_t *)(parameter1 + 0x20) = unsignedValue4;
    return;
  }
  return;
}
