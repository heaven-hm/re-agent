/*
 * Project I.G.I. (2000) - decompiled function 00494970
 *
 * Name      : Display_FailedToLockFramebuf
 * Module    : display
 * Signature : void Display_FailedToLockFramebuf(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.333, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "display.h"

void Display_FailedToLockFramebuf(int32_t parameter1)
{
  uint16_t unsignedValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  char *codePointer5;
  char *codePointer6;
  uint8_t localValue_4a4 [1024];
  uint32_t localValue_a4 [2];
  int32_t localValue_9c;
  int32_t localValue_98;
  int32_t localValue_94;
  uint32_t *localValue_80;
  uint8_t localValue_58;
  int32_t localValue_50;
  uint32_t localValue_4c;
  uint32_t localValue_48;
  uint32_t localValue_44;
  int32_t localValue_28;
  int32_t localValue_24;
  int32_t localValue_20;
  int32_t localValue_1c;
  int32_t localValue_18;
  int32_t localValue_14;
  int32_t localValue_10;
  int32_t localValue_c;
  int32_t localValue_8;

  localValue_a4[0] = 0x7c;
  integerValue3 = (**(CodePointer **)(*globalData_005ca100 + 100))(globalData_005ca100,0,localValue_a4,1,0);
  if (integerValue3 != 0) {
    Game_DataSymbolLoad(localValue_4a4,string_Failed_to_lock_framebuffer_005438bc);
    unsignedValue4 = DDraw_GetErrorString(integerValue3);
    Error_Show(string_s_DirectX_error_message_s_005422a4,localValue_4a4,unsignedValue4);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  localValue_18 = 0;
  if (localValue_4c != 0) {
    for (; (localValue_4c >> localValue_18 & 1) == 0; localValue_18 = localValue_18 + 1) {
    }
  }
  localValue_1c = 0;
  if (localValue_48 != 0) {
    for (; (localValue_48 >> localValue_1c & 1) == 0; localValue_1c = localValue_1c + 1) {
    }
  }
  localValue_14 = 0;
  if (localValue_44 != 0) {
    for (; (localValue_44 >> localValue_14 & 1) == 0; localValue_14 = localValue_14 + 1) {
    }
  }
  localValue_10 = 0x1f;
  if (localValue_4c != 0) {
    for (; localValue_4c >> localValue_10 == 0; localValue_10 = localValue_10 + -1) {
    }
  }
  localValue_c = 0x1f;
  if (localValue_48 != 0) {
    for (; localValue_48 >> localValue_c == 0; localValue_c = localValue_c + -1) {
    }
  }
  localValue_8 = 0x1f;
  if (localValue_44 != 0) {
    for (; localValue_44 >> localValue_8 == 0; localValue_8 = localValue_8 + -1) {
    }
  }
  localValue_24 = (localValue_10 - localValue_18) + 1;
  localValue_20 = (localValue_c - localValue_1c) + 1;
  localValue_28 = (localValue_8 - localValue_14) + 1;
  codePointer5 = *(char **)(parameter1 + 0xc);
  if ((localValue_58 & 0x40) == 0) {
    Error_Show(string_Invalid_framebuffer_format_005438a0);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  if (localValue_50 == 0x20) {
    parameter1 = 0;
    if (0 < localValue_9c) {
      do {
        integerValue3 = 0;
        if (0 < localValue_98) {
          localValue_8 = 8 - localValue_28;
          localValue_c = 8 - localValue_20;
          localValue_10 = 8 - localValue_24;
          codePointer6 = codePointer5;
          do {
            unsignedValue2 = *localValue_80;
            localValue_80 = localValue_80 + 1;
            *codePointer6 = (char)(unsignedValue2 >> ((uint8_t)localValue_14 & 0x1f)) << ((uint8_t)localValue_8 & 0x1f);
            codePointer6[1] = (char)(unsignedValue2 >> ((uint8_t)localValue_1c & 0x1f)) << ((uint8_t)localValue_c & 0x1f);
            codePointer5 = codePointer6 + 3;
            integerValue3 = integerValue3 + 1;
            codePointer6[2] = (char)(unsignedValue2 >> ((uint8_t)localValue_18 & 0x1f)) << ((uint8_t)localValue_10 & 0x1f);
            codePointer6 = codePointer5;
          } while (integerValue3 < localValue_98);
        }
        parameter1 = parameter1 + 1;
        localValue_80 = (uint32_t *)((int32_t)localValue_80 + localValue_94 + localValue_98 * -4);
      } while (parameter1 < localValue_9c);
    }
  }
  else {
    if (localValue_50 != 0x10) {
      Error_Show(string_Invalid_framebuffer_format_005438a0);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    parameter1 = 0;
    if (0 < localValue_9c) {
      do {
        integerValue3 = 0;
        if (0 < localValue_98) {
          localValue_8 = 8 - localValue_28;
          localValue_c = 8 - localValue_20;
          localValue_10 = 8 - localValue_24;
          codePointer6 = codePointer5;
          do {
            unsignedValue1 = (uint16_t)*localValue_80;
            localValue_80 = (uint32_t *)((int32_t)localValue_80 + 2);
            *codePointer6 = (char)(unsignedValue1 >> ((uint8_t)localValue_14 & 0x1f)) << ((uint8_t)localValue_8 & 0x1f);
            codePointer6[1] = (char)(unsignedValue1 >> ((uint8_t)localValue_1c & 0x1f)) << ((uint8_t)localValue_c & 0x1f);
            codePointer5 = codePointer6 + 3;
            integerValue3 = integerValue3 + 1;
            codePointer6[2] = (char)(unsignedValue1 >> ((uint8_t)localValue_18 & 0x1f)) << ((uint8_t)localValue_10 & 0x1f);
            codePointer6 = codePointer5;
          } while (integerValue3 < localValue_98);
        }
        parameter1 = parameter1 + 1;
        localValue_80 = (uint32_t *)((int32_t)localValue_80 + localValue_94 + localValue_98 * -2);
      } while (parameter1 < localValue_9c);
    }
  }
  integerValue3 = (**(CodePointer **)(*globalData_005ca100 + 0x80))(globalData_005ca100,0);
  if (integerValue3 == 0) {
    return;
  }
  Game_DataSymbolLoad(localValue_4a4,string_Failed_to_unlock_framebuffer_00543880);
  unsignedValue4 = DDraw_GetErrorString(integerValue3);
  Error_Show(string_s_DirectX_error_message_s_005422a4,localValue_4a4,unsignedValue4);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
