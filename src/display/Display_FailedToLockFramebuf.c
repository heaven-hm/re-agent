/*
 * Project I.G.I. (2000) - decompiled function 00494970
 *
 * Name      : Display_FailedToLockFramebuf
 * Module    : display
 * Signature : uint32_t Display_FailedToLockFramebuf(int32_t arg1)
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

uint32_t Display_FailedToLockFramebuf(int32_t arg1)
{
  uint16_t uVal1;
  uint32_t uVal2;
  int32_t iVal3;
  uint32_t uVal4;
  char * cPtr5;
  char * cPtr6;
  uint8_t local_4a4 [1024];
  uint32_t local_a4 [2];
  int32_t local_9c;
  int32_t local_98;
  int32_t local_94;
  uint32_t * local_80;
  uint8_t local_58;
  int32_t local_50;
  uint32_t local_4c;
  uint32_t local_48;
  uint32_t local_44;
  int32_t local_28;
  int32_t local_24;
  int32_t local_20;
  int32_t local_1c;
  int32_t local_18;
  int32_t local_14;
  int32_t local_10;
  int32_t local_c;
  int32_t local_8;

  local_a4[0] = 0x7c;
  iVal3 = (**(CodePointer **)(*globalData_005ca100 + 100))(globalData_005ca100,0,local_a4,1,0);
  if (iVal3 != 0) {
    Game_DataSymbolLoad(local_4a4,string_Failed_to_lock_framebuffer_005438bc);
    uVal4 = DDraw_GetErrorString(iVal3);
    Error_Show(string_s_DirectX_error_message_s_005422a4,local_4a4,uVal4);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  local_18 = 0;
  if (local_4c != 0) {
    for (; (local_4c >> local_18 & 1) == 0; local_18 = local_18 + 1) {
    }
  }
  local_1c = 0;
  if (local_48 != 0) {
    for (; (local_48 >> local_1c & 1) == 0; local_1c = local_1c + 1) {
    }
  }
  local_14 = 0;
  if (local_44 != 0) {
    for (; (local_44 >> local_14 & 1) == 0; local_14 = local_14 + 1) {
    }
  }
  local_10 = 0x1f;
  if (local_4c != 0) {
    for (; local_4c >> local_10 == 0; local_10 = local_10 + -1) {
    }
  }
  local_c = 0x1f;
  if (local_48 != 0) {
    for (; local_48 >> local_c == 0; local_c = local_c + -1) {
    }
  }
  local_8 = 0x1f;
  if (local_44 != 0) {
    for (; local_44 >> local_8 == 0; local_8 = local_8 + -1) {
    }
  }
  local_24 = (local_10 - local_18) + 1;
  local_20 = (local_c - local_1c) + 1;
  local_28 = (local_8 - local_14) + 1;
  cPtr5 = *(char **)(arg1 + 0xc);
  if ((local_58 & 0x40) == 0) {
    Error_Show(string_Invalid_framebuffer_format_005438a0);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  if (local_50 == 0x20) {
    arg1 = 0;
    if (0 < local_9c) {
      do {
        iVal3 = 0;
        if (0 < local_98) {
          local_8 = 8 - local_28;
          local_c = 8 - local_20;
          local_10 = 8 - local_24;
          cPtr6 = cPtr5;
          do {
            uVal2 = *local_80;
            local_80 = local_80 + 1;
            *cPtr6 = (char)(uVal2 >> ((uint8_t)local_14 & 0x1f)) << ((uint8_t)local_8 & 0x1f);
            cPtr6[1] = (char)(uVal2 >> ((uint8_t)local_1c & 0x1f)) << ((uint8_t)local_c & 0x1f);
            cPtr5 = cPtr6 + 3;
            iVal3 = iVal3 + 1;
            cPtr6[2] = (char)(uVal2 >> ((uint8_t)local_18 & 0x1f)) << ((uint8_t)local_10 & 0x1f);
            cPtr6 = cPtr5;
          } while (iVal3 < local_98);
        }
        arg1 = arg1 + 1;
        local_80 = (uint32_t *)((int32_t)local_80 + local_94 + local_98 * -4);
      } while (arg1 < local_9c);
    }
  }
  else {
    if (local_50 != 0x10) {
      Error_Show(string_Invalid_framebuffer_format_005438a0);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    arg1 = 0;
    if (0 < local_9c) {
      do {
        iVal3 = 0;
        if (0 < local_98) {
          local_8 = 8 - local_28;
          local_c = 8 - local_20;
          local_10 = 8 - local_24;
          cPtr6 = cPtr5;
          do {
            uVal1 = (uint16_t)*local_80;
            local_80 = (uint32_t *)((int32_t)local_80 + 2);
            *cPtr6 = (char)(uVal1 >> ((uint8_t)local_14 & 0x1f)) << ((uint8_t)local_8 & 0x1f);
            cPtr6[1] = (char)(uVal1 >> ((uint8_t)local_1c & 0x1f)) << ((uint8_t)local_c & 0x1f);
            cPtr5 = cPtr6 + 3;
            iVal3 = iVal3 + 1;
            cPtr6[2] = (char)(uVal1 >> ((uint8_t)local_18 & 0x1f)) << ((uint8_t)local_10 & 0x1f);
            cPtr6 = cPtr5;
          } while (iVal3 < local_98);
        }
        arg1 = arg1 + 1;
        local_80 = (uint32_t *)((int32_t)local_80 + local_94 + local_98 * -2);
      } while (arg1 < local_9c);
    }
  }
  iVal3 = (**(CodePointer **)(*globalData_005ca100 + 0x80))(globalData_005ca100,0);
  if (iVal3 == 0) {
    return;
  }
  Game_DataSymbolLoad(local_4a4,string_Failed_to_unlock_framebuffer_00543880);
  uVal4 = DDraw_GetErrorString(iVal3);
  Error_Show(string_s_DirectX_error_message_s_005422a4,local_4a4,uVal4);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
