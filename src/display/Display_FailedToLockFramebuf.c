/*
 * Project I.G.I. (2000) - decompiled function 00494970
 *
 * Name      : Display_FailedToLockFramebuf
 * Module    : display
 * Signature : uint32_t Display_FailedToLockFramebuf(int32_t param1)
 * Evidence  : CFG gate PASS, structural score 0.333, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "display.h"

uint32_t Display_FailedToLockFramebuf(int32_t param1)
{
  uint16_t uintValue1;
  uint32_t uintValue2;
  int32_t intValue3;
  uint32_t errorString;
  char * charPtr5;
  char * charPtr6;
  uint8_t localVar_4a4 [1024];
  uint32_t localVar_a4 [2];
  int32_t localVar_9c;
  int32_t localVar_98;
  int32_t localVar_94;
  uint32_t * localVar_80;
  uint8_t localVar_58;
  int32_t localVar_50;
  uint32_t localVar_4c;
  uint32_t localVar_48;
  uint32_t localVar_44;
  int32_t localVar_28;
  int32_t localVar_24;
  int32_t localVar_20;
  int32_t localVar_1c;
  int32_t localVar_18;
  int32_t localVar_14;
  int32_t localVar_10;
  int32_t localVar_c;
  int32_t localVar_8;

  localVar_a4[0] = 0x7c;
  intValue3 = (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca100)) + 100))(globalData_005ca100,0,localVar_a4,1,0);
  if (intValue3 != 0) {
    Game_DataSymbolLoad(localVar_4a4,string_Failed_to_lock_framebuffer_005438bc);
    errorString = DDraw_GetErrorString(intValue3);
    Error_Show((const char *)(uintptr_t)(string_s_DirectX_error_message_s_005422a4), localVar_4a4, errorString);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  localVar_18 = 0;
  if (localVar_4c != 0) {
    for (; (localVar_4c >> localVar_18 & 1) == 0; localVar_18 = localVar_18 + 1) {
    }
  }
  localVar_1c = 0;
  if (localVar_48 != 0) {
    for (; (localVar_48 >> localVar_1c & 1) == 0; localVar_1c = localVar_1c + 1) {
    }
  }
  localVar_14 = 0;
  if (localVar_44 != 0) {
    for (; (localVar_44 >> localVar_14 & 1) == 0; localVar_14 = localVar_14 + 1) {
    }
  }
  localVar_10 = 0x1f;
  if (localVar_4c != 0) {
    for (; localVar_4c >> localVar_10 == 0; localVar_10 = localVar_10 + -1) {
    }
  }
  localVar_c = 0x1f;
  if (localVar_48 != 0) {
    for (; localVar_48 >> localVar_c == 0; localVar_c = localVar_c + -1) {
    }
  }
  localVar_8 = 0x1f;
  if (localVar_44 != 0) {
    for (; localVar_44 >> localVar_8 == 0; localVar_8 = localVar_8 + -1) {
    }
  }
  localVar_24 = (localVar_10 - localVar_18) + 1;
  localVar_20 = (localVar_c - localVar_1c) + 1;
  localVar_28 = (localVar_8 - localVar_14) + 1;
  charPtr5 = *(char **)(param1 + 0xc);
  if ((localVar_58 & 0x40) == 0) {
    Error_Show((const char *)(uintptr_t)(string_Invalid_framebuffer_format_005438a0));
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  if (localVar_50 == 0x20) {
    param1 = 0;
    if (0 < localVar_9c) {
      do {
        intValue3 = 0;
        if (0 < localVar_98) {
          localVar_8 = 8 - localVar_28;
          localVar_c = 8 - localVar_20;
          localVar_10 = 8 - localVar_24;
          charPtr6 = charPtr5;
          do {
            uintValue2 = *localVar_80;
            localVar_80 = localVar_80 + 1;
            *charPtr6 = (char)(uintValue2 >> ((uint8_t)localVar_14 & 0x1f)) << ((uint8_t)localVar_8 & 0x1f);
            charPtr6[1] = (char)(uintValue2 >> ((uint8_t)localVar_1c & 0x1f)) << ((uint8_t)localVar_c & 0x1f);
            charPtr5 = charPtr6 + 3;
            intValue3 = intValue3 + 1;
            charPtr6[2] = (char)(uintValue2 >> ((uint8_t)localVar_18 & 0x1f)) << ((uint8_t)localVar_10 & 0x1f);
            charPtr6 = charPtr5;
          } while (intValue3 < localVar_98);
        }
        param1 = param1 + 1;
        localVar_80 = (uint32_t *)((int32_t)localVar_80 + localVar_94 + localVar_98 * -4);
      } while (param1 < localVar_9c);
    }
  }
  else {
    if (localVar_50 != 0x10) {
      Error_Show((const char *)(uintptr_t)(string_Invalid_framebuffer_format_005438a0));
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    param1 = 0;
    if (0 < localVar_9c) {
      do {
        intValue3 = 0;
        if (0 < localVar_98) {
          localVar_8 = 8 - localVar_28;
          localVar_c = 8 - localVar_20;
          localVar_10 = 8 - localVar_24;
          charPtr6 = charPtr5;
          do {
            uintValue1 = (uint16_t)*localVar_80;
            localVar_80 = (uint32_t *)((int32_t)localVar_80 + 2);
            *charPtr6 = (char)(uintValue1 >> ((uint8_t)localVar_14 & 0x1f)) << ((uint8_t)localVar_8 & 0x1f);
            charPtr6[1] = (char)(uintValue1 >> ((uint8_t)localVar_1c & 0x1f)) << ((uint8_t)localVar_c & 0x1f);
            charPtr5 = charPtr6 + 3;
            intValue3 = intValue3 + 1;
            charPtr6[2] = (char)(uintValue1 >> ((uint8_t)localVar_18 & 0x1f)) << ((uint8_t)localVar_10 & 0x1f);
            charPtr6 = charPtr5;
          } while (intValue3 < localVar_98);
        }
        param1 = param1 + 1;
        localVar_80 = (uint32_t *)((int32_t)localVar_80 + localVar_94 + localVar_98 * -2);
      } while (param1 < localVar_9c);
    }
  }
  intValue3 = (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca100)) + 0x80))(globalData_005ca100,0);
  if (intValue3 == 0) {
    return 0;
  }
  Game_DataSymbolLoad(localVar_4a4,string_Failed_to_unlock_framebuffer_00543880);
  errorString = DDraw_GetErrorString(intValue3);
  Error_Show((const char *)(uintptr_t)(string_s_DirectX_error_message_s_005422a4), localVar_4a4, errorString);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
