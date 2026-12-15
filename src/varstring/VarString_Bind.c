/*
 * Project I.G.I. (2000) - decompiled function 004F1400
 *
 * Name      : VarString_Bind
 * Module    : varstring
 * Signature : void VarString_Bind(uint32_t *parameter1,uint32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 0.941, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "varstring.h"

void VarString_Bind(uint32_t *parameter1,uint32_t parameter2)
{
  char characterValue1;
  uint32_t unsignedValue2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  char *codePointer5;
  uint32_t *unsignedPointer6;
  char *codePointer7;
  int32_t integerValue8;
  char *codePointer9;
  char *localValue_584;
  uint16_t localValue_580;
  char localValue_57e;
  char localValue_57d;
  char localValue_57c;
  char localValue_57b [123];
  char localValue_500 [128];
  uint8_t localValue_480 [128];
  char localValue_400 [1024];

  integerValue8 = 0;
  localValue_584 = (char *)*parameter1;
  codePointer5 = localValue_400;
  localValue_400[0] = '\0';
  if (0 < (int32_t)parameter1[0x13]) {
    unsignedPointer6 = parameter1 + 3;
    do {
      Qtask_UpdateList(*unsignedPointer6);
      *unsignedPointer6 = 0;
      integerValue8 = integerValue8 + 1;
      unsignedPointer6 = unsignedPointer6 + 1;
    } while (integerValue8 < (int32_t)parameter1[0x13]);
  }
  if (parameter1[2] != 0) {
    Expr_Free(parameter1[2]);
  }
  parameter1[0x13] = 0;
  while ((localValue_584 != (char *)0x0 && (*localValue_584 != '\0'))) {
    characterValue1 = Lex_ReadToken(localValue_584,&localValue_584,&localValue_580,0x7f);
    if (characterValue1 == '\0') {
      characterValue1 = *localValue_584;
      codePointer5[1] = '\0';
      *codePointer5 = characterValue1;
      if (*localValue_584 != '\0') {
        codePointer5 = codePointer5 + 1;
        localValue_584 = localValue_584 + 1;
      }
    }
    else {
      integerValue8 = VarString_ParseId(&localValue_580);
      if ((-1 < integerValue8) && (((char)localValue_580 < '0' || ('9' < (char)localValue_580)))) {
        integerValue8 = Task_FindById(integerValue8);
        if (integerValue8 == 0) {
          localValue_580 = globalData_0054e0e0;
        }
        else {
          VarString_AddRef(parameter1,integerValue8,parameter2);
        }
      }
      if (((((char)localValue_580 == 't') && (igi_subpiece8((const void *)&(localValue_580), 1) == 'h')) && (localValue_57e == 'i')) &&
         ((localValue_57d == 's' && (localValue_57c == '.')))) {
        unsignedValue3 = 0xffffffff;
        codePointer7 = localValue_57b;
        do {
          codePointer9 = codePointer7;
          if (unsignedValue3 == 0) break;
          unsignedValue3 = unsignedValue3 - 1;
          codePointer9 = codePointer7 + 1;
          characterValue1 = *codePointer7;
          codePointer7 = codePointer9;
        } while (characterValue1 != '\0');
        unsignedValue3 = ~unsignedValue3;
        codePointer7 = codePointer9 + -unsignedValue3;
        codePointer9 = localValue_500;
        for (unsignedValue4 = unsignedValue3 >> 2; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
          *(uint32_t *)codePointer9 = *(uint32_t *)codePointer7;
          codePointer7 = codePointer7 + 4;
          codePointer9 = codePointer9 + 4;
        }
        for (unsignedValue3 = unsignedValue3 & 3; unsignedValue3 != 0; unsignedValue3 = unsignedValue3 - 1) {
          *codePointer9 = *codePointer7;
          codePointer7 = codePointer7 + 1;
          codePointer9 = codePointer9 + 1;
        }
        Task_GetName(localValue_480,parameter2);
        Game_DataSymbolLoad(&localValue_580,string_s_s_0054e0d8,localValue_480,localValue_500);
      }
      integerValue8 = Unresolved_004A5BB0(&localValue_580,string_isExists_0054e0cc);
      if (integerValue8 != 0) {
        localValue_580 = globalData_0054e0c8;
      }
      unsignedValue3 = 0xffffffff;
      codePointer7 = (char *)&localValue_580;
      do {
        codePointer9 = codePointer7;
        if (unsignedValue3 == 0) break;
        unsignedValue3 = unsignedValue3 - 1;
        codePointer9 = codePointer7 + 1;
        characterValue1 = *codePointer7;
        codePointer7 = codePointer9;
      } while (characterValue1 != '\0');
      unsignedValue3 = ~unsignedValue3;
      codePointer7 = codePointer9 + -unsignedValue3;
      codePointer9 = codePointer5;
      for (unsignedValue4 = unsignedValue3 >> 2; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
        *(uint32_t *)codePointer9 = *(uint32_t *)codePointer7;
        codePointer7 = codePointer7 + 4;
        codePointer9 = codePointer9 + 4;
      }
      for (unsignedValue3 = unsignedValue3 & 3; unsignedValue3 != 0; unsignedValue3 = unsignedValue3 - 1) {
        *codePointer9 = *codePointer7;
        codePointer7 = codePointer7 + 1;
        codePointer9 = codePointer9 + 1;
      }
      unsignedValue3 = 0xffffffff;
      codePointer7 = codePointer5;
      do {
        if (unsignedValue3 == 0) break;
        unsignedValue3 = unsignedValue3 - 1;
        characterValue1 = *codePointer7;
        codePointer7 = codePointer7 + 1;
      } while (characterValue1 != '\0');
      codePointer5 = codePointer5 + (~unsignedValue3 - 1);
    }
  }
  *codePointer5 = ';';
  codePointer5[1] = '\0';
  if (parameter1[1] != 0) {
    Mem_Free(parameter1[1]);
    parameter1[1] = 0;
  }
  characterValue1 = QHash_ValueGet();
  if (characterValue1 == '\0') {
    QHash_ValueSet();
    Sys_ScriptStackUnderflow(0);
    unsignedValue3 = 0xffffffff;
    codePointer5 = localValue_400;
    do {
      if (unsignedValue3 == 0) break;
      unsignedValue3 = unsignedValue3 - 1;
      characterValue1 = *codePointer5;
      codePointer5 = codePointer5 + 1;
    } while (characterValue1 != '\0');
    unsignedValue2 = Mem_Alloc(~unsignedValue3,4);
    parameter1[1] = unsignedValue2;
    unsignedValue2 = Script_ParseExpr(localValue_400);
    parameter1[2] = unsignedValue2;
    Sys_ScriptStackOverflow();
    Mem_ClearMode();
  }
  else {
    Sys_ScriptStackUnderflow(0);
    unsignedValue3 = 0xffffffff;
    codePointer5 = localValue_400;
    do {
      if (unsignedValue3 == 0) break;
      unsignedValue3 = unsignedValue3 - 1;
      characterValue1 = *codePointer5;
      codePointer5 = codePointer5 + 1;
    } while (characterValue1 != '\0');
    unsignedValue2 = Mem_Alloc(~unsignedValue3,4);
    parameter1[1] = unsignedValue2;
    unsignedValue2 = Script_ParseExpr(localValue_400);
    parameter1[2] = unsignedValue2;
    Sys_ScriptStackOverflow();
  }
  unsignedValue3 = 0xffffffff;
  codePointer5 = localValue_400;
  do {
    codePointer7 = codePointer5;
    if (unsignedValue3 == 0) break;
    unsignedValue3 = unsignedValue3 - 1;
    codePointer7 = codePointer5 + 1;
    characterValue1 = *codePointer5;
    codePointer5 = codePointer7;
  } while (characterValue1 != '\0');
  unsignedValue3 = ~unsignedValue3;
  codePointer5 = codePointer7 + -unsignedValue3;
  codePointer7 = (char *)parameter1[1];
  for (unsignedValue4 = unsignedValue3 >> 2; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
    *(uint32_t *)codePointer7 = *(uint32_t *)codePointer5;
    codePointer5 = codePointer5 + 4;
    codePointer7 = codePointer7 + 4;
  }
  for (unsignedValue3 = unsignedValue3 & 3; unsignedValue3 != 0; unsignedValue3 = unsignedValue3 - 1) {
    *codePointer7 = *codePointer5;
    codePointer5 = codePointer5 + 1;
    codePointer7 = codePointer7 + 1;
  }
  return;
}
