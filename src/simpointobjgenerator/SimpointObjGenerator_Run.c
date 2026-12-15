/*
 * Project I.G.I. (2000) - decompiled function 0043BCA0
 *
 * Name      : SimpointObjGenerator_Run
 * Module    : simpointobjgenerator
 * Signature : uint32_t SimpointObjGenerator_Run(int32_t arg1)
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

uint32_t SimpointObjGenerator_Run(int32_t arg1)
{
  uint32_t uVal1;
  float stackF_c;
  float stackF_8;
  float stackF_4;

  if (*(int32_t *)(arg1 + 0x138) == 0) {
    uVal1 = SimpointObjContainer_New
                      (*(int32_t *)(arg1 + 0x124) * 0x1e,arg1 + 0x104,arg1 + 0x114,
                       *(uint32_t *)(arg1 + 300),*(uint32_t *)(arg1 + 0x130),0x4232674f,
                       *(uint32_t *)(arg1 + 0x134),arg1 + 0x148,0);
    *(uint32_t *)(arg1 + 0x138) = uVal1;
  }
  if (*(int32_t *)(arg1 + 0xf0) < 1) {
    stackF_c = *(float *)(arg1 + 0x13c) * 4096.0;
    stackF_8 = *(float *)(arg1 + 0x140) * 4096.0;
    stackF_4 = *(float *)(arg1 + 0x144) * 4096.0;
    uVal1 = SimpointObj_GetType(arg1 + 0x20,arg1 + 0x70,&stackF_c);
    SimpointObjContainer_Add(*(uint32_t *)(arg1 + 0x138),uVal1);
    *(int32_t *)(arg1 + 0xf0) = *(int32_t *)(arg1 + 0x128) * 0x1e;
  }
  *(int32_t *)(arg1 + 0xf0) = *(int32_t *)(arg1 + 0xf0) + -1;
  return;
}
