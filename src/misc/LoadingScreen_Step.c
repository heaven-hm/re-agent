/*
 * Project I.G.I. (2000) - decompiled function 0048A620
 *
 * Name      : LoadingScreen_Step
 * Module    : misc
 * Signature : void LoadingScreen_Step(LoadingScreen * loadingScreen, int intValue)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void LoadingScreen_Step(LoadingScreen * loadingScreen, int intValue)
{
  int32_t * list = (int32_t *)igi_ptr((uintptr_t)(loadingScreen));
  int32_t steps = (int32_t)(intValue);
  int32_t intValue1;
  int32_t intValue2;
  int32_t intValue3;
  uint32_t * uintPtr4;
  int32_t * ptrVal5;
  int32_t localVar_28 [4];
  int32_t localVar_18;
  int32_t localVar_14;
  int32_t localVar_10;
  int32_t localVar_c;
  int32_t localVar_8;
  uint32_t localVar_4;

  intValue1 = list[1];
  list[1] = intValue1 + steps;
  intValue1 = (list[4] * (intValue1 + steps)) / *list;
  intValue3 = 0;
  if (0 < list[5]) {
    do {
      if (0 < intValue1) {
        uintPtr4 = (uint32_t *)(list[6] + list[4] * intValue3 * 4);
        for (intValue2 = intValue1; intValue2 != 0; intValue2 = intValue2 + -1) {
          *uintPtr4 = 0xff00;
          uintPtr4 = uintPtr4 + 1;
        }
      }
      intValue3 = intValue3 + 1;
    } while (intValue3 < list[5]);
  }
  ptrVal5 = localVar_28;
  for (intValue1 = 10; intValue1 != 0; intValue1 = intValue1 + -1) {
    *ptrVal5 = 0;
    ptrVal5 = ptrVal5 + 1;
  }
  localVar_28[1] = Display_GetBlitPrim();
  localVar_8 = list[6];
  localVar_10 = list[4];
  localVar_18 = list[2];
  localVar_28[3] = localVar_10 * 4;
  localVar_c = list[5];
  localVar_14 = list[3];
  localVar_4 = 1;
  Display_DrawPrimitive((void *)(uintptr_t)(localVar_28));
  return;

}
