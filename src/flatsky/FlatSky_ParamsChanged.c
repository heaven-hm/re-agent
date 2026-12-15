/*
 * Project I.G.I. (2000) - decompiled function 0051EB40
 *
 * Name      : FlatSky_ParamsChanged
 * Module    : flatsky
 * Signature : void FlatSky_ParamsChanged(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "flatsky.h"

void FlatSky_ParamsChanged(int32_t parameter1)
{
  uint8_t unsignedValue1;
  uint8_t unsignedValue2;
  uint8_t stackUnsignedValue_8;

  stackUnsignedValue_8 = (uint8_t)(int64_t)ROUND(*(float *)(parameter1 + 0x80) * 255.0);
  unsignedValue1 = stackUnsignedValue_8;
  stackUnsignedValue_8 = (uint8_t)(int64_t)ROUND(*(float *)(parameter1 + 0x7c) * 255.0);
  unsignedValue2 = stackUnsignedValue_8;
  stackUnsignedValue_8 = (uint8_t)(int64_t)ROUND(*(float *)(parameter1 + 0x78) * 255.0);
  Display_SetBackgroundColourFn(stackUnsignedValue_8,unsignedValue2,unsignedValue1);
  if (*(char *)(parameter1 + 200) != '\0') {
    *(uint32_t *)(parameter1 + 0xb0) = *(uint32_t *)(parameter1 + 0xbc);
    *(uint32_t *)(parameter1 + 0xb4) = *(uint32_t *)(parameter1 + 0xc0);
    *(uint32_t *)(parameter1 + 0xb8) = *(uint32_t *)(parameter1 + 0xc4);
    *(uint32_t *)(parameter1 + 0x98) = *(uint32_t *)(parameter1 + 0xa4);
    *(uint32_t *)(parameter1 + 0x9c) = *(uint32_t *)(parameter1 + 0xa8);
    *(uint32_t *)(parameter1 + 0xa0) = *(uint32_t *)(parameter1 + 0xac);
  }
  SkyDome_SetAngle(*(uint32_t *)(parameter1 + 0x84),
                   *(float *)(parameter1 + 0x88) * 3.1415927 * 0.0055555557);
  SkyDome_SetColors(*(uint32_t *)(parameter1 + 0x84),parameter1 + 0x8c,parameter1 + 0xa4,parameter1 + 0x98,
                    parameter1 + 0xbc,parameter1 + 0xb0);
  return;
}
