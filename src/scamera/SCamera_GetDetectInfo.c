/*
 * Project I.G.I. (2000) - decompiled function 00442A30
 *
 * Name      : SCamera_GetDetectInfo
 * Module    : scamera
 * Signature : void SCamera_GetDetectInfo(SCamera * sCamera, char * text)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "scamera.h"

void SCamera_GetDetectInfo(SCamera * sCamera, char * text)
{
  int32_t count = (int32_t)igi_guest_addr((const void *)(sCamera));
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(text));
  char charValue1;
  uint32_t detectMask;
  int32_t intValue3;
  uint32_t * uintPtr4;
  uint32_t * uintPtr5;

  detectMask = SCamera_GetDetectMask();
  *out = detectMask;
  out[8] = 1;
  charValue1 = *(char *)(count + 0x170);
  *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)out + 0x25)) = 1;
  *(bool *)(out + 9) = charValue1 == '\0';
  uintPtr4 = (uint32_t *)(count + 0x20);
  uintPtr5 = out + 2;
  for (intValue3 = 6; intValue3 != 0; intValue3 = intValue3 + -1) {
    *uintPtr5 = *uintPtr4;
    uintPtr4 = uintPtr4 + 1;
    uintPtr5 = uintPtr5 + 1;
  }
  return;

}
