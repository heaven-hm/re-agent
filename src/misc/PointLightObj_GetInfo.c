/*
 * Project I.G.I. (2000) - decompiled function 005313F0
 *
 * Name      : PointLightObj_GetInfo
 * Module    : misc
 * Signature : void PointLightObj_GetInfo(PointLightObj * pointLightObj, LightInfo * lightInfo)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void PointLightObj_GetInfo(PointLightObj * pointLightObj, LightInfo * lightInfo)
{
  int32_t length = (int32_t)igi_guest_addr((const void *)(pointLightObj));
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(lightInfo));
  char * charPtr1;
  int32_t intValue2;
  uint32_t * uintPtr3;
  uint32_t * uintPtr4;

  uintPtr3 = (uint32_t *)(length + 0x20);
  uintPtr4 = out;
  for (intValue2 = 6; intValue2 != 0; intValue2 = intValue2 + -1) {
    *uintPtr4 = *uintPtr3;
    uintPtr3 = uintPtr3 + 1;
    uintPtr4 = uintPtr4 + 1;
  }
  out[6] = 0;
  out[7] = 0;
  out[8] = 0;
  out[9] = 0x3f800000;
  out[10] = 0;
  out[0xb] = 0;
  out[0xc] = 0;
  out[0xd] = 0x3f800000;
  out[0xe] = 0;
  out[0xf] = 0;
  out[0x10] = 0;
  out[0x11] = 0x3f800000;
  out[0x12] = 0;
  out[0x13] = *(uint32_t *)(length + 0x74);
  charPtr1 = (char *)out[0x14];
  if (charPtr1 != (char *)0x0) {
    *(uint32_t *)charPtr1 = igi_subpiece32((const void *)&(string_Pointlight_0054f830), 0);
    *(uint32_t *)(charPtr1 + 4) = igi_subpiece32((const void *)&(string_Pointlight_0054f830), 4);
    *(uint16_t *)(charPtr1 + 8) = igi_subpiece16((const void *)&(string_Pointlight_0054f830), 8);
    charPtr1[10] = string_Pointlight_0054f830[10];
  }
  return;

}
