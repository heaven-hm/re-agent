/*
 * Project I.G.I. (2000) - decompiled function 00446290
 *
 * Name      : Door_Place
 * Module    : world
 * Signature : void Door_Place(Door * door)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Door_Place(Door * door)
{
  int32_t data = (int32_t)igi_guest_addr((const void *)(door));
  float floatValue1;
  float floatValue2;
  uint32_t world;
  long double radius;
  double localVar_18;
  double localVar_10;
  double localVar_8;

  floatValue1 = *(float *)(data + 0x108) * *(float *)(data + 0x138) * 4096.0;
  floatValue2 = *(float *)(data + 0x10c) * *(float *)(data + 0x138) * 4096.0;
  localVar_18 = (double)(*(float *)(data + 0x110) * floatValue1 + *(float *)(data + 0x114) * floatValue2) +
             *(double *)(data + 0xf0);
  localVar_10 = (double)(*(float *)(data + 0x11c) * floatValue1 + *(float *)(data + 0x120) * floatValue2) +
             *(double *)(data + 0xf8);
  localVar_8 = (double)(*(float *)(data + 0x128) * floatValue1 + *(float *)(data + 300) * floatValue2 +
                    (float)*(double *)(data + 0x100));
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
  world = Game_GetWorld(data,&localVar_18,(float)(radius * (long double)floatValue1));
  DynCube_Move(world);
  return;

}
