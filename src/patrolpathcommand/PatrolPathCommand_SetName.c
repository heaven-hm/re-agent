/*
 * Project I.G.I. (2000) - decompiled function 004534B0
 *
 * Name      : PatrolPathCommand_SetName
 * Module    : patrolpathcommand
 * Signature : void PatrolPathCommand_SetName(PatrolCommand * patrolCommand)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "patrolpathcommand.h"

void PatrolPathCommand_SetName(PatrolCommand * patrolCommand)
{
  int32_t count = (int32_t)igi_guest_addr((const void *)(patrolCommand));
  int32_t intValue1;
  uint8_t localVar_400 [1024];

  intValue1 = *((int32_t *)igi_ptr((uintptr_t)((count + 0x20))));
  if ((((intValue1 == -1) || (intValue1 == 6)) || (intValue1 == 7)) || (intValue1 == 4)) {
    Game_DataSymbolLoad(localVar_400,(&globalPointer_string_Play_animation_parameter_is_pre_0053dfd8)[intValue1 * 2]);
  }
  else {
    Game_DataSymbolLoad(localVar_400,(&globalPointer_string_Plays_predefined_animation_d_0053dfdc)[intValue1 * 2],
                        *((uint32_t *)igi_ptr((uintptr_t)((count + 0x24)))));
  }
  Debug_Log(count,localVar_400);
  return;

}
