/*
 * Project I.G.I. (2000) - decompiled function 004D9620
 *
 * Name      : BoneDynCubeObj_Init_004D9620
 * Module    : anim
 * Signature : void BoneDynCubeObj_Init_004D9620(uint32_t parameter1,int32_t parameter2,int16_t parameter3,uint32_t parameter4)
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

void BoneDynCubeObj_Init_004D9620(uint32_t parameter1,int32_t parameter2,int16_t parameter3,uint32_t parameter4)
{
  long double floatValue1;

  DynCubeObj_ClearRenderData(parameter2);
  Render_FailedToCreateBoneob(parameter2 + 0x68,(int32_t)parameter3);
  *(uint32_t *)(parameter2 + 0x74) = parameter4;
  *(uint32_t *)(parameter2 + 0x78) = 0x3f800000;
  *(uint32_t *)(parameter2 + 0x7c) = 0;
  *(uint32_t *)(parameter2 + 0x80) = 0;
  *(uint32_t *)(parameter2 + 0x84) = 0;
  *(uint32_t *)(parameter2 + 0x88) = 0x3f800000;
  *(uint32_t *)(parameter2 + 0x8c) = 0;
  *(uint32_t *)(parameter2 + 0x90) = 0;
  *(uint32_t *)(parameter2 + 0x94) = 0;
  *(uint32_t *)(parameter2 + 0x98) = 0x3f800000;
  *(uint32_t *)(parameter2 + 0x9c) = 0;
  floatValue1 = (long double)Render_ComputeNormals(parameter4);
  *(float *)(parameter2 + 0xa0) = (float)floatValue1;
  *(uint32_t *)(parameter2 + 0xa4) = 0x3f800000;
  *(uint32_t *)(parameter2 + 0xa8) = 0x3f800000;
  *(uint32_t *)(parameter2 + 0xac) = 0x3f800000;
  *(uint32_t *)(parameter2 + 0xd0) = 0;
  *(uint32_t *)(parameter2 + 0xb0) = 0x3f800000;
  *(uint32_t *)(parameter2 + 0xb4) = 0;
  *(uint32_t *)(parameter2 + 0xb8) = 0;
  *(uint32_t *)(parameter2 + 0xbc) = 0;
  *(uint32_t *)(parameter2 + 0xc0) = 0;
  *(uint32_t *)(parameter2 + 0xc4) = 0;
  *(uint32_t *)(parameter2 + 200) = 0;
  *(uint32_t *)(parameter2 + 0xcc) = 1;
  *(uint32_t *)(parameter2 + 0xd4) = 1;
  return;
}
