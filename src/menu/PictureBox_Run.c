/*
 * Project I.G.I. (2000) - decompiled function 0041B590
 *
 * Name      : PictureBox_Run
 * Module    : menu
 * Signature : void PictureBox_Run(PictureBox * pictureBox)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void PictureBox_Run(PictureBox * pictureBox)
{
  int32_t progressBar = (int32_t)igi_guest_addr((const void *)(pictureBox));
  char expr;
  int32_t intValue2;
  int32_t * ptrVal3;
  long double floatValue4;
  int32_t stackInt_8;

  expr = VarString_HasExpr((VarString *)(uintptr_t)(progressBar + 0x9ac));
  if (expr != '\0') {
    floatValue4 = (long double)VarString_EvalReal((VarString *)(uintptr_t)(progressBar + 0x9ac), (Task *)(uintptr_t)(progressBar));
    stackInt_8 = (int32_t)(int64_t)ROUND(floatValue4);
    intValue2 = 0;
    if (0 < *(int32_t *)(progressBar + 0x958)) {
      ptrVal3 = (int32_t *)(progressBar + 0x94);
      while (stackInt_8 != *ptrVal3) {
        intValue2 = intValue2 + 1;
        ptrVal3 = ptrVal3 + 0x12;
        if (*(int32_t *)(progressBar + 0x958) <= intValue2) {
          return;
        }
      }
      *(int32_t *)(progressBar + 0x954) = intValue2;
    }
  }
  return;

}
