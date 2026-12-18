/*
 * Project I.G.I. (2000) - decompiled function 004BBCB0
 *
 * Name      : QscGen_Compile
 * Module    : script
 * Signature : int QscGen_Compile(const char * text, QscScript * qscScript)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

int QscGen_Compile(const char * text, QscScript * qscScript)
{
  uint32_t path = (uint32_t)igi_guest_addr((const void *)(text));
  int32_t script = (int32_t)igi_guest_addr((const void *)(qscScript));
  uint32_t * uintPtr1;
  char charValue2;
  int32_t intValue3;
  char * charPtr4;
  uint32_t * uintPtr5;
  uint32_t * uintPtr6;
  int32_t open_004B1510;
  uint32_t localVar_864;
  uint32_t * localVar_85c;
  uint32_t localVar_858;
  uint32_t ** localVar_854;
  uint8_t localVar_850 [32];
  uint8_t localVar_830 [8];
  uint8_t localVar_828 [40];
  uint8_t localVar_800 [2048];

  File_Delete((const char *)(uintptr_t)(path));
  localVar_85c = &localVar_858;
  _globalData_00a442d0 = 0x20202020;
  localVar_854 = &localVar_85c;
  _globalData_00a442d4 = 0x20202020;
  _globalData_00a442d8 = 0x20202020;
  _globalData_00a442dc = 0x20202020;
  _globalData_00a442e0 = 0x20202020;
  localVar_858 = 0;
  globalData_00a442c8 = 0;
  globalData_00a442e4 = 0;
  open_004B1510 = 0;
  uintPtr6 = &globalData_00a43ee0;
  do {
    Qvm_CallHandler((int)(open_004B1510), (int)(1), (void *)(uintptr_t)(&localVar_864), (void *)(uintptr_t)(0));
    *uintPtr6 = 0x20202020;
    uintPtr6[1] = 0x20202020;
    uintPtr6[2] = 0x20202020;
    uintPtr6[3] = 0x20202020;
    *(uint16_t *)(uintPtr6 + 4) = 0x2020;
    *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)uintPtr6 + 0x12)) = 0x20;
    *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)uintPtr6 + 0x13)) = 0;
    if ((char)localVar_864 != '\0') {
      uintPtr5 = &localVar_864;
      charPtr4 = (char *)((int32_t)uintPtr6 + 0xb);
      charValue2 = (char)localVar_864;
      do {
        *charPtr4 = charValue2;
        charValue2 = *(char *)igi_ptr((uintptr_t)((intptr_t)uintPtr5 + 1));
        charPtr4 = charPtr4 + 1;
        uintPtr5 = (uint32_t *)((int32_t)uintPtr5 + 1);
      } while (charValue2 != '\0');
    }
    uintPtr6 = uintPtr6 + 5;
    open_004B1510 = open_004B1510 + 1;
  } while ((int32_t)uintPtr6 < 0xa442b4);
  globalData_00a965a8 = 0;
  Lexer_Init(localVar_830,localVar_850,localVar_800,0x800);
  Reader_InitMem(localVar_850,*(uint32_t *)(script + 0x80),*(uint32_t *)(script + 0x84));
  open_004B1510 = File_Open_004B1510(path,&globalData_00538354);
  if (open_004B1510 == 0) {
    QscGen_Error(string_Failed_to_open_file_s_for_wri_0054775c,path);
  }
  else {
    QscGen_Log(string_Parsing_script_and_generating_as_00547980);
    while( true ) {
      localVar_864 = 0;
      intValue3 = Lexer_Next((Lexer *)(uintptr_t)(localVar_830), (Token *)(uintptr_t)(localVar_828));
      if (intValue3 == 0) break;
      intValue3 = Parse_Block((Lexer *)(uintptr_t)(localVar_830), (Block **)(uintptr_t)(&localVar_864));
      if (intValue3 == 0) {
        globalData_00a442c8 = globalData_00a442c8 + 1;
        break;
      }
      List_AddTail((List *)(uintptr_t)(&localVar_85c), (Node *)(uintptr_t)(localVar_864));
      QscGen_Statement((void *)(uintptr_t)(open_004B1510), (Block *)(uintptr_t)(localVar_864));
    }
    QscGen_WriteOpcode((int)(0), (void *)(uintptr_t)(open_004B1510));
    QscGen_WriteNewline((void *)(uintptr_t)(open_004B1510));
    File_Close((File *)(uintptr_t)(open_004B1510));
  }
  uintPtr5 = (uint32_t *)*localVar_85c;
  uintPtr6 = localVar_85c;
  while (uintPtr1 = uintPtr5, uintPtr1 != (uint32_t *)0x0) {
    List_Remove((Node *)(uintptr_t)(uintPtr6));
    Block_Free((Block *)(uintptr_t)(uintPtr6));
    uintPtr6 = uintPtr1;
    uintPtr5 = (uint32_t *)*uintPtr1;
  }
  Reader_Free((Reader *)(uintptr_t)(localVar_850));
  return (int)(globalData_00a442c8);

}
