/*
 * Project I.G.I. (2000) - decompiled function 0051EB40
 *
 * Name      : FlatSky_ParamsChanged
 * Module    : flatsky
 * Signature : void FlatSky_ParamsChanged(FlatSky * flatSky)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "flatsky.h"

void FlatSky_ParamsChanged(FlatSky * flatSky)
{
  int32_t text = (int32_t)igi_guest_addr((const void *)(flatSky));
  uint8_t uintValue1;
  uint8_t uintValue2;
  uint8_t stackUint_8;

  stackUint_8 = (uint8_t)(int64_t)ROUND(*(float *)(text + 0x80) * 255.0);
  uintValue1 = stackUint_8;
  stackUint_8 = (uint8_t)(int64_t)ROUND(*(float *)(text + 0x7c) * 255.0);
  uintValue2 = stackUint_8;
  stackUint_8 = (uint8_t)(int64_t)ROUND(*(float *)(text + 0x78) * 255.0);
  Display_SetClearColor(stackUint_8,uintValue2,uintValue1);
  if (*(char *)(text + 200) != '\0') {
    *(uint32_t *)(text + 0xb0) = *(uint32_t *)(text + 0xbc);
    *(uint32_t *)(text + 0xb4) = *(uint32_t *)(text + 0xc0);
    *(uint32_t *)(text + 0xb8) = *(uint32_t *)(text + 0xc4);
    *(uint32_t *)(text + 0x98) = *(uint32_t *)(text + 0xa4);
    *(uint32_t *)(text + 0x9c) = *(uint32_t *)(text + 0xa8);
    *(uint32_t *)(text + 0xa0) = *(uint32_t *)(text + 0xac);
  }
  SkyDome_SetAngle((SkyDome *)(uintptr_t)(*(uint32_t *)(text + 0x84)), (float)(*(float *)(text + 0x88) * 3.1415927 * 0.0055555557));
  SkyDome_SetColors((SkyDome *)(uintptr_t)(*(uint32_t *)(text + 0x84)), (const float *)(uintptr_t)(text + 0x8c), (const float *)(uintptr_t)(text + 0xa4), (const float *)(uintptr_t)(text + 0x98), (const float *)(uintptr_t)(text + 0xbc), (const float *)(uintptr_t)(text + 0xb0));
  return;

}
