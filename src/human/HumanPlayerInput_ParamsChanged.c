/*
 * Project I.G.I. (2000) - decompiled function 0045DF50
 *
 * Name      : HumanPlayerInput_ParamsChanged
 * Module    : human
 * Signature : void HumanPlayerInput_ParamsChanged(HumanPlayerInput * humanPlayerInput)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayerInput_ParamsChanged(HumanPlayerInput * humanPlayerInput)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(humanPlayerInput));
  char charValue1;
  uint32_t alloc;
  int32_t intValue3;
  uint32_t uintValue4;
  uint32_t uintValue5;
  char * charPtr6;
  uint32_t * uintPtr7;
  char * charPtr8;
  char * charPtr9;
  uint32_t stackUint_104;
  char acStack_100 [4];
  char acStack_fc [2];
  char stackChar_fa;
  uint32_t stackBytes_f9 [62];

  if (*(char *)(task + 0x80) == '\0') {
    if (*(char *)(task + 0x81) != '\0') {
      igi_assign_bytes((void *)acStack_100, sizeof acStack_100, &(__typeof__(igi_subpiece32((const void *)&(string_LOCAL_0053f30c), 0))){ igi_subpiece32((const void *)&(string_LOCAL_0053f30c), 0) }, sizeof(igi_subpiece32((const void *)&(string_LOCAL_0053f30c), 0)));
      igi_assign_bytes((void *)acStack_fc, sizeof acStack_fc, &(__typeof__(igi_subpiece16((const void *)&(string_LOCAL_0053f30c), 4))){ igi_subpiece16((const void *)&(string_LOCAL_0053f30c), 4) }, sizeof(igi_subpiece16((const void *)&(string_LOCAL_0053f30c), 4)));
      stackChar_fa = string_LOCAL_0053f30c[6];
      uintPtr7 = stackBytes_f9;
      for (intValue3 = 0x3e; intValue3 != 0; intValue3 = intValue3 + -1) {
        *uintPtr7 = 0;
        uintPtr7 = uintPtr7 + 1;
      }
      *(uint8_t *)uintPtr7 = 0;
      uintValue4 = 0xffffffff;
      charPtr6 = (char *)(task + 0x82);
      do {
        charPtr9 = charPtr6;
        if (uintValue4 == 0) break;
        uintValue4 = uintValue4 - 1;
        charPtr9 = charPtr6 + 1;
        charValue1 = *charPtr6;
        charPtr6 = charPtr9;
      } while (charValue1 != '\0');
      uintValue4 = ~uintValue4;
      intValue3 = -1;
      charPtr6 = acStack_100;
      do {
        charPtr8 = charPtr6;
        if (intValue3 == 0) break;
        intValue3 = intValue3 + -1;
        charPtr8 = charPtr6 + 1;
        charValue1 = *charPtr6;
        charPtr6 = charPtr8;
      } while (charValue1 != '\0');
      charPtr6 = charPtr9 + -uintValue4;
      charPtr9 = charPtr8 + -1;
      for (uintValue5 = uintValue4 >> 2; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
        *(uint32_t *)charPtr9 = *(uint32_t *)charPtr6;
        charPtr6 = charPtr6 + 4;
        charPtr9 = charPtr9 + 4;
      }
      for (uintValue4 = uintValue4 & 3; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
        *charPtr9 = *charPtr6;
        charPtr6 = charPtr6 + 1;
        charPtr9 = charPtr9 + 1;
      }
      intValue3 = File_Load((const char *)(uintptr_t)(acStack_100), (int *)(uintptr_t)(&stackUint_104));
      *(int32_t *)(task + 0x184) = intValue3;
      if (intValue3 != 0) {
        *(uint32_t *)(task + 400) = stackUint_104 / 0xa0;
      }
    }
  }
  else {
    alloc = Mem_Alloc(0x15f900,4);
    *(uint32_t *)(task + 0x188) = alloc;
  }
  VarString_Bind((VarString *)(uintptr_t)(task + 0x194), (Task *)(uintptr_t)(task));
  return;

}
