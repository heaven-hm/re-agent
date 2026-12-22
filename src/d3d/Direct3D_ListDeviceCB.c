/*
 * Project I.G.I. (2000) - decompiled function 004922B0
 *
 * Name      : Direct3D_ListDeviceCB
 * Module    : d3d
 * Signature : uint32_t Direct3D_ListDeviceCB(char * desc, uint32_t name, uint32_t * dev, int32_t * context)
 * Evidence  : CFG gate FAIL, structural score 0.0, confidence 4/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "d3d.h"

uint32_t Direct3D_ListDeviceCB(char * desc, uint32_t name, uint32_t * dev, int32_t * context)
{
  int32_t * ptrVal1;
  char charValue2;
  int32_t intValue3;
  uint32_t uintValue4;
  uint32_t uintValue5;
  uint32_t * uintPtr6;
  int32_t * ptrVal7;
  char * charPtr8;
  uint32_t * uintPtr9;
  int32_t * ptrVal10;

  if (*context == 1) {
    if ((context[2] != 0) && (intValue3 = Crt_StringSearch(desc,context[2]), intValue3 == 0)) {
      return 1;
    }
    uintValue4 = 0xffffffff;
    ptrVal1 = (int32_t *)(context[5] + *(int32_t *)context[6] * 0x668);
    do {
      charPtr8 = desc;
      if (uintValue4 == 0) break;
      uintValue4 = uintValue4 - 1;
      charPtr8 = desc + 1;
      charValue2 = *desc;
      desc = charPtr8;
    } while (charValue2 != '\0');
    uintValue4 = ~uintValue4;
    ptrVal7 = (int32_t *)(charPtr8 + -uintValue4);
    ptrVal10 = ptrVal1 + 0x13e;
    for (uintValue5 = uintValue4 >> 2; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
      *ptrVal10 = *ptrVal7;
      ptrVal7 = ptrVal7 + 1;
      ptrVal10 = ptrVal10 + 1;
    }
    for (uintValue4 = uintValue4 & 3; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
      *(char *)ptrVal10 = (char)*ptrVal7;
      ptrVal7 = (int32_t *)((int32_t)ptrVal7 + 1);
      ptrVal10 = (int32_t *)((int32_t)ptrVal10 + 1);
    }
    uintPtr6 = dev;
    uintPtr9 = (uint32_t *)(ptrVal1 + 0x15e);
    for (intValue3 = 0x3b; intValue3 != 0; intValue3 = intValue3 + -1) {
      *uintPtr9 = *uintPtr6;
      uintPtr6 = uintPtr6 + 1;
      uintPtr9 = uintPtr9 + 1;
    }
    ptrVal7 = context + 9;
    ptrVal10 = ptrVal1;
    for (intValue3 = 0x13e; intValue3 != 0; intValue3 = intValue3 + -1) {
      *ptrVal10 = *ptrVal7;
      ptrVal7 = ptrVal7 + 1;
      ptrVal10 = ptrVal10 + 1;
    }
    ptrVal1[0x199] = *dev >> 0x13 & 1;
    *(int32_t *)context[6] = *(int32_t *)context[6] + 1;
    if (context[2] != 0) {
      return 0;
    }
  }
  return 1;
}
