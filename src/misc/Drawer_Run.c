/*
 * Project I.G.I. (2000) - decompiled function 00444260
 *
 * Name      : Drawer_Run
 * Module    : misc
 * Signature : void Drawer_Run(Drawer * drawer)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Drawer_Run(Drawer * drawer)
{
  int32_t data = (int32_t)igi_guest_addr((const void *)(drawer));
  float floatValue1;
  int32_t intValue2;
  uint32_t world;
  long double radius;
  double stackDouble_18;
  double stackDouble_10;
  double stackDouble_8;

  intValue2 = *(int32_t *)(data + 0x130);
  if ((*(char *)(intValue2 + 0x11c) != '\0') &&
     (floatValue1 = *(float *)(data + 0x154) + 153.6, *(float *)(data + 0x154) = floatValue1,
     1843.2 < floatValue1)) {
    *(uint32_t *)(data + 0x154) = 0x44e66666;
    *(uint8_t *)(intValue2 + 0x130) = 0;
  }
  if ((*(char *)(intValue2 + 0x11d) != '\0') &&
     (floatValue1 = *(float *)(data + 0x154) - 102.4, *(float *)(data + 0x154) = floatValue1, floatValue1 < 0.0)
     ) {
    *(uint32_t *)(data + 0x154) = 0;
    *(uint8_t *)(intValue2 + 0x130) = 0;
  }
  if (*(char *)(intValue2 + 0x11e) != '\0') {
    *(uint32_t *)(data + 0x154) = 0;
    *(uint8_t *)(intValue2 + 0x11e) = 0;
    *(uint8_t *)(intValue2 + 0x130) = 0;
  }
  stackDouble_18 = (double)(*(float *)(data + 0x70) * *(float *)(data + 0x150) +
                       *(float *)(data + 0x74) * *(float *)(data + 0x154) +
                       *(float *)(data + 0x78) * *(float *)(data + 0x158) +
                      (float)*(double *)(data + 0x138));
  stackDouble_10 = (double)(*(float *)(data + 0x7c) * *(float *)(data + 0x150) +
                       *(float *)(data + 0x80) * *(float *)(data + 0x154) +
                       *(float *)(data + 0x84) * *(float *)(data + 0x158) +
                      (float)*(double *)(data + 0x140));
  stackDouble_8 = (double)(*(float *)(data + 0x88) * *(float *)(data + 0x150) +
                      *(float *)(data + 0x8c) * *(float *)(data + 0x154) +
                      *(float *)(data + 0x90) * *(float *)(data + 0x158) +
                     (float)*(double *)(data + 0x148));
  if (*(float *)(data + 0x9c) <= *(float *)(data + 0xa0)) {
    floatValue1 = *(float *)(data + 0xa0);
  }
  else {
    floatValue1 = *(float *)(data + 0x9c);
  }
  if (*(float *)(data + 0x98) <= floatValue1) {
    if (*(float *)(data + 0x9c) <= *(float *)(data + 0xa0)) {
      floatValue1 = *(float *)(data + 0xa0);
    }
    else {
      floatValue1 = *(float *)(data + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(data + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(data + 0x6c));
  world = Game_GetWorld(data,&stackDouble_18,(float)(radius * (long double)floatValue1));
  DynCube_Move(world);
  return;

}
