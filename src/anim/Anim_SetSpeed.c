/*
 * Project I.G.I. (2000) - decompiled function 004D6580
 *
 * Name      : Anim_SetSpeed
 * Module    : anim
 * Signature : uint32_t Anim_SetSpeed(uint32_t object, uint32_t track, double speed)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t Anim_SetSpeed(uint32_t object, uint32_t track, double speed)
{
  int32_t inst;

  inst = Anim_GetInst(object,track);
  *(float *)(inst + 0x28) = globalData_00a54658 * speed;
  BoneObj_UpdateAnimDirection(inst);
  return 0;
}
