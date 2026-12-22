/*
 * Project I.G.I. (2000) - decompiled function 0045DE20
 *
 * Name      : HumanPlayerInput_DeleteHandler
 * Module    : human
 * Signature : void HumanPlayerInput_DeleteHandler(HumanPlayerInput * humanPlayerInput)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayerInput_DeleteHandler(HumanPlayerInput * humanPlayerInput)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(humanPlayerInput));
  char charValue1;
  int32_t open_004B1510;
  uint32_t uintValue3;
  uint32_t uintValue4;
  char * charPtr5;
  uint32_t * uintPtr6;
  char * charPtr7;
  char * charPtr8;
  char acStack_100 [4];
  char acStack_fc [2];
  char stackChar_fa;
  uint32_t stackBytes_f9 [62];

  if ((*(char *)(task + 0x80) == '\0') || (*(int32_t *)(task + 400) == 0)) {
    if ((*(char *)(task + 0x81) != '\0') && (*(int32_t *)(task + 0x184) != 0)) {
      File_Unload((void *)(uintptr_t)(*(int32_t *)(task + 0x184)));
    }
  }
  else {
    igi_assign_bytes((void *)acStack_100, sizeof acStack_100, &(__typeof__(igi_subpiece32((const void *)&(string_LOCAL_0053f30c), 0))){ igi_subpiece32((const void *)&(string_LOCAL_0053f30c), 0) }, sizeof(igi_subpiece32((const void *)&(string_LOCAL_0053f30c), 0)));
    igi_assign_bytes((void *)acStack_fc, sizeof acStack_fc, &(__typeof__(igi_subpiece16((const void *)&(string_LOCAL_0053f30c), 4))){ igi_subpiece16((const void *)&(string_LOCAL_0053f30c), 4) }, sizeof(igi_subpiece16((const void *)&(string_LOCAL_0053f30c), 4)));
    stackChar_fa = string_LOCAL_0053f30c[6];
    uintPtr6 = stackBytes_f9;
    for (open_004B1510 = 0x3e; open_004B1510 != 0; open_004B1510 = open_004B1510 + -1) {
      *uintPtr6 = 0;
      uintPtr6 = uintPtr6 + 1;
    }
    *(uint8_t *)uintPtr6 = 0;
    uintValue3 = 0xffffffff;
    charPtr5 = (char *)(task + 0x82);
    do {
      charPtr8 = charPtr5;
      if (uintValue3 == 0) break;
      uintValue3 = uintValue3 - 1;
      charPtr8 = charPtr5 + 1;
      charValue1 = *charPtr5;
      charPtr5 = charPtr8;
    } while (charValue1 != '\0');
    uintValue3 = ~uintValue3;
    open_004B1510 = -1;
    charPtr5 = acStack_100;
    do {
      charPtr7 = charPtr5;
      if (open_004B1510 == 0) break;
      open_004B1510 = open_004B1510 + -1;
      charPtr7 = charPtr5 + 1;
      charValue1 = *charPtr5;
      charPtr5 = charPtr7;
    } while (charValue1 != '\0');
    charPtr5 = charPtr8 + -uintValue3;
    charPtr8 = charPtr7 + -1;
    for (uintValue4 = uintValue3 >> 2; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
      *(uint32_t *)charPtr8 = *(uint32_t *)charPtr5;
      charPtr5 = charPtr5 + 4;
      charPtr8 = charPtr8 + 4;
    }
    for (uintValue3 = uintValue3 & 3; uintValue3 != 0; uintValue3 = uintValue3 - 1) {
      *charPtr8 = *charPtr5;
      charPtr5 = charPtr5 + 1;
      charPtr8 = charPtr8 + 1;
    }
    open_004B1510 = File_Open_004B1510(acStack_100,&globalData_00538354);
    if (open_004B1510 != 0) {
      File_Write(open_004B1510,*(uint32_t *)(task + 0x188),*(int32_t *)(task + 400) * 0xa0);
      File_Close((File *)(uintptr_t)(open_004B1510));
    }
  }
  if (*(int32_t *)(task + 0x188) != 0) {
    Mem_Free((void *)(uintptr_t)(*(int32_t *)(task + 0x188)));
    *(uint32_t *)(task + 0x188) = 0;
  }
  VarString_Free((VarString *)(uintptr_t)(task + 0x194));
  return;

}
