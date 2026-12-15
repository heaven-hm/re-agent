/*
 * Project I.G.I. (2000) - decompiled function 00423D30
 *
 * Name      : ControlsMenu_Deactivate
 * Module    : menu
 * Signature : uint32_t ControlsMenu_Deactivate(int32_t cameraMode)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t ControlsMenu_Deactivate(int32_t cameraMode)
{
  uint8_t stackBytes_c0 [64];
  uint8_t stackBytes_80 [128];

  if (*(char *)(cameraMode + 0x358) != '\0') {
    Task_GetName(stackBytes_c0,cameraMode);
    Game_DataSymbolLoad(stackBytes_80,string_s_nOffset_0053b900,stackBytes_c0);
    Script_RemoveSymbol(stackBytes_80);
    Game_DataSymbolLoad(stackBytes_80,string_s_isReset_0053b8f4,stackBytes_c0);
    Script_RemoveSymbol(stackBytes_80);
    *(uint8_t *)(cameraMode + 0x358) = 0;
  }
  return 0;
}
