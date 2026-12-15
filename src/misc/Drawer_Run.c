/*
 * Project I.G.I. (2000) - decompiled function 00444260
 *
 * Name      : Drawer_Run
 * Module    : misc
 * Signature : void Drawer_Run(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Drawer_Run(int32_t parameter1)
{
  float floatValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  long double floatValue4;
  double stackDoubleValue_18;
  double stackDoubleValue_10;
  double stackDoubleValue_8;

  integerValue2 = *(int32_t *)(parameter1 + 0x130);
  if ((*(char *)(integerValue2 + 0x11c) != '\0') &&
     (floatValue1 = *(float *)(parameter1 + 0x154) + 153.6, *(float *)(parameter1 + 0x154) = floatValue1,
     1843.2 < floatValue1)) {
    *(uint32_t *)(parameter1 + 0x154) = 0x44e66666;
    *(uint8_t *)(integerValue2 + 0x130) = 0;
  }
  if ((*(char *)(integerValue2 + 0x11d) != '\0') &&
     (floatValue1 = *(float *)(parameter1 + 0x154) - 102.4, *(float *)(parameter1 + 0x154) = floatValue1, floatValue1 < 0.0)
     ) {
    *(uint32_t *)(parameter1 + 0x154) = 0;
    *(uint8_t *)(integerValue2 + 0x130) = 0;
  }
  if (*(char *)(integerValue2 + 0x11e) != '\0') {
    *(uint32_t *)(parameter1 + 0x154) = 0;
    *(uint8_t *)(integerValue2 + 0x11e) = 0;
    *(uint8_t *)(integerValue2 + 0x130) = 0;
  }
  stackDoubleValue_18 = (double)(*(float *)(parameter1 + 0x70) * *(float *)(parameter1 + 0x150) +
                       *(float *)(parameter1 + 0x74) * *(float *)(parameter1 + 0x154) +
                       *(float *)(parameter1 + 0x78) * *(float *)(parameter1 + 0x158) +
                      (float)*(double *)(parameter1 + 0x138));
  stackDoubleValue_10 = (double)(*(float *)(parameter1 + 0x7c) * *(float *)(parameter1 + 0x150) +
                       *(float *)(parameter1 + 0x80) * *(float *)(parameter1 + 0x154) +
                       *(float *)(parameter1 + 0x84) * *(float *)(parameter1 + 0x158) +
                      (float)*(double *)(parameter1 + 0x140));
  stackDoubleValue_8 = (double)(*(float *)(parameter1 + 0x88) * *(float *)(parameter1 + 0x150) +
                      *(float *)(parameter1 + 0x8c) * *(float *)(parameter1 + 0x154) +
                      *(float *)(parameter1 + 0x90) * *(float *)(parameter1 + 0x158) +
                     (float)*(double *)(parameter1 + 0x148));
  if (*(float *)(parameter1 + 0x9c) <= *(float *)(parameter1 + 0xa0)) {
    floatValue1 = *(float *)(parameter1 + 0xa0);
  }
  else {
    floatValue1 = *(float *)(parameter1 + 0x9c);
  }
  if (*(float *)(parameter1 + 0x98) <= floatValue1) {
    if (*(float *)(parameter1 + 0x9c) <= *(float *)(parameter1 + 0xa0)) {
      floatValue1 = *(float *)(parameter1 + 0xa0);
    }
    else {
      floatValue1 = *(float *)(parameter1 + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(parameter1 + 0x98);
  }
  floatValue4 = (long double)Render_ComputeNormals(*(uint32_t *)(parameter1 + 0x6c));
  unsignedValue3 = Game_GetWorld(parameter1,&stackDoubleValue_18,(float)(floatValue4 * (long double)floatValue1));
  WorldObject_CommitTransform(unsignedValue3);
  return;
}
