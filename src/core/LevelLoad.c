/*
 * Project I.G.I. (2000) - decompiled function 004F0E10
 *
 * Name      : LevelLoad
 * Module    : core
 * Signature : void LevelLoad(const char * dir, int arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void LevelLoad(const char * dir, int arg2)
{
  uint32_t direction = (uint32_t)igi_guest_addr((const void *)(dir));
  uint32_t fps = (uint32_t)(arg2);
  uint8_t localVar_100 [256];

  Game_DataSymbolLoad(localVar_100,string_s_objects_qsc_0054e090,direction);
  Level_Load((const char *)(uintptr_t)(localVar_100), (int)(fps));
  return;

}
