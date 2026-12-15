/*
 * Project I.G.I. (2000) - decompiled function 004F1400
 *
 * Name      : VarString_Bind
 * Module    : varstring
 * Signature : uint32_t VarString_Bind(uint32_t *arg1, uint32_t arg2)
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

uint32_t VarString_Bind(uint32_t *arg1, uint32_t arg2)
{
  char cVal1;
  uint32_t uVal2;
  uint32_t uVal3;
  uint32_t uVal4;
  char * cPtr5;
  uint32_t * uPtr6;
  char * cPtr7;
  int32_t iVal8;
  char * cPtr9;
  char * local_584;
  uint16_t local_580;
  char local_57e;
  char local_57d;
  char local_57c;
  char local_57b [123];
  char local_500 [128];
  uint8_t local_480 [128];
  char local_400 [1024];

  iVal8 = 0;
  local_584 = (char *)*arg1;
  cPtr5 = local_400;
  local_400[0] = '\0';
  if (0 < (int32_t)arg1[0x13]) {
    uPtr6 = arg1 + 3;
    do {
      TaskRef_Remove(*uPtr6);
      *uPtr6 = 0;
      iVal8 = iVal8 + 1;
      uPtr6 = uPtr6 + 1;
    } while (iVal8 < (int32_t)arg1[0x13]);
  }
  if (arg1[2] != 0) {
    Expr_Free(arg1[2]);
  }
  arg1[0x13] = 0;
  while ((local_584 != (char *)0x0 && (*local_584 != '\0'))) {
    cVal1 = Lex_ReadToken(local_584,&local_584,&local_580,0x7f);
    if (cVal1 == '\0') {
      cVal1 = *local_584;
      cPtr5[1] = '\0';
      *cPtr5 = cVal1;
      if (*local_584 != '\0') {
        cPtr5 = cPtr5 + 1;
        local_584 = local_584 + 1;
      }
    }
    else {
      iVal8 = VarString_ParseId(&local_580);
      if ((-1 < iVal8) && (((char)local_580 < '0' || ('9' < (char)local_580)))) {
        iVal8 = Task_FindById(iVal8);
        if (iVal8 == 0) {
          local_580 = globalData_0054e0e0;
        }
        else {
          VarString_AddRef(arg1,iVal8,arg2);
        }
      }
      if (((((char)local_580 == 't') && (igi_subpiece8((const void *)&(local_580), 1) == 'h')) && (local_57e == 'i')) &&
         ((local_57d == 's' && (local_57c == '.')))) {
        uVal3 = 0xffffffff;
        cPtr7 = local_57b;
        do {
          cPtr9 = cPtr7;
          if (uVal3 == 0) break;
          uVal3 = uVal3 - 1;
          cPtr9 = cPtr7 + 1;
          cVal1 = *cPtr7;
          cPtr7 = cPtr9;
        } while (cVal1 != '\0');
        uVal3 = ~uVal3;
        cPtr7 = cPtr9 + -uVal3;
        cPtr9 = local_500;
        for (uVal4 = uVal3 >> 2; uVal4 != 0; uVal4 = uVal4 - 1) {
          *(uint32_t *)cPtr9 = *(uint32_t *)cPtr7;
          cPtr7 = cPtr7 + 4;
          cPtr9 = cPtr9 + 4;
        }
        for (uVal3 = uVal3 & 3; uVal3 != 0; uVal3 = uVal3 - 1) {
          *cPtr9 = *cPtr7;
          cPtr7 = cPtr7 + 1;
          cPtr9 = cPtr9 + 1;
        }
        Task_GetName(local_480,arg2);
        Game_DataSymbolLoad(&local_580,string_s_s_0054e0d8,local_480,local_500);
      }
      iVal8 = Unresolved_004A5BB0(&local_580,string_isExists_0054e0cc);
      if (iVal8 != 0) {
        local_580 = globalData_0054e0c8;
      }
      uVal3 = 0xffffffff;
      cPtr7 = (char *)&local_580;
      do {
        cPtr9 = cPtr7;
        if (uVal3 == 0) break;
        uVal3 = uVal3 - 1;
        cPtr9 = cPtr7 + 1;
        cVal1 = *cPtr7;
        cPtr7 = cPtr9;
      } while (cVal1 != '\0');
      uVal3 = ~uVal3;
      cPtr7 = cPtr9 + -uVal3;
      cPtr9 = cPtr5;
      for (uVal4 = uVal3 >> 2; uVal4 != 0; uVal4 = uVal4 - 1) {
        *(uint32_t *)cPtr9 = *(uint32_t *)cPtr7;
        cPtr7 = cPtr7 + 4;
        cPtr9 = cPtr9 + 4;
      }
      for (uVal3 = uVal3 & 3; uVal3 != 0; uVal3 = uVal3 - 1) {
        *cPtr9 = *cPtr7;
        cPtr7 = cPtr7 + 1;
        cPtr9 = cPtr9 + 1;
      }
      uVal3 = 0xffffffff;
      cPtr7 = cPtr5;
      do {
        if (uVal3 == 0) break;
        uVal3 = uVal3 - 1;
        cVal1 = *cPtr7;
        cPtr7 = cPtr7 + 1;
      } while (cVal1 != '\0');
      cPtr5 = cPtr5 + (~uVal3 - 1);
    }
  }
  *cPtr5 = ';';
  cPtr5[1] = '\0';
  if (arg1[1] != 0) {
    Mem_Free(arg1[1]);
    arg1[1] = 0;
  }
  cVal1 = Mem_GetMode();
  if (cVal1 == '\0') {
    Mem_SetDefaultMode();
    Script_PushWarningLevel(0);
    uVal3 = 0xffffffff;
    cPtr5 = local_400;
    do {
      if (uVal3 == 0) break;
      uVal3 = uVal3 - 1;
      cVal1 = *cPtr5;
      cPtr5 = cPtr5 + 1;
    } while (cVal1 != '\0');
    uVal2 = Mem_Alloc(~uVal3,4);
    arg1[1] = uVal2;
    uVal2 = Script_ParseExpr(local_400);
    arg1[2] = uVal2;
    Script_PopWarningLevel();
    Mem_ClearMode();
  }
  else {
    Script_PushWarningLevel(0);
    uVal3 = 0xffffffff;
    cPtr5 = local_400;
    do {
      if (uVal3 == 0) break;
      uVal3 = uVal3 - 1;
      cVal1 = *cPtr5;
      cPtr5 = cPtr5 + 1;
    } while (cVal1 != '\0');
    uVal2 = Mem_Alloc(~uVal3,4);
    arg1[1] = uVal2;
    uVal2 = Script_ParseExpr(local_400);
    arg1[2] = uVal2;
    Script_PopWarningLevel();
  }
  uVal3 = 0xffffffff;
  cPtr5 = local_400;
  do {
    cPtr7 = cPtr5;
    if (uVal3 == 0) break;
    uVal3 = uVal3 - 1;
    cPtr7 = cPtr5 + 1;
    cVal1 = *cPtr5;
    cPtr5 = cPtr7;
  } while (cVal1 != '\0');
  uVal3 = ~uVal3;
  cPtr5 = cPtr7 + -uVal3;
  cPtr7 = (char *)arg1[1];
  for (uVal4 = uVal3 >> 2; uVal4 != 0; uVal4 = uVal4 - 1) {
    *(uint32_t *)cPtr7 = *(uint32_t *)cPtr5;
    cPtr5 = cPtr5 + 4;
    cPtr7 = cPtr7 + 4;
  }
  for (uVal3 = uVal3 & 3; uVal3 != 0; uVal3 = uVal3 - 1) {
    *cPtr7 = *cPtr5;
    cPtr5 = cPtr5 + 1;
    cPtr7 = cPtr7 + 1;
  }
  return;
}
