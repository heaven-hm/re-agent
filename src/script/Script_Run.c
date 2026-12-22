/*
 * Project I.G.I. (2000) - decompiled function 004B85B0
 *
 * Name      : Script_Run
 * Module    : script
 * Signature : void Script_Run(Script * script)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

void Script_Run(Script * script)
{
  int32_t text = (int32_t)igi_guest_addr((const void *)(script));
  int32_t intValue1;
  uint32_t localVar_854;
  uint8_t localVar_850 [32];
  uint8_t localVar_830 [8];
  uint8_t localVar_828 [40];
  uint8_t localVar_800 [2048];

  globalData_00a965a4 = 0;
  globalData_00a965a8 = 0;
  if (*(int32_t *)(text + 0x8c) == 0) {
    Lexer_Init(localVar_830,localVar_850,localVar_800,0x800);
    Reader_InitMem(localVar_850,*(uint32_t *)(text + 0x80),*(uint32_t *)(text + 0x84));
    do {
      if ((globalData_00a965a0 != 0) && (globalData_00a965a4 != 0)) goto label_004b86c1;
      localVar_854 = 0;
      intValue1 = Lexer_Next((Lexer *)(uintptr_t)(localVar_830), (Token *)(uintptr_t)(localVar_828));
      if (intValue1 == 0) goto label_004b86c1;
      intValue1 = Parse_Block((Lexer *)(uintptr_t)(localVar_830), (Block **)(uintptr_t)(&localVar_854));
      if (intValue1 == 0) break;
      Block_Exec((Block *)(uintptr_t)(localVar_854));
      Block_Free((Block *)(uintptr_t)(localVar_854));
    } while (globalData_00a965a8 == 0);
    if (globalData_00a96598 != 0) {
      Script_Error(string_An_error_occured_in_script_file_00547298,text);
    }
    globalData_00a965a8 = 0;
label_004b86c1:
    Reader_Free((Reader *)(uintptr_t)(localVar_850));
  }
  else {
    intValue1 = Qvm_Run((Qvm *)(uintptr_t)(*(int32_t *)(text + 0x8c)));
    if (intValue1 != 0) {
      Script_Error(string_Error_in_QVM_program_s_s_005472bc,text,*(int32_t *)(text + 0x8c) + 0x268);
      globalData_00a965a4 = 0;
      return;
    }
  }
  globalData_00a965a4 = 0;
  return;

}
