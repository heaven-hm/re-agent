/*
 * Project I.G.I. (2000) - decompiled function 004522A0
 *
 * Name      : HumanAI_RunTo
 * Module    : human
 * Signature : char HumanAI_RunTo(HumanAI * humanAI, int intValue, const Vec3d * pos, char character)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

char HumanAI_RunTo(HumanAI * humanAI, int intValue, const Vec3d * pos, char character)
{
  int32_t aiState = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanAI)))));
  uint32_t dest = (uint32_t)(intValue);
  uint32_t position = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((pos)))));
  uint32_t replan = (uint32_t)(character);
  *((uint32_t *)igi_ptr((uintptr_t)((aiState + 0x3ec8)))) = 0x40490fdb;
  *((uint32_t *)igi_ptr((uintptr_t)((aiState + 0x3ecc)))) = 0x40490fdb;
  HumanAI_MoveTo(((HumanAI *)igi_ptr((uintptr_t)((aiState)))), (int)(dest), ((const Vec3d *)igi_ptr((uintptr_t)((position)))), (char)(replan));
  return (char)(0);

}
