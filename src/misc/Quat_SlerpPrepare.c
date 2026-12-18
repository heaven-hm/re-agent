/*
 * Project I.G.I. (2000) - decompiled function 004B44D0
 *
 * Name      : Quat_SlerpPrepare
 * Module    : misc
 * Signature : void Quat_SlerpPrepare(char * text, float * floatPtr, float * floatPtr2, const Quat * quat, const Quat * quat2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Quat_SlerpPrepare(char * text, float * floatPtr, float * floatPtr2, const Quat * quat, const Quat * quat2)
{
  uint8_t * flip = (uint8_t *)igi_ptr((uintptr_t)(text));
  float * angle = (float *)igi_ptr((uintptr_t)(floatPtr));
  float * inv_sin = (float *)igi_ptr((uintptr_t)(floatPtr2));
  uint32_t valueA = (uint32_t)igi_guest_addr((const void *)(quat));
  uint32_t valueB = (uint32_t)igi_guest_addr((const void *)(quat2));
  float floatValue1;
  long double floatValue2;

  *flip = 0;
  floatValue2 = (long double)Quat_Dot((const Quat *)(uintptr_t)(valueA), (const Quat *)(uintptr_t)(valueB));
  floatValue1 = (float)floatValue2;
  if (floatValue2 < (long double)0.0) {
    if (-1e-08 <= floatValue1) {
      flip = (uint8_t *)0x0;
      floatValue1 = igi_pointer_float(flip);
    }
    else {
      *flip = 1;
      floatValue1 = -floatValue1;
    }
  }
  flip = (uint8_t *)(uintptr_t)(int64_t)(floatValue1);
  floatValue2 = (long double)Math_ACosF(flip);
  *angle = (float)floatValue2;
  if (floatValue2 == (long double)0.0) {
    *inv_sin = 1.0;
    return;
  }
  floatValue2 = (long double)fsin(floatValue2);
  *inv_sin = (float)((long double)1.0 / floatValue2);
  return;

}
