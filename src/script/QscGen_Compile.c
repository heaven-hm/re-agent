/*
 * Project I.G.I. (2000) - decompiled function 004BBCB0
 *
 * Name      : QscGen_Compile
 * Module    : script
 * Signature : int32_t QscGen_Compile(uint32_t parameter1,int32_t parameter2)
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

int32_t QscGen_Compile(uint32_t parameter1,int32_t parameter2)
{
  uint32_t *unsignedPointer1;
  char characterValue2;
  int32_t integerValue3;
  char *codePointer4;
  uint32_t *unsignedPointer5;
  uint32_t *unsignedPointer6;
  int32_t integerValue7;
  uint32_t localValue_864;
  uint32_t *localValue_85c;
  uint32_t localValue_858;
  uint32_t **localValue_854;
  uint8_t localValue_850 [32];
  uint8_t localValue_830 [8];
  uint8_t localValue_828 [40];
  uint8_t localValue_800 [2048];

  QScript_Cleanup(parameter1);
  localValue_85c = &localValue_858;
  _globalData_00a442d0 = 0x20202020;
  localValue_854 = &localValue_85c;
  _globalData_00a442d4 = 0x20202020;
  _globalData_00a442d8 = 0x20202020;
  _globalData_00a442dc = 0x20202020;
  _globalData_00a442e0 = 0x20202020;
  localValue_858 = 0;
  globalData_00a442c8 = 0;
  globalData_00a442e4 = 0;
  integerValue7 = 0;
  unsignedPointer6 = &globalData_00a43ee0;
  do {
    Qvm_CallHandler(integerValue7,1,&localValue_864,0);
    *unsignedPointer6 = 0x20202020;
    unsignedPointer6[1] = 0x20202020;
    unsignedPointer6[2] = 0x20202020;
    unsignedPointer6[3] = 0x20202020;
    *(uint16_t *)(unsignedPointer6 + 4) = 0x2020;
    *(uint8_t *)((int32_t)unsignedPointer6 + 0x12) = 0x20;
    *(uint8_t *)((int32_t)unsignedPointer6 + 0x13) = 0;
    if ((char)localValue_864 != '\0') {
      unsignedPointer5 = &localValue_864;
      codePointer4 = (char *)((int32_t)unsignedPointer6 + 0xb);
      characterValue2 = (char)localValue_864;
      do {
        *codePointer4 = characterValue2;
        characterValue2 = *(char *)((int32_t)unsignedPointer5 + 1);
        codePointer4 = codePointer4 + 1;
        unsignedPointer5 = (uint32_t *)((int32_t)unsignedPointer5 + 1);
      } while (characterValue2 != '\0');
    }
    unsignedPointer6 = unsignedPointer6 + 5;
    integerValue7 = integerValue7 + 1;
  } while ((int32_t)unsignedPointer6 < 0xa442b4);
  globalData_00a965a8 = 0;
  Script_BufInit(localValue_830,localValue_850,localValue_800,0x800);
  Reader_InitMem(localValue_850,*(uint32_t *)(parameter2 + 0x80),*(uint32_t *)(parameter2 + 0x84));
  integerValue7 = QFile_ReadWrite(parameter1,&globalData_00538354);
  if (integerValue7 == 0) {
    QscGen_Error(string_Failed_to_open_file_s_for_wri_0054775c,parameter1);
  }
  else {
    QscGen_Log(string_Parsing_script_and_generating_as_00547980);
    while( true ) {
      localValue_864 = 0;
      integerValue3 = Lexer_Next(localValue_830,localValue_828);
      if (integerValue3 == 0) break;
      integerValue3 = Sys_UnexpectedEndOfFile(localValue_830,&localValue_864);
      if (integerValue3 == 0) {
        globalData_00a442c8 = globalData_00a442c8 + 1;
        break;
      }
      List_AddTail(&localValue_85c,localValue_864);
      QscGen_Statement(integerValue7,localValue_864);
    }
    QscGen_WriteOpcode(0,integerValue7);
    QscGen_WriteNewline(integerValue7);
    File_Close(integerValue7);
  }
  unsignedPointer5 = (uint32_t *)*localValue_85c;
  unsignedPointer6 = localValue_85c;
  while (unsignedPointer1 = unsignedPointer5, unsignedPointer1 != (uint32_t *)0x0) {
    List_Remove(unsignedPointer6);
    Block_Free(unsignedPointer6);
    unsignedPointer6 = unsignedPointer1;
    unsignedPointer5 = (uint32_t *)*unsignedPointer1;
  }
  Reader_Free(localValue_850);
  return globalData_00a442c8;
}
