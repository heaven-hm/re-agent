/*
 * Project I.G.I. (2000) - decompiled function 004534B0
 *
 * Name      : PatrolPathCommand_SetName
 * Module    : patrolpathcommand
 * Signature : void PatrolPathCommand_SetName(PatrolCommand * patrol_command)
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

void PatrolPathCommand_SetName(PatrolCommand * patrol_command)
{
  int32_t command_address = (int32_t)igi_guest_addr((const void *)(patrol_command));
  int32_t command_kind;
  uint8_t message_text [1024];

  command_kind = *((int32_t *)igi_ptr((uintptr_t)((command_address + 0x20))));
  if ((((command_kind == -1) || (command_kind == 6)) || (command_kind == 7)) || (command_kind == 4)) {
    Game_DataSymbolLoad(message_text,(&globalPointer_string_Play_animation_parameter_is_pre_0053dfd8)[command_kind * 2]);
  }
  else {
    Game_DataSymbolLoad(message_text,(&globalPointer_string_Plays_predefined_animation_d_0053dfdc)[command_kind * 2],
                        *((uint32_t *)igi_ptr((uintptr_t)((command_address + 0x24)))));
  }
  Debug_Log(command_address,message_text);
  return;

}
