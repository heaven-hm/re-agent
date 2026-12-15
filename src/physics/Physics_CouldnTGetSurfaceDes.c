/*
 * Project I.G.I. (2000) - decompiled function 0050AC90
 *
 * Name      : Physics_CouldnTGetSurfaceDes
 * Module    : physics
 * Signature : int32_t Physics_CouldnTGetSurfaceDes(int32_t *parameter1)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

int32_t Physics_CouldnTGetSurfaceDes(int32_t *parameter1)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  uint8_t stackArray_48a [14];
  int32_t localValue_47c;
  int32_t stackIntegerValue_478;
  uint32_t stackUnsignedValue_430;
  uint8_t stackArray_408 [8];
  uint8_t stackArray_400 [1020];
  int32_t *piStack_4;

  integerValue3 = 0;
  do {
    if (parameter1 == (int32_t *)0x0) {
      return integerValue3;
    }
    localValue_47c = 0x7c;
    integerValue1 = (**(CodePointer **)(*parameter1 + 0x58))(parameter1,&localValue_47c);
    if (integerValue1 != 0) {
      Game_DataSymbolLoad(stackArray_408,string_Couldn_t_get_surface_description_0054ea08);
      unsignedValue2 = DDraw_GetErrorString(integerValue1);
      Error_Show(string_s_DirectX_error_message_s_005422a4,stackArray_408,unsignedValue2);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    integerValue3 = integerValue3 + (stackUnsignedValue_430 >> 3) * localValue_47c * stackIntegerValue_478;
    integerValue1 = (**(CodePointer **)(*piStack_4 + 0x30))(piStack_4,stackArray_48a + -10,&piStack_4);
    if (integerValue1 == -0x7789ff01) {
      return integerValue3;
    }
  } while (integerValue1 == 0);
  Game_DataSymbolLoad(stackArray_400,string_Couldn_t_get_attached_surface_0054e9e8);
  unsignedValue2 = DDraw_GetErrorString(integerValue1);
  Error_Show(string_s_DirectX_error_message_s_005422a4,stackArray_400,unsignedValue2);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
