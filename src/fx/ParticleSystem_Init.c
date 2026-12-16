/*
 * Project I.G.I. (2000) - decompiled function 00530C80
 *
 * Name      : ParticleSystem_Init
 * Module    : fx
 * Signature : void ParticleSystem_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void ParticleSystem_Init(void)
{
  uint32_t uintValue1;
  uint16_t extraOutVar;

  uintValue1 = TaskType_New(string_ParticleSystemDynCubeObj_0054f7b4,0xb8,globalData_0054875c,0,0);
  globalData_0054f7b0 = (uint16_t)uintValue1;
  TaskType_SetHandler(uintValue1,4,ParticleSystem_Draw);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054f7b0) & 0xFFFFULL))),2,ParticleSystem_Delete);
  Random_Init((Random *)(uintptr_t)(&globalData_00a845f8));
  return;

}
