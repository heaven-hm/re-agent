/*
 * Project I.G.I. (2000) - decompiled function 0050AC90
 *
 * Name      : Physics_CouldnTGetSurfaceDes
 * Module    : physics
 * Signature : int32_t Physics_CouldnTGetSurfaceDes(int32_t *arg1)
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

int32_t Physics_CouldnTGetSurfaceDes(int32_t *arg1)
{
  int32_t iVal1;
  uint32_t uVal2;
  int32_t iVal3;
  uint8_t stackArr_48a [14];
  int32_t local_47c;
  int32_t stackI_478;
  uint32_t stackU_430;
  uint8_t stackArr_408 [8];
  uint8_t stackArr_400 [1020];
  int32_t * piStack_4;

  iVal3 = 0;
  do {
    if (arg1 == (int32_t *)0x0) {
      return iVal3;
    }
    local_47c = 0x7c;
    iVal1 = (**(CodePointer **)(*arg1 + 0x58))(arg1,&local_47c);
    if (iVal1 != 0) {
      Game_DataSymbolLoad(stackArr_408,string_Couldn_t_get_surface_description_0054ea08);
      uVal2 = DDraw_GetErrorString(iVal1);
      Error_Show(string_s_DirectX_error_message_s_005422a4,stackArr_408,uVal2);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    iVal3 = iVal3 + (stackU_430 >> 3) * local_47c * stackI_478;
    iVal1 = (**(CodePointer **)(*piStack_4 + 0x30))(piStack_4,stackArr_48a + -10,&piStack_4);
    if (iVal1 == -0x7789ff01) {
      return iVal3;
    }
  } while (iVal1 == 0);
  Game_DataSymbolLoad(stackArr_400,string_Couldn_t_get_attached_surface_0054e9e8);
  uVal2 = DDraw_GetErrorString(iVal1);
  Error_Show(string_s_DirectX_error_message_s_005422a4,stackArr_400,uVal2);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
