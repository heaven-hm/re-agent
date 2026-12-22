/*
 * Project I.G.I. (2000) - decompiled function 004910C0
 *
 * Name      : Movie_BlitFrame
 * Module    : movie
 * Signature : uint32_t Movie_BlitFrame(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "movie.h"

uint32_t Movie_BlitFrame(void)
{
  uint32_t errorString;
  int32_t intValue2;
  int32_t * ptrVal3;
  char * stackCharPtr_4a4;
  int32_t * piStack_4a0;
  uint32_t * stackUintPtr_49c;
  uint32_t stackUint_484;
  uint32_t stackUint_480;
  int32_t localVar_47c [7];
  uint32_t stackUint_460;
  uint32_t localVar_434;
  int32_t stackInt_430;
  uint32_t stackUint_41c;
  uint8_t stackBytes_418 [16];
  uint8_t stackBytes_408 [1028];
  int32_t stackInt_4;

  stackUintPtr_49c = &localVar_434;
  ptrVal3 = localVar_47c;
  for (intValue2 = 0x1f; intValue2 != 0; intValue2 = intValue2 + -1) {
    *ptrVal3 = 0;
    ptrVal3 = ptrVal3 + 1;
  }
  localVar_434 = 0x20;
  piStack_4a0 = globalData_005ca100;
  stackCharPtr_4a4 = (char *)0x4910ed;
  intValue2 = (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca100)) + 0x54))();
  if (intValue2 != 0) {
    stackCharPtr_4a4 = string_Couldn_t_read_pixel_format_005422c4;
    Game_DataSymbolLoad(stackBytes_408);
    errorString = DDraw_GetErrorString(intValue2);
    Error_Show((const char *)(uintptr_t)(string_s_DirectX_error_message_s_005422a4), stackBytes_408, errorString);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  stackUint_484 = 0x7c;
  stackUint_480 = 0x80f;
  stackUint_41c = 0x1800;
  intValue2 = *(int32_t *)(stackInt_4 + 0x154);
  localVar_47c[1] = *(uint32_t *)(intValue2 + 4);
  localVar_47c[0] = *(int32_t *)(intValue2 + 8);
  if (localVar_47c[0] < 0) {
    localVar_47c[0] = -localVar_47c[0];
  }
  stackUint_460 = *(uint32_t *)(stackInt_4 + 0x164);
  stackCharPtr_4a4 = (char *)0x0;
  localVar_47c[2] = (uint32_t)(*(int32_t *)(intValue2 + 4) * stackInt_430) >> 3;
  ptrVal3 = localVar_47c + -7;
  intValue2 = (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca10c)) + 0x18))(globalData_005ca10c,&stackUint_484);
  if (intValue2 == 0) {
    stackCharPtr_4a4 = (char *)0x0;
    piStack_4a0 = (int32_t *)0x0;
    stackUintPtr_49c = *(uint32_t **)(*(int32_t *)(stackInt_4 + 0x154) + 4);
    (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca100)) + 0x14))(globalData_005ca100,0,ptrVal3,&stackCharPtr_4a4,0x8000200,0);
    (**(CodePointer **)(*ptrVal3 + 8))(ptrVal3);
    return 0;
  }
  Game_DataSymbolLoad(stackBytes_418,string_Couldn_t_create_texture_surface_005422f0);
  errorString = DDraw_GetErrorString(intValue2);
  Error_Show((const char *)(uintptr_t)(string_s_DirectX_error_message_s_005422a4), stackBytes_418, errorString);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
