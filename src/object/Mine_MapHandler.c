/*
 * Project I.G.I. (2000) - decompiled function 00475F30
 *
 * Name      : Mine_MapHandler
 * Module    : object
 * Signature : void Mine_MapHandler(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void Mine_MapHandler(int32_t parameter1,int32_t parameter2)
{
  float floatValue1;
  int32_t integerValue2;
  long double floatValue3;

  *(int32_t *)(parameter2 + 0xc) = parameter1 + 0x20;
  *(int32_t *)(parameter2 + 0x10) = parameter1 + 0x70;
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
  floatValue3 = (long double)Render_ComputeNormals(*(uint32_t *)(parameter1 + 0x6c));
  *(uint32_t *)(parameter2 + 0x18) = 0;
  *(float *)(parameter2 + 0x14) = (float)(floatValue3 * (long double)floatValue1);
  if ((*(char *)(parameter1 + 400) == '\0') && (*(char *)(parameter1 + 0x249) != '\0')) {
    integerValue2 = ComputerRes_Get();
    *(int32_t *)(parameter2 + 0x18) = integerValue2 + 0x360;
    ComputerObject_DrawSprite(parameter2);
    *(uint32_t *)(parameter2 + 0x18) = 0;
  }
  return;
}
