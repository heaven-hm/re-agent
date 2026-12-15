/*
 * Project I.G.I. (2000) - decompiled function 0043BCA0
 *
 * Name      : SimpointObjGenerator_Run
 * Module    : simpointobjgenerator
 * Signature : void SimpointObjGenerator_Run(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "simpointobjgenerator.h"

void SimpointObjGenerator_Run(int32_t parameter1)
{
  uint32_t unsignedValue1;
  float stackFloatValue_c;
  float stackFloatValue_8;
  float stackFloatValue_4;

  if (*(int32_t *)(parameter1 + 0x138) == 0) {
    unsignedValue1 = SimpointObjContainer_New
                      (*(int32_t *)(parameter1 + 0x124) * 0x1e,parameter1 + 0x104,parameter1 + 0x114,
                       *(uint32_t *)(parameter1 + 300),*(uint32_t *)(parameter1 + 0x130),0x4232674f,
                       *(uint32_t *)(parameter1 + 0x134),parameter1 + 0x148,0);
    *(uint32_t *)(parameter1 + 0x138) = unsignedValue1;
  }
  if (*(int32_t *)(parameter1 + 0xf0) < 1) {
    stackFloatValue_c = *(float *)(parameter1 + 0x13c) * 4096.0;
    stackFloatValue_8 = *(float *)(parameter1 + 0x140) * 4096.0;
    stackFloatValue_4 = *(float *)(parameter1 + 0x144) * 4096.0;
    unsignedValue1 = SimpointObj_GetType(parameter1 + 0x20,parameter1 + 0x70,&stackFloatValue_c);
    SimpointObjContainer_Add(*(uint32_t *)(parameter1 + 0x138),unsignedValue1);
    *(int32_t *)(parameter1 + 0xf0) = *(int32_t *)(parameter1 + 0x128) * 0x1e;
  }
  *(int32_t *)(parameter1 + 0xf0) = *(int32_t *)(parameter1 + 0xf0) + -1;
  return;
}
