/*
 * Project I.G.I. (2000) - decompiled function 004910C0
 *
 * Name      : Movie_BlitFrame
 * Module    : movie
 * Signature : uint32_t Movie_BlitFrame(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "movie.h"

uint32_t Movie_BlitFrame(void)
{
  uint32_t uVal1;
  int32_t iVal2;
  int32_t * ptrVal3;
  char * stackCPtr_4a4;
  int32_t * piStack_4a0;
  uint32_t * stackUPtr_49c;
  uint32_t stackU_484;
  uint32_t stackU_480;
  int32_t local_47c [7];
  uint32_t stackU_460;
  uint32_t local_434;
  int32_t stackI_430;
  uint32_t stackU_41c;
  uint8_t stackArr_418 [16];
  uint8_t stackArr_408 [1028];
  int32_t stackI_4;

  stackUPtr_49c = &local_434;
  ptrVal3 = local_47c;
  for (iVal2 = 0x1f; iVal2 != 0; iVal2 = iVal2 + -1) {
    *ptrVal3 = 0;
    ptrVal3 = ptrVal3 + 1;
  }
  local_434 = 0x20;
  piStack_4a0 = globalData_005ca100;
  stackCPtr_4a4 = (char *)0x4910ed;
  iVal2 = (**(CodePointer **)(*globalData_005ca100 + 0x54))();
  if (iVal2 != 0) {
    stackCPtr_4a4 = string_Couldn_t_read_pixel_format_005422c4;
    Game_DataSymbolLoad(stackArr_408);
    uVal1 = DDraw_GetErrorString(iVal2);
    Error_Show(string_s_DirectX_error_message_s_005422a4,stackArr_408,uVal1);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  stackU_484 = 0x7c;
  stackU_480 = 0x80f;
  stackU_41c = 0x1800;
  iVal2 = *(int32_t *)(stackI_4 + 0x154);
  local_47c[1] = *(uint32_t *)(iVal2 + 4);
  local_47c[0] = *(int32_t *)(iVal2 + 8);
  if (local_47c[0] < 0) {
    local_47c[0] = -local_47c[0];
  }
  stackU_460 = *(uint32_t *)(stackI_4 + 0x164);
  stackCPtr_4a4 = (char *)0x0;
  local_47c[2] = (uint32_t)(*(int32_t *)(iVal2 + 4) * stackI_430) >> 3;
  ptrVal3 = local_47c + -7;
  iVal2 = (**(CodePointer **)(*globalData_005ca10c + 0x18))(globalData_005ca10c,&stackU_484);
  if (iVal2 == 0) {
    stackCPtr_4a4 = (char *)0x0;
    piStack_4a0 = (int32_t *)0x0;
    stackUPtr_49c = *(uint32_t **)(*(int32_t *)(stackI_4 + 0x154) + 4);
    (**(CodePointer **)(*globalData_005ca100 + 0x14))(globalData_005ca100,0,ptrVal3,&stackCPtr_4a4,0x8000200,0);
    (**(CodePointer **)(*ptrVal3 + 8))(ptrVal3);
    return;
  }
  Game_DataSymbolLoad(stackArr_418,string_Couldn_t_create_texture_surface_005422f0);
  uVal1 = DDraw_GetErrorString(iVal2);
  Error_Show(string_s_DirectX_error_message_s_005422a4,stackArr_418,uVal1);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
