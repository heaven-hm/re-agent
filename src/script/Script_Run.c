/*
 * Project I.G.I. (2000) - decompiled function 004B85B0
 *
 * Name      : Script_Run
 * Module    : script
 * Signature : void Script_Run(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

void Script_Run(int32_t parameter1)
{
  int32_t integerValue1;
  uint32_t localValue_854;
  uint8_t localValue_850 [32];
  uint8_t localValue_830 [8];
  uint8_t localValue_828 [40];
  uint8_t localValue_800 [2048];

  globalData_00a965a4 = 0;
  globalData_00a965a8 = 0;
  if (*(int32_t *)(parameter1 + 0x8c) == 0) {
    Script_BufInit(localValue_830,localValue_850,localValue_800,0x800);
    Reader_InitMem(localValue_850,*(uint32_t *)(parameter1 + 0x80),*(uint32_t *)(parameter1 + 0x84));
    do {
      if ((globalData_00a965a0 != 0) && (globalData_00a965a4 != 0)) goto label_004b86c1;
      localValue_854 = 0;
      integerValue1 = Lexer_Next(localValue_830,localValue_828);
      if (integerValue1 == 0) goto label_004b86c1;
      integerValue1 = Sys_UnexpectedEndOfFile(localValue_830,&localValue_854);
      if (integerValue1 == 0) break;
      Block_Exec(localValue_854);
      Block_Free(localValue_854);
    } while (globalData_00a965a8 == 0);
    if (globalData_00a96598 != 0) {
      Script_Error(string_An_error_occured_in_script_file_00547298,parameter1);
    }
    globalData_00a965a8 = 0;
label_004b86c1:
    Reader_Free(localValue_850);
  }
  else {
    integerValue1 = Sys_UndefinedError(*(int32_t *)(parameter1 + 0x8c));
    if (integerValue1 != 0) {
      Script_Error(string_Error_in_QVM_program_s_s_005472bc,parameter1,*(int32_t *)(parameter1 + 0x8c) + 0x268);
      globalData_00a965a4 = 0;
      return;
    }
  }
  globalData_00a965a4 = 0;
  return;
}
