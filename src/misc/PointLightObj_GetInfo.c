/*
 * Project I.G.I. (2000) - decompiled function 005313F0
 *
 * Name      : PointLightObj_GetInfo
 * Module    : misc
 * Signature : void PointLightObj_GetInfo(int32_t parameter1,uint32_t *parameter2)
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

void PointLightObj_GetInfo(int32_t parameter1,uint32_t *parameter2)
{
  char *codePointer1;
  int32_t integerValue2;
  uint32_t *unsignedPointer3;
  uint32_t *unsignedPointer4;

  unsignedPointer3 = (uint32_t *)(parameter1 + 0x20);
  unsignedPointer4 = parameter2;
  for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *unsignedPointer4 = *unsignedPointer3;
    unsignedPointer3 = unsignedPointer3 + 1;
    unsignedPointer4 = unsignedPointer4 + 1;
  }
  parameter2[6] = 0;
  parameter2[7] = 0;
  parameter2[8] = 0;
  parameter2[9] = 0x3f800000;
  parameter2[10] = 0;
  parameter2[0xb] = 0;
  parameter2[0xc] = 0;
  parameter2[0xd] = 0x3f800000;
  parameter2[0xe] = 0;
  parameter2[0xf] = 0;
  parameter2[0x10] = 0;
  parameter2[0x11] = 0x3f800000;
  parameter2[0x12] = 0;
  parameter2[0x13] = *(uint32_t *)(parameter1 + 0x74);
  codePointer1 = (char *)parameter2[0x14];
  if (codePointer1 != (char *)0x0) {
    *(uint32_t *)codePointer1 = igi_subpiece32((const void *)&(string_Pointlight_0054f830), 0);
    *(uint32_t *)(codePointer1 + 4) = igi_subpiece32((const void *)&(string_Pointlight_0054f830), 4);
    *(uint16_t *)(codePointer1 + 8) = igi_subpiece16((const void *)&(string_Pointlight_0054f830), 8);
    codePointer1[10] = string_Pointlight_0054f830[10];
  }
  return;
}
