/*
 * Project I.G.I. (2000) - decompiled function 0042E870
 *
 * Name      : Car_UpdateDetector
 * Module    : vehicle
 * Signature : void Car_UpdateDetector(Car * car)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Car_UpdateDetector(Car * car)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(car));
  char expr;
  uint32_t maskType;
  int32_t intValue3;
  uint32_t * uintPtr4;
  uint32_t * uintPtr5;
  long double floatValue6;
  char localVar_8;

  expr = VarString_HasExpr((VarString *)(uintptr_t)(object + 0x978));
  if (expr != '\0') {
    expr = *(char *)(object + 0x91d);
    floatValue6 = (long double)VarString_EvalReal((VarString *)(uintptr_t)(object + 0x978), (Task *)(uintptr_t)(object));
    localVar_8 = (char)(int64_t)ROUND(floatValue6);
    *(char *)(object + 0x91d) = localVar_8;
    if (localVar_8 != '\0') {
      uintPtr4 = (uint32_t *)(object + 0x20);
      uintPtr5 = (uint32_t *)(object + 0xa18);
      for (intValue3 = 6; intValue3 != 0; intValue3 = intValue3 + -1) {
        *uintPtr5 = *uintPtr4;
        uintPtr4 = uintPtr4 + 1;
        uintPtr5 = uintPtr5 + 1;
      }
      *(double *)(object + 0xa28) = *(double *)(object + 0xa28) + 8192.0;
      uintPtr4 = (uint32_t *)(object + 0x70);
      uintPtr5 = (uint32_t *)(object + 0xa30);
      for (intValue3 = 10; intValue3 != 0; intValue3 = intValue3 + -1) {
        *uintPtr5 = *uintPtr4;
        uintPtr4 = uintPtr4 + 1;
        uintPtr5 = uintPtr5 + 1;
      }
      *(uint8_t *)(object + 0xa88) = 0;
      AIDetector_Update((AIDetector *)(uintptr_t)(object + 0xa90), (DetectView *)(uintptr_t)((uint32_t *)(object + 0xa18)), (Task *)(uintptr_t)(object), (int)(1));
    }
    if ((*(char *)(object + 0x91d) == '\0') && (expr != '\0')) {
      AIDetection_RemoveRefs((AIDetection *)(uintptr_t)(object + 0xa90));
      maskType = Human_GetMaskType(4,8);
      AIDetector_Init(object + 0xa90,1,4,maskType);
    }
  }
  return;

}
