/*
 * Project I.G.I. (2000) - decompiled function 00406240
 *
 * Name      : Config_GetKey
 * Module    : config
 * Signature : void Config_GetKey(int32_t parameter1,uint32_t *parameter2,int32_t *parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "config.h"

void Config_GetKey(int32_t parameter1,uint32_t *parameter2,int32_t *parameter3)
{
  if (parameter3 != (int32_t *)0x0) {
    *parameter3 = (int32_t)(string_KEY_ANGLE_00536998 + parameter1 * 0x24);
  }
  if (parameter2 != (uint32_t *)0x0) {
    *parameter2 = (&globalData_005369b8)[parameter1 * 9];
  }
  return;
}
