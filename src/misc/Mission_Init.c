/*
 * Project I.G.I. (2000) - decompiled function 00484F30
 *
 * Name      : Mission_Init
 * Module    : misc
 * Signature : void Mission_Init(void)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Mission_Init(void)
{
  Script_RegisterFunction(string_DefineMission_00540a44,DefineMission,0,0xffffffff);
  Script_RegisterConstant((const char *)(uintptr_t)(string_MISSION_NEXT_MISSION_UNDEFINED_00540a24), (int)(0xffffffff));
  Mission_LoadAll();
  return;

}
