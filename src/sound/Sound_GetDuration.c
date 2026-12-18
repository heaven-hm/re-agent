/*
 * Project I.G.I. (2000) - decompiled function 00496DB0
 *
 * Name      : Sound_GetDuration
 * Module    : sound
 * Signature : long double Sound_GetDuration(int intValue, int intValue2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

long double Sound_GetDuration(int intValue, int intValue2)
{
  uint32_t key1 = (uint32_t)(intValue);
  uint32_t key2 = (uint32_t)(intValue2);
  int32_t find;

  if (globalData_006840e9 == '\0') {
    return (long double)((long double)0.0);
  }
  find = Sound_Find(key1,key2);
  if (find == 0) {
    return (long double)((long double)0.0);
  }
  return (long double)((long double)*(uint32_t *)(find + 0x20) / (long double)*(int32_t *)(find + 0x1c));

}
