/*
 * Project I.G.I. (2000) - decompiled function 00446290
 *
 * Name      : Door_Place
 * Module    : world
 * Signature : void Door_Place(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Door_Place(int32_t parameter1)
{
  float floatValue1;
  float floatValue2;
  uint32_t unsignedValue3;
  long double floatValue4;
  double localValue_18;
  double localValue_10;
  double localValue_8;

  floatValue1 = *(float *)(parameter1 + 0x108) * *(float *)(parameter1 + 0x138) * 4096.0;
  floatValue2 = *(float *)(parameter1 + 0x10c) * *(float *)(parameter1 + 0x138) * 4096.0;
  localValue_18 = (double)(*(float *)(parameter1 + 0x110) * floatValue1 + *(float *)(parameter1 + 0x114) * floatValue2) +
             *(double *)(parameter1 + 0xf0);
  localValue_10 = (double)(*(float *)(parameter1 + 0x11c) * floatValue1 + *(float *)(parameter1 + 0x120) * floatValue2) +
             *(double *)(parameter1 + 0xf8);
  localValue_8 = (double)(*(float *)(parameter1 + 0x128) * floatValue1 + *(float *)(parameter1 + 300) * floatValue2 +
                    (float)*(double *)(parameter1 + 0x100));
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
  unsignedValue3 = Game_GetWorld(parameter1,&localValue_18,(float)(floatValue4 * (long double)floatValue1));
  WorldObject_CommitTransform(unsignedValue3);
  return;
}
