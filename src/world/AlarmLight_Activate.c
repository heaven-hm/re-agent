/*
 * Project I.G.I. (2000) - decompiled function 0043A710
 *
 * Name      : AlarmLight_Activate
 * Module    : world
 * Signature : uint32_t AlarmLight_Activate(int32_t alphaAngle)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t AlarmLight_Activate(int32_t alphaAngle)
{
  uint8_t stackBytes_c0 [64];
  uint8_t stackBytes_80 [128];

  if (*(char *)(alphaAngle + 0x1a2) == '\0') {
    *(uint8_t *)(alphaAngle + 0x1a2) = 1;
    Task_GetName(stackBytes_c0,alphaAngle);
    Game_DataSymbolLoad(stackBytes_80,string_s_isOn_0053b68c,stackBytes_c0);
    Script_RegisterBool8(stackBytes_80,alphaAngle + 0x1a0);
    Game_DataSymbolLoad(stackBytes_80,string_s_isDestroyed_0053c2c0,stackBytes_c0);
    Script_RegisterBool8(stackBytes_80,alphaAngle + 0x1a1);
  }
  return 0;
}
