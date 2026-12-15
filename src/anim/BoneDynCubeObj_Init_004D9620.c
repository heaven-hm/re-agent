/*
 * Project I.G.I. (2000) - decompiled function 004D9620
 *
 * Name      : BoneDynCubeObj_Init_004D9620
 * Module    : anim
 * Signature : uint32_t BoneDynCubeObj_Init_004D9620(uint32_t arg1, int32_t arg2, int32_t arg3, uint32_t arg4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution+disambiguated (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t BoneDynCubeObj_Init_004D9620(uint32_t arg1, int32_t arg2, int32_t arg3, uint32_t arg4)
{
  long double fVal1;

  DynCubeObj_ClearRenderData(arg2);
  BoneObj_Create(arg2 + 0x68,(int32_t)arg3);
  *(uint32_t *)(arg2 + 0x74) = arg4;
  *(uint32_t *)(arg2 + 0x78) = 0x3f800000;
  *(uint32_t *)(arg2 + 0x7c) = 0;
  *(uint32_t *)(arg2 + 0x80) = 0;
  *(uint32_t *)(arg2 + 0x84) = 0;
  *(uint32_t *)(arg2 + 0x88) = 0x3f800000;
  *(uint32_t *)(arg2 + 0x8c) = 0;
  *(uint32_t *)(arg2 + 0x90) = 0;
  *(uint32_t *)(arg2 + 0x94) = 0;
  *(uint32_t *)(arg2 + 0x98) = 0x3f800000;
  *(uint32_t *)(arg2 + 0x9c) = 0;
  fVal1 = (long double)VirModel_GetRadius(arg4);
  *(float *)(arg2 + 0xa0) = (float)fVal1;
  *(uint32_t *)(arg2 + 0xa4) = 0x3f800000;
  *(uint32_t *)(arg2 + 0xa8) = 0x3f800000;
  *(uint32_t *)(arg2 + 0xac) = 0x3f800000;
  *(uint32_t *)(arg2 + 0xd0) = 0;
  *(uint32_t *)(arg2 + 0xb0) = 0x3f800000;
  *(uint32_t *)(arg2 + 0xb4) = 0;
  *(uint32_t *)(arg2 + 0xb8) = 0;
  *(uint32_t *)(arg2 + 0xbc) = 0;
  *(uint32_t *)(arg2 + 0xc0) = 0;
  *(uint32_t *)(arg2 + 0xc4) = 0;
  *(uint32_t *)(arg2 + 200) = 0;
  *(uint32_t *)(arg2 + 0xcc) = 1;
  *(uint32_t *)(arg2 + 0xd4) = 1;
  return;
}
