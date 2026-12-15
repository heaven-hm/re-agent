/*
 * Project I.G.I. (2000) - decompiled function 004BBCB0
 *
 * Name      : QscGen_Compile
 * Module    : script
 * Signature : int32_t QscGen_Compile(uint32_t arg1, int32_t arg2)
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

int32_t QscGen_Compile(uint32_t arg1, int32_t arg2)
{
  uint32_t * uPtr1;
  char cVal2;
  int32_t iVal3;
  char * cPtr4;
  uint32_t * uPtr5;
  uint32_t * uPtr6;
  int32_t iVal7;
  uint32_t local_864;
  uint32_t * local_85c;
  uint32_t local_858;
  uint32_t ** local_854;
  uint8_t local_850 [32];
  uint8_t local_830 [8];
  uint8_t local_828 [40];
  uint8_t local_800 [2048];

  QScript_Cleanup(arg1);
  local_85c = &local_858;
  _globalData_00a442d0 = 0x20202020;
  local_854 = &local_85c;
  _globalData_00a442d4 = 0x20202020;
  _globalData_00a442d8 = 0x20202020;
  _globalData_00a442dc = 0x20202020;
  _globalData_00a442e0 = 0x20202020;
  local_858 = 0;
  globalData_00a442c8 = 0;
  globalData_00a442e4 = 0;
  iVal7 = 0;
  uPtr6 = &globalData_00a43ee0;
  do {
    Qvm_CallHandler(iVal7,1,&local_864,0);
    *uPtr6 = 0x20202020;
    uPtr6[1] = 0x20202020;
    uPtr6[2] = 0x20202020;
    uPtr6[3] = 0x20202020;
    *(uint16_t *)(uPtr6 + 4) = 0x2020;
    *(uint8_t *)((int32_t)uPtr6 + 0x12) = 0x20;
    *(uint8_t *)((int32_t)uPtr6 + 0x13) = 0;
    if ((char)local_864 != '\0') {
      uPtr5 = &local_864;
      cPtr4 = (char *)((int32_t)uPtr6 + 0xb);
      cVal2 = (char)local_864;
      do {
        *cPtr4 = cVal2;
        cVal2 = *(char *)((int32_t)uPtr5 + 1);
        cPtr4 = cPtr4 + 1;
        uPtr5 = (uint32_t *)((int32_t)uPtr5 + 1);
      } while (cVal2 != '\0');
    }
    uPtr6 = uPtr6 + 5;
    iVal7 = iVal7 + 1;
  } while ((int32_t)uPtr6 < 0xa442b4);
  globalData_00a965a8 = 0;
  Lexer_Init(local_830,local_850,local_800,0x800);
  Reader_InitMem(local_850,*(uint32_t *)(arg2 + 0x80),*(uint32_t *)(arg2 + 0x84));
  iVal7 = QFile_ReadWrite(arg1,&globalData_00538354);
  if (iVal7 == 0) {
    QscGen_Error(string_Failed_to_open_file_s_for_wri_0054775c,arg1);
  }
  else {
    QscGen_Log(string_Parsing_script_and_generating_as_00547980);
    while( true ) {
      local_864 = 0;
      iVal3 = Lexer_Next(local_830,local_828);
      if (iVal3 == 0) break;
      iVal3 = Parse_Block(local_830,&local_864);
      if (iVal3 == 0) {
        globalData_00a442c8 = globalData_00a442c8 + 1;
        break;
      }
      List_AddTail(&local_85c,local_864);
      QscGen_Statement(iVal7,local_864);
    }
    QscGen_WriteOpcode(0,iVal7);
    QscGen_WriteNewline(iVal7);
    File_Close(iVal7);
  }
  uPtr5 = (uint32_t *)*local_85c;
  uPtr6 = local_85c;
  while (uPtr1 = uPtr5, uPtr1 != (uint32_t *)0x0) {
    List_Remove(uPtr6);
    Block_Free(uPtr6);
    uPtr6 = uPtr1;
    uPtr5 = (uint32_t *)*uPtr1;
  }
  Reader_Free(local_850);
  return globalData_00a442c8;
}
