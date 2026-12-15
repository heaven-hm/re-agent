/*
 * Project I.G.I. (2000) - decompiled function 00531190
 *
 * Name      : SpriteParticleSystem_Init
 * Module    : render
 * Signature : uint32_t SpriteParticleSystem_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t SpriteParticleSystem_Init(void)
{
  uint32_t type;

  type = ParticleSystem_GetType(0,0);
  globalData_00a84608 = TaskType_New(string_SpriteParticleSystemDynCubeObj_0054f7e0,0xd8,type);
  _globalData_00a84610 = 1;
  return 0;
}
