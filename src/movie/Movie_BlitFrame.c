/*
 * Project I.G.I. (2000) - decompiled function 004910C0
 *
 * Name      : Movie_BlitFrame
 * Module    : movie
 * Signature : void Movie_BlitFrame(void)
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

void Movie_BlitFrame(void)
{
  uint32_t unsignedValue1;
  int32_t integerValue2;
  int32_t *pointerValue3;
  char *stackCodePointer_4a4;
  int32_t *piStack_4a0;
  uint32_t *stackUnsignedPointer_49c;
  uint32_t stackUnsignedValue_484;
  uint32_t stackUnsignedValue_480;
  int32_t localValue_47c [7];
  uint32_t stackUnsignedValue_460;
  uint32_t localValue_434;
  int32_t stackIntegerValue_430;
  uint32_t stackUnsignedValue_41c;
  uint8_t stackArray_418 [16];
  uint8_t stackArray_408 [1028];
  int32_t stackIntegerValue_4;

  stackUnsignedPointer_49c = &localValue_434;
  pointerValue3 = localValue_47c;
  for (integerValue2 = 0x1f; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *pointerValue3 = 0;
    pointerValue3 = pointerValue3 + 1;
  }
  localValue_434 = 0x20;
  piStack_4a0 = globalData_005ca100;
  stackCodePointer_4a4 = (char *)0x4910ed;
  integerValue2 = (**(CodePointer **)(*globalData_005ca100 + 0x54))();
  if (integerValue2 != 0) {
    stackCodePointer_4a4 = string_Couldn_t_read_pixel_format_005422c4;
    Game_DataSymbolLoad(stackArray_408);
    unsignedValue1 = DDraw_GetErrorString(integerValue2);
    Error_Show(string_s_DirectX_error_message_s_005422a4,stackArray_408,unsignedValue1);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  stackUnsignedValue_484 = 0x7c;
  stackUnsignedValue_480 = 0x80f;
  stackUnsignedValue_41c = 0x1800;
  integerValue2 = *(int32_t *)(stackIntegerValue_4 + 0x154);
  localValue_47c[1] = *(uint32_t *)(integerValue2 + 4);
  localValue_47c[0] = *(int32_t *)(integerValue2 + 8);
  if (localValue_47c[0] < 0) {
    localValue_47c[0] = -localValue_47c[0];
  }
  stackUnsignedValue_460 = *(uint32_t *)(stackIntegerValue_4 + 0x164);
  stackCodePointer_4a4 = (char *)0x0;
  localValue_47c[2] = (uint32_t)(*(int32_t *)(integerValue2 + 4) * stackIntegerValue_430) >> 3;
  pointerValue3 = localValue_47c + -7;
  integerValue2 = (**(CodePointer **)(*globalData_005ca10c + 0x18))(globalData_005ca10c,&stackUnsignedValue_484);
  if (integerValue2 == 0) {
    stackCodePointer_4a4 = (char *)0x0;
    piStack_4a0 = (int32_t *)0x0;
    stackUnsignedPointer_49c = *(uint32_t **)(*(int32_t *)(stackIntegerValue_4 + 0x154) + 4);
    (**(CodePointer **)(*globalData_005ca100 + 0x14))(globalData_005ca100,0,pointerValue3,&stackCodePointer_4a4,0x8000200,0);
    (**(CodePointer **)(*pointerValue3 + 8))(pointerValue3);
    return;
  }
  Game_DataSymbolLoad(stackArray_418,string_Couldn_t_create_texture_surface_005422f0);
  unsignedValue1 = DDraw_GetErrorString(integerValue2);
  Error_Show(string_s_DirectX_error_message_s_005422a4,stackArray_418,unsignedValue1);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
