/*
 * Project I.G.I. (2000) - decompiled function 004C5710
 *
 * Name      : RigidDynCubeObj_Init
 * Module    : anim
 * Signature : uint32_t RigidDynCubeObj_Init(uint32_t unk68, int32_t object, uint32_t model)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t RigidDynCubeObj_Init(uint32_t unk68, int32_t object, uint32_t model)
{
  DynCubeObj_ClearRenderData((DynCubeObj *)(uintptr_t)(object));
  *(uint32_t *)(object + 0x68) = unk68;
  *(uint32_t *)(object + 0x6c) = model;
  *(uint32_t *)(object + 0x70) = 0x3f800000;
  *(uint32_t *)(object + 0x74) = 0;
  *(uint32_t *)(object + 0x78) = 0;
  *(uint32_t *)(object + 0x7c) = 0;
  *(uint32_t *)(object + 0x80) = 0x3f800000;
  *(uint32_t *)(object + 0x84) = 0;
  *(uint32_t *)(object + 0x88) = 0;
  *(uint32_t *)(object + 0x8c) = 0;
  *(uint32_t *)(object + 0x90) = 0x3f800000;
  *(uint32_t *)(object + 0x94) = 0;
  *(uint32_t *)(object + 0x98) = 0x3f800000;
  *(uint32_t *)(object + 0x9c) = 0x3f800000;
  *(uint32_t *)(object + 0xa0) = 0x3f800000;
  *(uint32_t *)(object + 0xe4) = 0;
  *(uint32_t *)(object + 0xa4) = 0;
  *(uint32_t *)(object + 0xd4) = 2;
  *(uint32_t *)(object + 0xa8) = 0x3f800000;
  *(uint32_t *)(object + 0xac) = 0x3f800000;
  *(uint32_t *)(object + 0xb0) = 0x3f800000;
  *(uint32_t *)(object + 0xb4) = 0;
  *(uint32_t *)(object + 0xb8) = 0;
  *(uint32_t *)(object + 0xbc) = 0;
  *(uint32_t *)(object + 0xc0) = 0;
  *(uint32_t *)(object + 0xc4) = 0;
  *(uint32_t *)(object + 200) = 0;
  *(uint32_t *)(object + 0xcc) = 0;
  *(uint32_t *)(object + 0xd0) = 0;
  *(uint32_t *)(object + 0xd8) = 1;
  *(uint32_t *)(object + 0xdc) = 0;
  *(uint32_t *)(object + 0xe0) = 1;
  *(uint32_t *)(object + 0xe8) = 0;
  *(uint32_t *)(object + 0xec) = 1;
  return 0;
}
