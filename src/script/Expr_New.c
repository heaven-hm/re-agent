/*
 * Project I.G.I. (2000) - decompiled function 004BA880
 *
 * Name      : Expr_New
 * Module    : script
 * Signature : uint32_t * Expr_New(int32_t arg1, char *arg2, int32_t arg3, int32_t arg4)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t * Expr_New(int32_t arg1, char *arg2, int32_t arg3, int32_t arg4)
{
  char cVal1;
  uint8_t uVal2;
  uint32_t * uPtr3;
  uint32_t uVal4;
  uint32_t uVal5;
  int32_t iVal6;
  char * cPtr7;
  uint32_t * uPtr8;
  char * cPtr9;
  char * cPtr10;

  uVal4 = 0;
  if (arg4 == 0) {
    if ((arg1 == 2) || (arg1 == 5)) {
      uVal4 = 0xffffffff;
      cPtr7 = arg2;
      do {
        if (uVal4 == 0) break;
        uVal4 = uVal4 - 1;
        cVal1 = *cPtr7;
        cPtr7 = cPtr7 + 1;
      } while (cVal1 != '\0');
      uVal4 = ~uVal4;
    }
  }
  else {
    uVal4 = 0xffffffff;
    cPtr7 = *(char **)(arg4 + 8);
    do {
      if (uVal4 == 0) break;
      uVal4 = uVal4 - 1;
      cVal1 = *cPtr7;
      cPtr7 = cPtr7 + 1;
    } while (cVal1 != '\0');
    uVal5 = 0xffffffff;
    cPtr7 = arg2;
    do {
      if (uVal5 == 0) break;
      uVal5 = uVal5 - 1;
      cVal1 = *cPtr7;
      cPtr7 = cPtr7 + 1;
    } while (cVal1 != '\0');
    uVal4 = ~uVal4 + (~uVal5 - 1);
  }
  uPtr3 = (uint32_t *)Mem_Alloc(uVal4 + 0x28,4);
  uPtr8 = uPtr3;
  for (iVal6 = 10; iVal6 != 0; iVal6 = iVal6 + -1) {
    *uPtr8 = 0;
    uPtr8 = uPtr8 + 1;
  }
  *(char *)uPtr3 = (char)arg1;
  uPtr3[9] = arg3 + 1;
  switch(igi_float_bits(arg1)) {
  case 1065353216u:
    uPtr3[2] = *(uint32_t *)arg2;
    return uPtr3;
  case 1073741824u:
    uPtr3[2] = uPtr3 + 10;
    if (arg4 != 0) {
      uVal4 = 0xffffffff;
      cPtr7 = *(char **)(arg4 + 8);
      do {
        cPtr10 = cPtr7;
        if (uVal4 == 0) break;
        uVal4 = uVal4 - 1;
        cPtr10 = cPtr7 + 1;
        cVal1 = *cPtr7;
        cPtr7 = cPtr10;
      } while (cVal1 != '\0');
      uVal4 = ~uVal4;
      cPtr7 = cPtr10 + -uVal4;
      cPtr10 = (char *)(uPtr3 + 10);
      for (uVal5 = uVal4 >> 2; uVal5 != 0; uVal5 = uVal5 - 1) {
        *(uint32_t *)cPtr10 = *(uint32_t *)cPtr7;
        cPtr7 = cPtr7 + 4;
        cPtr10 = cPtr10 + 4;
      }
      for (uVal4 = uVal4 & 3; uVal4 != 0; uVal4 = uVal4 - 1) {
        *cPtr10 = *cPtr7;
        cPtr7 = cPtr7 + 1;
        cPtr10 = cPtr10 + 1;
      }
      uVal4 = 0xffffffff;
      do {
        cPtr7 = arg2;
        if (uVal4 == 0) break;
        uVal4 = uVal4 - 1;
        cPtr7 = arg2 + 1;
        cVal1 = *arg2;
        arg2 = cPtr7;
      } while (cVal1 != '\0');
      uVal4 = ~uVal4;
      iVal6 = -1;
      cPtr10 = (char *)uPtr3[2];
      do {
        cPtr9 = cPtr10;
        if (iVal6 == 0) break;
        iVal6 = iVal6 + -1;
        cPtr9 = cPtr10 + 1;
        cVal1 = *cPtr10;
        cPtr10 = cPtr9;
      } while (cVal1 != '\0');
      cPtr7 = cPtr7 + -uVal4;
      cPtr10 = cPtr9 + -1;
      for (uVal5 = uVal4 >> 2; uVal5 != 0; uVal5 = uVal5 - 1) {
        *(uint32_t *)cPtr10 = *(uint32_t *)cPtr7;
        cPtr7 = cPtr7 + 4;
        cPtr10 = cPtr10 + 4;
      }
      for (uVal4 = uVal4 & 3; uVal4 != 0; uVal4 = uVal4 - 1) {
        *cPtr10 = *cPtr7;
        cPtr7 = cPtr7 + 1;
        cPtr10 = cPtr10 + 1;
      }
      cPtr7 = *(char **)(arg4 + 0x20);
      if (cPtr7 != (char *)0x0) {
        if (*(int32_t *)(cPtr7 + 0x18) == arg4) {
          *(uint32_t **)(cPtr7 + 0x18) = uPtr3;
          uPtr3[8] = *(uint32_t *)(arg4 + 0x20);
          Expr_Free(arg4);
          return uPtr3;
        }
        if (*(int32_t *)(cPtr7 + 0x1c) == arg4) {
          *(uint32_t **)(cPtr7 + 0x1c) = uPtr3;
          uPtr3[8] = *(uint32_t *)(arg4 + 0x20);
          Expr_Free(arg4);
          return uPtr3;
        }
        if (*cPtr7 != '\x06') {
          Error_Show(string_Internal_error_005476e8);
          do {
                    // WARNING: Do nothing block with infinite loop
          } while( true );
        }
        *(uint32_t **)(cPtr7 + 8) = uPtr3;
        uPtr3[8] = *(uint32_t *)(arg4 + 0x20);
      }
      Expr_Free(arg4);
      return uPtr3;
    }
    break;
  case 1077936128u:
    uPtr3[2] = *(uint32_t *)arg2;
    uPtr3[3] = *(uint32_t *)(arg2 + 4);
    return uPtr3;
  case 1084227584u:
    uPtr3[2] = 0;
    uPtr3[4] = uPtr3 + 10;
    uPtr3[3] = 0;
    break;
  case 1088421888u:
    *(uint8_t *)((int32_t)uPtr3 + 1) = 0x1d;
    uVal2 = Expr_Precedence(0x1d);
    *(uint8_t *)((int32_t)uPtr3 + 2) = uVal2;
  case 1082130432u:
  case 1086324736u:
    uPtr3[2] = arg2;
    return uPtr3;
  case 1090519040u:
    cVal1 = *arg2;
    *(char *)((int32_t)uPtr3 + 1) = cVal1;
    uVal2 = Expr_Precedence((int32_t)cVal1);
    *(uint8_t *)((int32_t)uPtr3 + 2) = uVal2;
    return uPtr3;
  default:
    Error_Show(string_Script_Internal_Error_Illegal_e_005476b4);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  uVal4 = 0xffffffff;
  do {
    cPtr7 = arg2;
    if (uVal4 == 0) break;
    uVal4 = uVal4 - 1;
    cPtr7 = arg2 + 1;
    cVal1 = *arg2;
    arg2 = cPtr7;
  } while (cVal1 != '\0');
  uVal4 = ~uVal4;
  cPtr7 = cPtr7 + -uVal4;
  cPtr10 = (char *)(uPtr3 + 10);
  for (uVal5 = uVal4 >> 2; uVal5 != 0; uVal5 = uVal5 - 1) {
    *(uint32_t *)cPtr10 = *(uint32_t *)cPtr7;
    cPtr7 = cPtr7 + 4;
    cPtr10 = cPtr10 + 4;
  }
  for (uVal4 = uVal4 & 3; uVal4 != 0; uVal4 = uVal4 - 1) {
    *cPtr10 = *cPtr7;
    cPtr7 = cPtr7 + 1;
    cPtr10 = cPtr10 + 1;
  }
  return uPtr3;
}
