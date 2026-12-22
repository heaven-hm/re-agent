/*
 * Project I.G.I. (2000) - decompiled function 0042EC30
 *
 * Name      : Car_ApplyWheelDrop
 * Module    : vehicle
 * Signature : void Car_ApplyWheelDrop(Car * car)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Car_ApplyWheelDrop(Car * car)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(car));
  int32_t intValue1;
  int32_t intValue2;
  int32_t intValue3;
  int32_t * ptrVal4;

  if (*(int32_t *)(object + 0x1b4) != 0) {
    intValue1 = *(int32_t *)(*(int32_t *)(object + 0x1b4) + 0x2d4);
    intValue3 = 0;
    if (0 < *(int32_t *)(intValue1 + 0x118)) {
      ptrVal4 = (int32_t *)(intValue1 + 0x124);
      do {
        intValue2 = *ptrVal4;
        if (-1 < intValue2) {
          *(float *)(object + intValue2 * 0x38 + 0x1d0) =
               *(float *)(object + 0x1d0 + intValue2 * 0x38) - *(float *)(intValue1 + 0x25c);
        }
        intValue3 = intValue3 + 1;
        ptrVal4 = ptrVal4 + 5;
      } while (intValue3 < *(int32_t *)(intValue1 + 0x118));
    }
  }
  return;

}
