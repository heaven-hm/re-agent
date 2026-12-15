/*
 * Project I.G.I. (2000) - decompiled function 004BA4C0
 *
 * Name      : Sys_TooManyArgumentsToFu
 * Module    : misc
 * Signature : int32_t * Sys_TooManyArgumentsToFu(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

int32_t * Sys_TooManyArgumentsToFu(int32_t arg1, int32_t arg2)
{
  uint32_t * uPtr1;
  int32_t iVal2;
  uint32_t uVal3;
  uint32_t * uPtr4;
  int32_t * ptrVal5;
  uint32_t uVal6;
  int32_t iVal7;
  uint32_t * uPtr8;
  uint32_t * uPtr9;
  char * cPtr10;

  uPtr1 = (uint32_t *)Mem_Alloc(globalData_00a969c0 * 4,4);
  if ((arg2 != 0) && (*(int32_t *)(arg2 + 0xc) != -1)) {
    iVal7 = 0;
    uPtr8 = uPtr1;
    if (0 < *(int32_t *)(arg2 + 0xc)) {
      do {
        iVal2 = Lexer_Next(arg1,arg1 + 8);
        if (iVal2 == 0) {
          uVal3 = Lexer_LineText(arg1);
          uVal3 = Lexer_TextLine(arg1,uVal3);
          cPtr10 = string_Parse_error_missing_in_lin_00547658;
label_004ba732:
          Script_Error(cPtr10,uVal3);
label_004ba73a:
          if (0 < iVal7) {
            uPtr8 = uPtr1;
            do {
              Expr_Free(*uPtr8);
              uPtr8 = uPtr8 + 1;
              iVal7 = iVal7 + -1;
            } while (iVal7 != 0);
          }
          Mem_Free(uPtr1);
          return (int32_t *)0x0;
        }
        iVal2 = Expr_ParseTokens(arg1,uPtr8,0,1);
        if (iVal2 == 0) goto label_004ba73a;
        if ((*(int32_t *)(arg1 + 0x18) != 0x18) && (iVal7 < *(int32_t *)(arg2 + 0xc) + -1)) {
          uVal3 = Lexer_LineText(arg1);
          uVal3 = Lexer_TextLine(arg1,uVal3);
          cPtr10 = string_Too_few_arguments_to_functions_i_00547628;
          goto label_004ba732;
        }
        iVal7 = iVal7 + 1;
        uPtr8 = uPtr8 + 1;
      } while (iVal7 < *(int32_t *)(arg2 + 0xc));
    }
    if (*(int32_t *)(arg2 + 0xc) != 0) {
      if (*(int32_t *)(arg1 + 0x18) == 0x18) {
        uVal3 = Lexer_LineText(arg1);
        uVal3 = Lexer_TextLine(arg1,uVal3);
        Script_Error(string_Too_many_arguments_to_function_i_00547684,uVal3);
        Mem_Free(uPtr1);
        return (int32_t *)0x0;
      }
      if (*(int32_t *)(arg1 + 0x18) != 0x16) {
        uVal3 = Lexer_LineText(arg1);
        uVal3 = Lexer_TextLine(arg1,uVal3);
        Script_Error(string_Syntax_error_in_line_d_s_00547590,uVal3);
        Mem_Free(uPtr1);
        return (int32_t *)0x0;
      }
      uPtr4 = (uint32_t *)Mem_Alloc(*(int32_t *)(arg2 + 0xc) * 4 + 4,4);
      uPtr8 = uPtr4;
      for (uVal6 = *(int32_t *)(arg2 + 0xc) * 4 + 4U >> 2; uVal6 != 0; uVal6 = uVal6 - 1) {
        *uPtr8 = 0;
        uPtr8 = uPtr8 + 1;
      }
      for (iVal7 = 0; iVal7 != 0; iVal7 = iVal7 + -1) {
        *(uint8_t *)uPtr8 = 0;
        uPtr8 = (uint32_t *)((int32_t)uPtr8 + 1);
      }
      uPtr8 = uPtr1;
      uPtr9 = uPtr4;
      for (uVal6 = *(uint32_t *)(arg2 + 0xc) & 0x3fffffff; uVal6 != 0; uVal6 = uVal6 - 1) {
        *uPtr9 = *uPtr8;
        uPtr8 = uPtr8 + 1;
        uPtr9 = uPtr9 + 1;
      }
      for (iVal7 = 0; iVal7 != 0; iVal7 = iVal7 + -1) {
        *(uint8_t *)uPtr9 = *(uint8_t *)uPtr8;
        uPtr8 = (uint32_t *)((int32_t)uPtr8 + 1);
        uPtr9 = (uint32_t *)((int32_t)uPtr9 + 1);
      }
      Mem_Free(uPtr1);
      ptrVal5 = (int32_t *)Mem_Alloc(0xc,4);
      ptrVal5[2] = (int32_t)uPtr4;
      ptrVal5[1] = 0;
      *ptrVal5 = *(int32_t *)(arg2 + 0xc);
      return ptrVal5;
    }
    iVal7 = Lexer_Next(arg1,arg1 + 8);
    if (iVal7 != 0) {
      if (*(int32_t *)(arg1 + 0x18) == 0x16) {
        Mem_Free(uPtr1);
        ptrVal5 = (int32_t *)Mem_Alloc(0xc,4);
        ptrVal5[2] = 0;
        ptrVal5[1] = 0;
        *ptrVal5 = 0;
        return ptrVal5;
      }
      uVal3 = Lexer_LineText(arg1);
      uVal3 = Lexer_TextLine(arg1,uVal3);
      Script_Error(string_Too_many_arguments_to_function_i_00547684,uVal3);
      Mem_Free(uPtr1);
      return (int32_t *)0x0;
    }
label_004ba5c2:
    Mem_Free(uPtr1);
    return (int32_t *)0x0;
  }
  iVal7 = 0;
  if (0 < globalData_00a969c0) {
    uPtr8 = uPtr1;
    do {
      *uPtr8 = 0;
      iVal2 = Lexer_Next(arg1,arg1 + 8);
      if (iVal2 == 0) {
        uVal3 = Lexer_LineText(arg1);
        uVal3 = Lexer_TextLine(arg1,uVal3);
        Script_Error(string_Parse_error_missing_in_lin_00547658,uVal3);
        if (0 < iVal7) {
          uPtr8 = uPtr1;
          do {
            Expr_Free(*uPtr8);
            uPtr8 = uPtr8 + 1;
            iVal7 = iVal7 + -1;
          } while (iVal7 != 0);
        }
        goto label_004ba5c2;
      }
      if (*(int32_t *)(arg1 + 0x18) == 0x16) {
label_004ba553:
        if (iVal7 < globalData_00a969c0) {
          if (*(int32_t *)(arg1 + 0x18) != 0x16) {
            uVal3 = Lexer_LineText(arg1);
            uVal3 = Lexer_TextLine(arg1,uVal3);
            Script_Error(string_Syntax_error_in_line_d_s_00547590,uVal3);
            Mem_Free(uPtr1);
            return (int32_t *)0x0;
          }
          uVal6 = iVal7 * 4 + 4;
          uPtr4 = (uint32_t *)Mem_Alloc(uVal6,4);
          uPtr8 = uPtr4;
          for (uVal6 = uVal6 >> 2; uVal6 != 0; uVal6 = uVal6 - 1) {
            *uPtr8 = 0;
            uPtr8 = uPtr8 + 1;
          }
          for (iVal2 = 0; iVal2 != 0; iVal2 = iVal2 + -1) {
            *(uint8_t *)uPtr8 = 0;
            uPtr8 = (uint32_t *)((int32_t)uPtr8 + 1);
          }
          if (iVal7 != 0) {
            uPtr8 = uPtr1;
            uPtr9 = uPtr4;
            for (iVal2 = iVal7; iVal2 != 0; iVal2 = iVal2 + -1) {
              *uPtr9 = *uPtr8;
              uPtr8 = uPtr8 + 1;
              uPtr9 = uPtr9 + 1;
            }
          }
          Mem_Free(uPtr1);
          ptrVal5 = (int32_t *)Mem_Alloc(0xc,4);
          ptrVal5[2] = (int32_t)uPtr4;
          *ptrVal5 = iVal7;
          ptrVal5[1] = 0;
          return ptrVal5;
        }
        break;
      }
      iVal2 = Expr_ParseTokens(arg1,uPtr8,0,1);
      if ((iVal2 != 0) && (*(int32_t *)(arg1 + 0x18) != 0x18)) {
        iVal7 = iVal7 + 1;
        goto label_004ba553;
      }
      iVal7 = iVal7 + 1;
      uPtr8 = uPtr8 + 1;
    } while (iVal7 < globalData_00a969c0);
  }
  uVal3 = Lexer_LineText(arg1);
  uVal3 = Lexer_TextLine(arg1,uVal3);
  Script_Error(string_Too_many_arguments_to_function_i_00547684,uVal3);
  Mem_Free(uPtr1);
  return (int32_t *)0x0;
}
