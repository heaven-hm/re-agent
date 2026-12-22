/*
 * Project I.G.I. (2000) - decompiled function 00460C80
 *
 * Name      : Human_printf
 * Module    : human
 * Signature : uint32_t Human_printf(uint32_t param1, uint32_t param2, uint32_t param3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t Human_printf(uint32_t param1, uint32_t param2, uint32_t param3)
{
  char player;
  int32_t renders;

  player = Human_IsPlayer((Human *)(uintptr_t)(param1));
  if (player != '\0') {
    renders = Game_CheatKeyPressed((int)(0x44));
    if (renders != 0) {
      renders = Flow_GetRenders();
      if (globalData_005bdafc != renders) {
        globalData_005bdc1c = globalData_005bdc1c ^ 1;
        globalData_005bdafc = Flow_GetRenders();
      }
    }
    if (globalData_005bdc1c != 0) {
      DebugText_VPrintf(param2,&param3);
    }
  }
  return 0;
}
