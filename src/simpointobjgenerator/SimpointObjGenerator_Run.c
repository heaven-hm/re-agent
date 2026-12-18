/*
 * Project I.G.I. (2000) - decompiled function 0043BCA0
 *
 * Name      : SimpointObjGenerator_Run
 * Module    : simpointobjgenerator
 * Signature : void SimpointObjGenerator_Run(SimpointObjGenerator * simpointObjGenerator)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "simpointobjgenerator.h"

void SimpointObjGenerator_Run(SimpointObjGenerator * simpointObjGenerator)
{
  int32_t group = (int32_t)igi_guest_addr((const void *)(simpointObjGenerator));
  uint32_t type;
  float stackFloat_c;
  float stackFloat_8;
  float stackFloat_4;

  if (*(int32_t *)(group + 0x138) == 0) {
    type = SimpointObjContainer_New
                      (*(int32_t *)(group + 0x124) * 0x1e,group + 0x104,group + 0x114,
                       *(uint32_t *)(group + 300),*(uint32_t *)(group + 0x130),0x4232674f,
                       *(uint32_t *)(group + 0x134),group + 0x148,0);
    *(uint32_t *)(group + 0x138) = type;
  }
  if (*(int32_t *)(group + 0xf0) < 1) {
    stackFloat_c = *(float *)(group + 0x13c) * 4096.0;
    stackFloat_8 = *(float *)(group + 0x140) * 4096.0;
    stackFloat_4 = *(float *)(group + 0x144) * 4096.0;
    type = SimpointObj_GetType(group + 0x20,group + 0x70,&stackFloat_c);
    SimpointObjContainer_Add((SimpointObjContainer *)(uintptr_t)((SimpointObjContainer *)(*(uint32_t *)(group + 0x138))), (uint16_t)((uint16_t)(type)), (Vec3d *)(uintptr_t)((Vec3d *)0), (Matrix *)(uintptr_t)((Matrix *)0), (Vec3f *)(uintptr_t)((Vec3f *)0));
    *(int32_t *)(group + 0xf0) = *(int32_t *)(group + 0x128) * 0x1e;
  }
  *(int32_t *)(group + 0xf0) = *(int32_t *)(group + 0xf0) + -1;
  return;

}
