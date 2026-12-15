/*
 * Project I.G.I. (2000) - decompiled function 00439EC0
 *
 * Name      : AlarmLightReflector_Draw
 * Module    : world
 * Signature : uint32_t AlarmLightReflector_Draw(int32_t arg1, uint32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t AlarmLightReflector_Draw(int32_t arg1, uint32_t arg2)
{
  uint32_t uVal1;

  if (*(char *)(*(int32_t *)(arg1 + 0x130) + 0x1a1) == '\0') {
    if (*(char *)(*(int32_t *)(arg1 + 0x130) + 0x1a0) != '\0') {
      AlarmLightReflector_DrawFlare(arg1,0);
    }
    uVal1 = RigidDynCubeObj_GetType();
    (**(CodePointer **)(&globalData_00a982e0 + (uVal1 & 0xffff) * 4))(arg1,arg2);
  }
  return;
}
