/*
 * Project I.G.I. (2000) - decompiled function 005202F0
 *
 * Name      : NoiseQTask_Register
 * Module    : noiseqtask
 * Signature : uint32_t NoiseQTask_Register(int32_t num)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "noiseqtask.h"

uint32_t NoiseQTask_Register(int32_t num)
{
  uint8_t stackBytes_c0 [64];
  uint8_t stackBytes_80 [128];

  if (*(char *)(num + 0x128) == '\0') {
    *(uint8_t *)(num + 0x128) = 1;
    Task_GetName(stackBytes_c0,num);
    Game_DataSymbolLoad(stackBytes_80,string_s_vValue_0053b6e4,stackBytes_c0);
    Script_RegisterReal(stackBytes_80,num + 0x68);
  }
  return 0;
}
