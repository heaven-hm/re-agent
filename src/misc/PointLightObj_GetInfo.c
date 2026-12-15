/*
 * Project I.G.I. (2000) - decompiled function 005313F0
 *
 * Name      : PointLightObj_GetInfo
 * Module    : misc
 * Signature : uint32_t PointLightObj_GetInfo(int32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t PointLightObj_GetInfo(int32_t arg1, uint32_t *arg2)
{
  char * cPtr1;
  int32_t iVal2;
  uint32_t * uPtr3;
  uint32_t * uPtr4;

  uPtr3 = (uint32_t *)(arg1 + 0x20);
  uPtr4 = arg2;
  for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
    *uPtr4 = *uPtr3;
    uPtr3 = uPtr3 + 1;
    uPtr4 = uPtr4 + 1;
  }
  arg2[6] = 0;
  arg2[7] = 0;
  arg2[8] = 0;
  arg2[9] = 0x3f800000;
  arg2[10] = 0;
  arg2[0xb] = 0;
  arg2[0xc] = 0;
  arg2[0xd] = 0x3f800000;
  arg2[0xe] = 0;
  arg2[0xf] = 0;
  arg2[0x10] = 0;
  arg2[0x11] = 0x3f800000;
  arg2[0x12] = 0;
  arg2[0x13] = *(uint32_t *)(arg1 + 0x74);
  cPtr1 = (char *)arg2[0x14];
  if (cPtr1 != (char *)0x0) {
    *(uint32_t *)cPtr1 = igi_subpiece32((const void *)&(string_Pointlight_0054f830), 0);
    *(uint32_t *)(cPtr1 + 4) = igi_subpiece32((const void *)&(string_Pointlight_0054f830), 4);
    *(uint16_t *)(cPtr1 + 8) = igi_subpiece16((const void *)&(string_Pointlight_0054f830), 8);
    cPtr1[10] = string_Pointlight_0054f830[10];
  }
  return;
}
