/*
 * Project I.G.I. (2000) - decompiled function 004534B0
 *
 * Name      : PatrolPathCommand_SetName
 * Module    : patrolpathcommand
 * Signature : void PatrolPathCommand_SetName(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "patrolpathcommand.h"

void PatrolPathCommand_SetName(int32_t parameter1)
{
  int32_t integerValue1;
  uint8_t localValue_400 [1024];

  integerValue1 = *(int32_t *)(parameter1 + 0x20);
  if ((((integerValue1 == -1) || (integerValue1 == 6)) || (integerValue1 == 7)) || (integerValue1 == 4)) {
    Game_DataSymbolLoad(localValue_400,(&globalPointer_string_Play_animation_parameter_is_pre_0053dfd8)[integerValue1 * 2]);
  }
  else {
    Game_DataSymbolLoad(localValue_400,(&globalPointer_string_Plays_predefined_animation_d_0053dfdc)[integerValue1 * 2],
                        *(uint32_t *)(parameter1 + 0x24));
  }
  AnimSound_LoadParameters(parameter1,localValue_400);
  return;
}
