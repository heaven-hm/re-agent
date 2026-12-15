/*
 * Project I.G.I. (2000) - decompiled function 00460850
 *
 * Name      : Human_RegisterVarsHandler
 * Module    : human
 * Signature : uint32_t Human_RegisterVarsHandler(int32_t human)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t Human_RegisterVarsHandler(int32_t human)
{
  uint8_t stackBytes_c0 [64];
  uint8_t stackBytes_80 [128];

  if (*(char *)(human + 0xcf4) == '\0') {
    *(uint8_t *)(human + 0xcf4) = 1;
    Task_GetName(stackBytes_c0,human);
    Game_DataSymbolLoad(stackBytes_80,string_s_isDead_0053f438,stackBytes_c0);
    Script_RegisterBool8(stackBytes_80,human + 0xcf5);
    Game_DataSymbolLoad(stackBytes_80,string_s_eTeam_0053f42c,stackBytes_c0);
    Script_RegisterInt2(stackBytes_80,human + 0xfc);
  }
  return 0;
}
