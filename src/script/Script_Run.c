/*
 * Project I.G.I. (2000) - decompiled function 004B85B0
 *
 * Name      : Script_Run
 * Module    : script
 * Signature : uint32_t Script_Run(int32_t arg1)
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

uint32_t Script_Run(int32_t arg1)
{
  int32_t iVal1;
  uint32_t local_854;
  uint8_t local_850 [32];
  uint8_t local_830 [8];
  uint8_t local_828 [40];
  uint8_t local_800 [2048];

  globalData_00a965a4 = 0;
  globalData_00a965a8 = 0;
  if (*(int32_t *)(arg1 + 0x8c) == 0) {
    Lexer_Init(local_830,local_850,local_800,0x800);
    Reader_InitMem(local_850,*(uint32_t *)(arg1 + 0x80),*(uint32_t *)(arg1 + 0x84));
    do {
      if ((globalData_00a965a0 != 0) && (globalData_00a965a4 != 0)) goto label_004b86c1;
      local_854 = 0;
      iVal1 = Lexer_Next(local_830,local_828);
      if (iVal1 == 0) goto label_004b86c1;
      iVal1 = Parse_Block(local_830,&local_854);
      if (iVal1 == 0) break;
      Block_Exec(local_854);
      Block_Free(local_854);
    } while (globalData_00a965a8 == 0);
    if (globalData_00a96598 != 0) {
      Script_Error(string_An_error_occured_in_script_file_00547298,arg1);
    }
    globalData_00a965a8 = 0;
label_004b86c1:
    Reader_Free(local_850);
  }
  else {
    iVal1 = Qvm_Run(*(int32_t *)(arg1 + 0x8c));
    if (iVal1 != 0) {
      Script_Error(string_Error_in_QVM_program_s_s_005472bc,arg1,*(int32_t *)(arg1 + 0x8c) + 0x268);
      globalData_00a965a4 = 0;
      return;
    }
  }
  globalData_00a965a4 = 0;
  return;
}
