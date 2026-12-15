/*
 * Project I.G.I. (2000) - decompiled function 004BA4C0
 *
 * Name      : Sys_TooManyArgumentsToFu
 * Module    : misc
 * Signature : int32_t * Sys_TooManyArgumentsToFu(int32_t parameter1,int32_t parameter2)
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

int32_t * Sys_TooManyArgumentsToFu(int32_t parameter1,int32_t parameter2)
{
  uint32_t *unsignedPointer1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  uint32_t *unsignedPointer4;
  int32_t *pointerValue5;
  uint32_t unsignedValue6;
  int32_t integerValue7;
  uint32_t *unsignedPointer8;
  uint32_t *unsignedPointer9;
  char *codePointer10;

  unsignedPointer1 = (uint32_t *)Mem_Alloc(globalData_00a969c0 * 4,4);
  if ((parameter2 != 0) && (*(int32_t *)(parameter2 + 0xc) != -1)) {
    integerValue7 = 0;
    unsignedPointer8 = unsignedPointer1;
    if (0 < *(int32_t *)(parameter2 + 0xc)) {
      do {
        integerValue2 = Lexer_Next(parameter1,parameter1 + 8);
        if (integerValue2 == 0) {
          unsignedValue3 = DynObj_CreateMagicObject(parameter1);
          unsignedValue3 = DynObj_LookupHashItem(parameter1,unsignedValue3);
          codePointer10 = string_Parse_error_missing_in_lin_00547658;
label_004ba732:
          Script_Error(codePointer10,unsignedValue3);
label_004ba73a:
          if (0 < integerValue7) {
            unsignedPointer8 = unsignedPointer1;
            do {
              Expr_Free(*unsignedPointer8);
              unsignedPointer8 = unsignedPointer8 + 1;
              integerValue7 = integerValue7 + -1;
            } while (integerValue7 != 0);
          }
          Mem_Free(unsignedPointer1);
          return (int32_t *)0x0;
        }
        integerValue2 = Expr_ParseTokens(parameter1,unsignedPointer8,0,1);
        if (integerValue2 == 0) goto label_004ba73a;
        if ((*(int32_t *)(parameter1 + 0x18) != 0x18) && (integerValue7 < *(int32_t *)(parameter2 + 0xc) + -1)) {
          unsignedValue3 = DynObj_CreateMagicObject(parameter1);
          unsignedValue3 = DynObj_LookupHashItem(parameter1,unsignedValue3);
          codePointer10 = string_Too_few_arguments_to_functions_i_00547628;
          goto label_004ba732;
        }
        integerValue7 = integerValue7 + 1;
        unsignedPointer8 = unsignedPointer8 + 1;
      } while (integerValue7 < *(int32_t *)(parameter2 + 0xc));
    }
    if (*(int32_t *)(parameter2 + 0xc) != 0) {
      if (*(int32_t *)(parameter1 + 0x18) == 0x18) {
        unsignedValue3 = DynObj_CreateMagicObject(parameter1);
        unsignedValue3 = DynObj_LookupHashItem(parameter1,unsignedValue3);
        Script_Error(string_Too_many_arguments_to_function_i_00547684,unsignedValue3);
        Mem_Free(unsignedPointer1);
        return (int32_t *)0x0;
      }
      if (*(int32_t *)(parameter1 + 0x18) != 0x16) {
        unsignedValue3 = DynObj_CreateMagicObject(parameter1);
        unsignedValue3 = DynObj_LookupHashItem(parameter1,unsignedValue3);
        Script_Error(string_Syntax_error_in_line_d_s_00547590,unsignedValue3);
        Mem_Free(unsignedPointer1);
        return (int32_t *)0x0;
      }
      unsignedPointer4 = (uint32_t *)Mem_Alloc(*(int32_t *)(parameter2 + 0xc) * 4 + 4,4);
      unsignedPointer8 = unsignedPointer4;
      for (unsignedValue6 = *(int32_t *)(parameter2 + 0xc) * 4 + 4U >> 2; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
        *unsignedPointer8 = 0;
        unsignedPointer8 = unsignedPointer8 + 1;
      }
      for (integerValue7 = 0; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
        *(uint8_t *)unsignedPointer8 = 0;
        unsignedPointer8 = (uint32_t *)((int32_t)unsignedPointer8 + 1);
      }
      unsignedPointer8 = unsignedPointer1;
      unsignedPointer9 = unsignedPointer4;
      for (unsignedValue6 = *(uint32_t *)(parameter2 + 0xc) & 0x3fffffff; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
        *unsignedPointer9 = *unsignedPointer8;
        unsignedPointer8 = unsignedPointer8 + 1;
        unsignedPointer9 = unsignedPointer9 + 1;
      }
      for (integerValue7 = 0; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
        *(uint8_t *)unsignedPointer9 = *(uint8_t *)unsignedPointer8;
        unsignedPointer8 = (uint32_t *)((int32_t)unsignedPointer8 + 1);
        unsignedPointer9 = (uint32_t *)((int32_t)unsignedPointer9 + 1);
      }
      Mem_Free(unsignedPointer1);
      pointerValue5 = (int32_t *)Mem_Alloc(0xc,4);
      pointerValue5[2] = (int32_t)unsignedPointer4;
      pointerValue5[1] = 0;
      *pointerValue5 = *(int32_t *)(parameter2 + 0xc);
      return pointerValue5;
    }
    integerValue7 = Lexer_Next(parameter1,parameter1 + 8);
    if (integerValue7 != 0) {
      if (*(int32_t *)(parameter1 + 0x18) == 0x16) {
        Mem_Free(unsignedPointer1);
        pointerValue5 = (int32_t *)Mem_Alloc(0xc,4);
        pointerValue5[2] = 0;
        pointerValue5[1] = 0;
        *pointerValue5 = 0;
        return pointerValue5;
      }
      unsignedValue3 = DynObj_CreateMagicObject(parameter1);
      unsignedValue3 = DynObj_LookupHashItem(parameter1,unsignedValue3);
      Script_Error(string_Too_many_arguments_to_function_i_00547684,unsignedValue3);
      Mem_Free(unsignedPointer1);
      return (int32_t *)0x0;
    }
label_004ba5c2:
    Mem_Free(unsignedPointer1);
    return (int32_t *)0x0;
  }
  integerValue7 = 0;
  if (0 < globalData_00a969c0) {
    unsignedPointer8 = unsignedPointer1;
    do {
      *unsignedPointer8 = 0;
      integerValue2 = Lexer_Next(parameter1,parameter1 + 8);
      if (integerValue2 == 0) {
        unsignedValue3 = DynObj_CreateMagicObject(parameter1);
        unsignedValue3 = DynObj_LookupHashItem(parameter1,unsignedValue3);
        Script_Error(string_Parse_error_missing_in_lin_00547658,unsignedValue3);
        if (0 < integerValue7) {
          unsignedPointer8 = unsignedPointer1;
          do {
            Expr_Free(*unsignedPointer8);
            unsignedPointer8 = unsignedPointer8 + 1;
            integerValue7 = integerValue7 + -1;
          } while (integerValue7 != 0);
        }
        goto label_004ba5c2;
      }
      if (*(int32_t *)(parameter1 + 0x18) == 0x16) {
label_004ba553:
        if (integerValue7 < globalData_00a969c0) {
          if (*(int32_t *)(parameter1 + 0x18) != 0x16) {
            unsignedValue3 = DynObj_CreateMagicObject(parameter1);
            unsignedValue3 = DynObj_LookupHashItem(parameter1,unsignedValue3);
            Script_Error(string_Syntax_error_in_line_d_s_00547590,unsignedValue3);
            Mem_Free(unsignedPointer1);
            return (int32_t *)0x0;
          }
          unsignedValue6 = integerValue7 * 4 + 4;
          unsignedPointer4 = (uint32_t *)Mem_Alloc(unsignedValue6,4);
          unsignedPointer8 = unsignedPointer4;
          for (unsignedValue6 = unsignedValue6 >> 2; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
            *unsignedPointer8 = 0;
            unsignedPointer8 = unsignedPointer8 + 1;
          }
          for (integerValue2 = 0; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
            *(uint8_t *)unsignedPointer8 = 0;
            unsignedPointer8 = (uint32_t *)((int32_t)unsignedPointer8 + 1);
          }
          if (integerValue7 != 0) {
            unsignedPointer8 = unsignedPointer1;
            unsignedPointer9 = unsignedPointer4;
            for (integerValue2 = integerValue7; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
              *unsignedPointer9 = *unsignedPointer8;
              unsignedPointer8 = unsignedPointer8 + 1;
              unsignedPointer9 = unsignedPointer9 + 1;
            }
          }
          Mem_Free(unsignedPointer1);
          pointerValue5 = (int32_t *)Mem_Alloc(0xc,4);
          pointerValue5[2] = (int32_t)unsignedPointer4;
          *pointerValue5 = integerValue7;
          pointerValue5[1] = 0;
          return pointerValue5;
        }
        break;
      }
      integerValue2 = Expr_ParseTokens(parameter1,unsignedPointer8,0,1);
      if ((integerValue2 != 0) && (*(int32_t *)(parameter1 + 0x18) != 0x18)) {
        integerValue7 = integerValue7 + 1;
        goto label_004ba553;
      }
      integerValue7 = integerValue7 + 1;
      unsignedPointer8 = unsignedPointer8 + 1;
    } while (integerValue7 < globalData_00a969c0);
  }
  unsignedValue3 = DynObj_CreateMagicObject(parameter1);
  unsignedValue3 = DynObj_LookupHashItem(parameter1,unsignedValue3);
  Script_Error(string_Too_many_arguments_to_function_i_00547684,unsignedValue3);
  Mem_Free(unsignedPointer1);
  return (int32_t *)0x0;
}
