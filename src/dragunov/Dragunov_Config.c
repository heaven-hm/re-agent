/*
 * Project I.G.I. (2000) - decompiled function 00473330
 *
 * Name      : Dragunov_Config
 * Module    : dragunov
 * Signature : void Dragunov_Config(uint32_t parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "dragunov.h"

void Dragunov_Config(uint32_t parameter1,uint32_t *parameter2)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  long double floatValue3;

  *(uint32_t *)(parameter2[1] + 0x668) = 0;
  *(uint32_t *)(parameter2[1] + 0x664) = 0;
  if (*(int32_t *)(parameter2[1] + 0x6e4) != 0) {
    Mem_Free(*(int32_t *)(parameter2[1] + 0x6e4));
    *(uint32_t *)(parameter2[1] + 0x6e4) = 0;
  }
  integerValue1 = TagItem_Find(*parameter2,string_Zoom_Min_FOV_degrees_00540418);
  if (integerValue1 == 0) {
    integerValue1 = TagItem_AddReal32(*parameter2,string_Zoom_Min_FOV_degrees_00540418,0x40a00000);
  }
  floatValue3 = (long double)fptan((long double)*(float *)(integerValue1 + 0x124) * (long double)0.5 * (long double)0.017453292);
  unsignedValue2 = Mem_Alloc(4,4);
  *(uint32_t *)(parameter2[1] + 0x6e4) = unsignedValue2;
  **(float **)(parameter2[1] + 0x6e4) = (float)floatValue3;
  return;
}
