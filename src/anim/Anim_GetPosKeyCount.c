/*
 * Project I.G.I. (2000) - decompiled function 004D7020
 *
 * Name      : Anim_GetPosKeyCount
 * Module    : anim
 * Signature : int Anim_GetPosKeyCount(int intValue, int intValue2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

int Anim_GetPosKeyCount(int intValue, int intValue2)
{
  int32_t skel = (int32_t)(intValue);
  int32_t itemId = (int32_t)(intValue2);
  return (int)(**(uint32_t **)(*(int32_t *)((&globalData_00a538f4)[skel * 10] + itemId * 4) + 8));

}
