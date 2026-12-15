/*
 * Project I.G.I. (2000) - decompiled function 00449B00
 *
 * Name      : Glass_Hit
 * Module    : glass
 * Signature : void Glass_Hit(int32_t parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "glass.h"

void Glass_Hit(int32_t parameter1,uint32_t *parameter2)
{
  float floatValue1;
  float stackFloatValue_c;
  float stackFloatValue_8;
  float stackFloatValue_4;

  floatValue1 = (float)parameter2[1] + *(float *)(parameter1 + 0x13c);
  *(float *)(parameter1 + 0x13c) = floatValue1;
  if ((*(float *)(parameter1 + 0x140) <= floatValue1) && (*(char *)(parameter1 + 0x144) == '\0')) {
    *(uint8_t *)(parameter1 + 0x144) = 1;
    stackFloatValue_c = (float)parameter2[2] * 0.007;
    stackFloatValue_8 = (float)parameter2[3] * 0.007;
    stackFloatValue_4 = (float)parameter2[4] * 0.007;
    GlassShatter_Spawn(*(uint32_t *)(parameter1 + 0x6c),&stackFloatValue_c,parameter1 + 0x20,parameter1 + 0x70,
                       *parameter2);
  }
  return;
}
