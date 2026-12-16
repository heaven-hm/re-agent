/*
 * Project I.G.I. (2000) - decompiled function 004BA880
 *
 * Name      : Expr_New
 * Module    : script
 * Signature : Expr * Expr_New(int arg1, void * arg2, int arg3, Expr * arg4)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

Expr * Expr_New(int arg1, void * arg2, int arg3, Expr * arg4)
{
  int32_t type = (int32_t)(arg1);
  char * data = (char *)igi_ptr((uintptr_t)(arg2));
  int32_t line = (int32_t)(arg3);
  int32_t prev = (int32_t)igi_guest_addr((const void *)(arg4));
  char charValue1;
  uint8_t uintValue2;
  uint32_t * alloc;
  uint32_t uintValue4;
  uint32_t uintValue5;
  int32_t intValue6;
  char * charPtr7;
  uint32_t * uintPtr8;
  char * charPtr9;
  char * charPtr10;

  uintValue4 = 0;
  if (prev == 0) {
    if ((type == 2) || (type == 5)) {
      uintValue4 = 0xffffffff;
      charPtr7 = data;
      do {
        if (uintValue4 == 0) break;
        uintValue4 = uintValue4 - 1;
        charValue1 = *charPtr7;
        charPtr7 = charPtr7 + 1;
      } while (charValue1 != '\0');
      uintValue4 = ~uintValue4;
    }
  }
  else {
    uintValue4 = 0xffffffff;
    charPtr7 = *(char **)(prev + 8);
    do {
      if (uintValue4 == 0) break;
      uintValue4 = uintValue4 - 1;
      charValue1 = *charPtr7;
      charPtr7 = charPtr7 + 1;
    } while (charValue1 != '\0');
    uintValue5 = 0xffffffff;
    charPtr7 = data;
    do {
      if (uintValue5 == 0) break;
      uintValue5 = uintValue5 - 1;
      charValue1 = *charPtr7;
      charPtr7 = charPtr7 + 1;
    } while (charValue1 != '\0');
    uintValue4 = ~uintValue4 + (~uintValue5 - 1);
  }
  alloc = (uint32_t *)Mem_Alloc(uintValue4 + 0x28,4);
  uintPtr8 = alloc;
  for (intValue6 = 10; intValue6 != 0; intValue6 = intValue6 + -1) {
    *uintPtr8 = 0;
    uintPtr8 = uintPtr8 + 1;
  }
  *(char *)alloc = (char)type;
  alloc[9] = line + 1;
  switch(igi_float_bits(type)) {
  case 1065353216u:
    alloc[2] = *(uint32_t *)data;
    return (Expr *)(alloc);
  case 1073741824u:
    alloc[2] = alloc + 10;
    if (prev != 0) {
      uintValue4 = 0xffffffff;
      charPtr7 = *(char **)(prev + 8);
      do {
        charPtr10 = charPtr7;
        if (uintValue4 == 0) break;
        uintValue4 = uintValue4 - 1;
        charPtr10 = charPtr7 + 1;
        charValue1 = *charPtr7;
        charPtr7 = charPtr10;
      } while (charValue1 != '\0');
      uintValue4 = ~uintValue4;
      charPtr7 = charPtr10 + -uintValue4;
      charPtr10 = (char *)(alloc + 10);
      for (uintValue5 = uintValue4 >> 2; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
        *(uint32_t *)charPtr10 = *(uint32_t *)charPtr7;
        charPtr7 = charPtr7 + 4;
        charPtr10 = charPtr10 + 4;
      }
      for (uintValue4 = uintValue4 & 3; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
        *charPtr10 = *charPtr7;
        charPtr7 = charPtr7 + 1;
        charPtr10 = charPtr10 + 1;
      }
      uintValue4 = 0xffffffff;
      do {
        charPtr7 = data;
        if (uintValue4 == 0) break;
        uintValue4 = uintValue4 - 1;
        charPtr7 = data + 1;
        charValue1 = *data;
        data = charPtr7;
      } while (charValue1 != '\0');
      uintValue4 = ~uintValue4;
      intValue6 = -1;
      charPtr10 = (char *)alloc[2];
      do {
        charPtr9 = charPtr10;
        if (intValue6 == 0) break;
        intValue6 = intValue6 + -1;
        charPtr9 = charPtr10 + 1;
        charValue1 = *charPtr10;
        charPtr10 = charPtr9;
      } while (charValue1 != '\0');
      charPtr7 = charPtr7 + -uintValue4;
      charPtr10 = charPtr9 + -1;
      for (uintValue5 = uintValue4 >> 2; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
        *(uint32_t *)charPtr10 = *(uint32_t *)charPtr7;
        charPtr7 = charPtr7 + 4;
        charPtr10 = charPtr10 + 4;
      }
      for (uintValue4 = uintValue4 & 3; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
        *charPtr10 = *charPtr7;
        charPtr7 = charPtr7 + 1;
        charPtr10 = charPtr10 + 1;
      }
      charPtr7 = *(char **)(prev + 0x20);
      if (charPtr7 != (char *)0x0) {
        if (*(int32_t *)(charPtr7 + 0x18) == prev) {
          *(uint32_t **)(charPtr7 + 0x18) = alloc;
          alloc[8] = *(uint32_t *)(prev + 0x20);
          Expr_Free((Expr *)(uintptr_t)(prev));
          return (Expr *)(alloc);
        }
        if (*(int32_t *)(charPtr7 + 0x1c) == prev) {
          *(uint32_t **)(charPtr7 + 0x1c) = alloc;
          alloc[8] = *(uint32_t *)(prev + 0x20);
          Expr_Free((Expr *)(uintptr_t)(prev));
          return (Expr *)(alloc);
        }
        if (*charPtr7 != '\x06') {
          Error_Show((const char *)(uintptr_t)(string_Internal_error_005476e8));
          do {
                    // WARNING: Do nothing block with infinite loop
          } while( true );
        }
        *(uint32_t **)(charPtr7 + 8) = alloc;
        alloc[8] = *(uint32_t *)(prev + 0x20);
      }
      Expr_Free((Expr *)(uintptr_t)(prev));
      return (Expr *)(alloc);
    }
    break;
  case 1077936128u:
    alloc[2] = *(uint32_t *)data;
    alloc[3] = *(uint32_t *)(data + 4);
    return (Expr *)(alloc);
  case 1084227584u:
    alloc[2] = 0;
    alloc[4] = alloc + 10;
    alloc[3] = 0;
    break;
  case 1088421888u:
    *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)alloc + 1)) = 0x1d;
    uintValue2 = Expr_Precedence((int)(0x1d));
    *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)alloc + 2)) = uintValue2;
  case 1082130432u:
  case 1086324736u:
    alloc[2] = data;
    return (Expr *)(alloc);
  case 1090519040u:
    charValue1 = *data;
    *(char *)igi_ptr((uintptr_t)((intptr_t)alloc + 1)) = charValue1;
    uintValue2 = Expr_Precedence((int)((int32_t)charValue1));
    *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)alloc + 2)) = uintValue2;
    return (Expr *)(alloc);
  default:
    Error_Show((const char *)(uintptr_t)(string_Script_Internal_Error_Illegal_e_005476b4));
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  uintValue4 = 0xffffffff;
  do {
    charPtr7 = data;
    if (uintValue4 == 0) break;
    uintValue4 = uintValue4 - 1;
    charPtr7 = data + 1;
    charValue1 = *data;
    data = charPtr7;
  } while (charValue1 != '\0');
  uintValue4 = ~uintValue4;
  charPtr7 = charPtr7 + -uintValue4;
  charPtr10 = (char *)(alloc + 10);
  for (uintValue5 = uintValue4 >> 2; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
    *(uint32_t *)charPtr10 = *(uint32_t *)charPtr7;
    charPtr7 = charPtr7 + 4;
    charPtr10 = charPtr10 + 4;
  }
  for (uintValue4 = uintValue4 & 3; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
    *charPtr10 = *charPtr7;
    charPtr7 = charPtr7 + 1;
    charPtr10 = charPtr10 + 1;
  }
  return (Expr *)(alloc);

}
