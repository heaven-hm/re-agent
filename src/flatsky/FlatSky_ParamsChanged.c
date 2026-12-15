/*
 * Project I.G.I. (2000) - decompiled function 0051EB40
 *
 * Name      : FlatSky_ParamsChanged
 * Module    : flatsky
 * Signature : uint32_t FlatSky_ParamsChanged(int32_t arg1)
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

uint32_t FlatSky_ParamsChanged(int32_t arg1)
{
  uint8_t uVal1;
  uint8_t uVal2;
  uint8_t stackU_8;

  stackU_8 = (uint8_t)(int64_t)ROUND(*(float *)(arg1 + 0x80) * 255.0);
  uVal1 = stackU_8;
  stackU_8 = (uint8_t)(int64_t)ROUND(*(float *)(arg1 + 0x7c) * 255.0);
  uVal2 = stackU_8;
  stackU_8 = (uint8_t)(int64_t)ROUND(*(float *)(arg1 + 0x78) * 255.0);
  Display_SetClearColor(stackU_8,uVal2,uVal1);
  if (*(char *)(arg1 + 200) != '\0') {
    *(uint32_t *)(arg1 + 0xb0) = *(uint32_t *)(arg1 + 0xbc);
    *(uint32_t *)(arg1 + 0xb4) = *(uint32_t *)(arg1 + 0xc0);
    *(uint32_t *)(arg1 + 0xb8) = *(uint32_t *)(arg1 + 0xc4);
    *(uint32_t *)(arg1 + 0x98) = *(uint32_t *)(arg1 + 0xa4);
    *(uint32_t *)(arg1 + 0x9c) = *(uint32_t *)(arg1 + 0xa8);
    *(uint32_t *)(arg1 + 0xa0) = *(uint32_t *)(arg1 + 0xac);
  }
  SkyDome_SetAngle(*(uint32_t *)(arg1 + 0x84),
                   *(float *)(arg1 + 0x88) * 3.1415927 * 0.0055555557);
  SkyDome_SetColors(*(uint32_t *)(arg1 + 0x84),arg1 + 0x8c,arg1 + 0xa4,arg1 + 0x98,
                    arg1 + 0xbc,arg1 + 0xb0);
  return;
}
