/*
 * Project I.G.I. (2000) - decompiled function 004F1400
 *
 * Name      : VarString_Bind
 * Module    : varstring
 * Signature : void VarString_Bind(VarString * varString, Task * task2)
 * Evidence  : CFG gate PASS, structural score 0.941, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "varstring.h"

void VarString_Bind(VarString * varString, Task * task2)
{
  uint32_t * vector = (uint32_t *)igi_ptr((uintptr_t)(varString));
  uint32_t task = (uint32_t)igi_guest_addr((const void *)(task2));
  char mode;
  uint32_t alloc;
  uint32_t uintValue3;
  uint32_t uintValue4;
  char * charPtr5;
  uint32_t * uintPtr6;
  char * charPtr7;
  int32_t byId;
  char * charPtr9;
  char * localVar_584;
  uint16_t localVar_580;
  char localVar_57e;
  char localVar_57d;
  char localVar_57c;
  char localVar_57b [123];
  char localVar_500 [128];
  uint8_t localVar_480 [128];
  char localVar_400 [1024];

  byId = 0;
  localVar_584 = (char *)*vector;
  charPtr5 = localVar_400;
  localVar_400[0] = '\0';
  if (0 < (int32_t)vector[0x13]) {
    uintPtr6 = vector + 3;
    do {
      TaskRef_Remove((Task **)(uintptr_t)(*uintPtr6));
      *uintPtr6 = 0;
      byId = byId + 1;
      uintPtr6 = uintPtr6 + 1;
    } while (byId < (int32_t)vector[0x13]);
  }
  if (vector[2] != 0) {
    Expr_Free((Expr *)(uintptr_t)(vector[2]));
  }
  vector[0x13] = 0;
  while ((localVar_584 != (char *)0x0 && (*localVar_584 != '\0'))) {
    mode = Lex_ReadToken(localVar_584,&localVar_584,&localVar_580,0x7f);
    if (mode == '\0') {
      mode = *localVar_584;
      charPtr5[1] = '\0';
      *charPtr5 = mode;
      if (*localVar_584 != '\0') {
        charPtr5 = charPtr5 + 1;
        localVar_584 = localVar_584 + 1;
      }
    }
    else {
      byId = VarString_ParseId(&localVar_580);
      if ((-1 < byId) && (((char)localVar_580 < '0' || ('9' < (char)localVar_580)))) {
        byId = Task_FindById((int)(byId));
        if (byId == 0) {
          localVar_580 = globalData_0054e0e0;
        }
        else {
          VarString_AddRef((VarString *)(uintptr_t)((VarString *)(vector)), (Task *)(uintptr_t)((Task *)(byId)));
        }
      }
      if (((((char)localVar_580 == 't') && (igi_subpiece8((const void *)&(localVar_580), 1) == 'h')) && (localVar_57e == 'i')) &&
         ((localVar_57d == 's' && (localVar_57c == '.')))) {
        uintValue3 = 0xffffffff;
        charPtr7 = localVar_57b;
        do {
          charPtr9 = charPtr7;
          if (uintValue3 == 0) break;
          uintValue3 = uintValue3 - 1;
          charPtr9 = charPtr7 + 1;
          mode = *charPtr7;
          charPtr7 = charPtr9;
        } while (mode != '\0');
        uintValue3 = ~uintValue3;
        charPtr7 = charPtr9 + -uintValue3;
        charPtr9 = localVar_500;
        for (uintValue4 = uintValue3 >> 2; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
          *(uint32_t *)charPtr9 = *(uint32_t *)charPtr7;
          charPtr7 = charPtr7 + 4;
          charPtr9 = charPtr9 + 4;
        }
        for (uintValue3 = uintValue3 & 3; uintValue3 != 0; uintValue3 = uintValue3 - 1) {
          *charPtr9 = *charPtr7;
          charPtr7 = charPtr7 + 1;
          charPtr9 = charPtr9 + 1;
        }
        Task_GetName((char *)(uintptr_t)(localVar_480), (Task *)(uintptr_t)(task));
        Game_DataSymbolLoad(&localVar_580,string_s_s_0054e0d8,localVar_480,localVar_500);
      }
      byId = Crt_StringSearch(&localVar_580,string_isExists_0054e0cc);
      if (byId != 0) {
        localVar_580 = globalData_0054e0c8;
      }
      uintValue3 = 0xffffffff;
      charPtr7 = (char *)&localVar_580;
      do {
        charPtr9 = charPtr7;
        if (uintValue3 == 0) break;
        uintValue3 = uintValue3 - 1;
        charPtr9 = charPtr7 + 1;
        mode = *charPtr7;
        charPtr7 = charPtr9;
      } while (mode != '\0');
      uintValue3 = ~uintValue3;
      charPtr7 = charPtr9 + -uintValue3;
      charPtr9 = charPtr5;
      for (uintValue4 = uintValue3 >> 2; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
        *(uint32_t *)charPtr9 = *(uint32_t *)charPtr7;
        charPtr7 = charPtr7 + 4;
        charPtr9 = charPtr9 + 4;
      }
      for (uintValue3 = uintValue3 & 3; uintValue3 != 0; uintValue3 = uintValue3 - 1) {
        *charPtr9 = *charPtr7;
        charPtr7 = charPtr7 + 1;
        charPtr9 = charPtr9 + 1;
      }
      uintValue3 = 0xffffffff;
      charPtr7 = charPtr5;
      do {
        if (uintValue3 == 0) break;
        uintValue3 = uintValue3 - 1;
        mode = *charPtr7;
        charPtr7 = charPtr7 + 1;
      } while (mode != '\0');
      charPtr5 = charPtr5 + (~uintValue3 - 1);
    }
  }
  *charPtr5 = ';';
  charPtr5[1] = '\0';
  if (vector[1] != 0) {
    Mem_Free((void *)(uintptr_t)(vector[1]));
    vector[1] = 0;
  }
  mode = Mem_GetMode();
  if (mode == '\0') {
    Mem_SetDefaultMode();
    Script_PushWarningLevel((int)(0));
    uintValue3 = 0xffffffff;
    charPtr5 = localVar_400;
    do {
      if (uintValue3 == 0) break;
      uintValue3 = uintValue3 - 1;
      mode = *charPtr5;
      charPtr5 = charPtr5 + 1;
    } while (mode != '\0');
    alloc = Mem_Alloc(~uintValue3,4);
    vector[1] = alloc;
    alloc = Script_ParseExpr((const char *)(uintptr_t)(localVar_400));
    vector[2] = alloc;
    Script_PopWarningLevel();
    Mem_ClearMode();
  }
  else {
    Script_PushWarningLevel((int)(0));
    uintValue3 = 0xffffffff;
    charPtr5 = localVar_400;
    do {
      if (uintValue3 == 0) break;
      uintValue3 = uintValue3 - 1;
      mode = *charPtr5;
      charPtr5 = charPtr5 + 1;
    } while (mode != '\0');
    alloc = Mem_Alloc(~uintValue3,4);
    vector[1] = alloc;
    alloc = Script_ParseExpr((const char *)(uintptr_t)(localVar_400));
    vector[2] = alloc;
    Script_PopWarningLevel();
  }
  uintValue3 = 0xffffffff;
  charPtr5 = localVar_400;
  do {
    charPtr7 = charPtr5;
    if (uintValue3 == 0) break;
    uintValue3 = uintValue3 - 1;
    charPtr7 = charPtr5 + 1;
    mode = *charPtr5;
    charPtr5 = charPtr7;
  } while (mode != '\0');
  uintValue3 = ~uintValue3;
  charPtr5 = charPtr7 + -uintValue3;
  charPtr7 = (char *)vector[1];
  for (uintValue4 = uintValue3 >> 2; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
    *(uint32_t *)charPtr7 = *(uint32_t *)charPtr5;
    charPtr5 = charPtr5 + 4;
    charPtr7 = charPtr7 + 4;
  }
  for (uintValue3 = uintValue3 & 3; uintValue3 != 0; uintValue3 = uintValue3 - 1) {
    *charPtr7 = *charPtr5;
    charPtr5 = charPtr5 + 1;
    charPtr7 = charPtr7 + 1;
  }
  return;

}
