/*
 * Project I.G.I. (2000) - decompiled function 00440EA0
 *
 * Name      : SCameraControl_AddSymbols
 * Module    : scameracontrol
 * Signature : void SCameraControl_AddSymbols(SCameraControl * sCameraControl)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "scameracontrol.h"

void SCameraControl_AddSymbols(SCameraControl * sCameraControl)
{
  int32_t count = (int32_t)igi_guest_addr((const void *)(sCameraControl));
  uint16_t type;
  int32_t activateEvent;
  uint8_t stackBytes_c0 [64];
  uint8_t stackBytes_80 [128];

  if (*(char *)(count + 0x2a1) == '\0') {
    *(uint8_t *)(count + 0x2a1) = 1;
    type = Terminal_GetType();
    activateEvent = Level_GetActivateEvent();
    (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)type + activateEvent * 0x180])(count);
    Task_GetName((char *)(uintptr_t)(stackBytes_c0), (Task *)(uintptr_t)(count));
    Game_DataSymbolLoad(stackBytes_80,string_s_isDetection_0053c590,stackBytes_c0);
    Script_RegisterBool8((const char *)(uintptr_t)(stackBytes_80), (char *)(uintptr_t)(count + 0x2a0));
  }
  return;

}
