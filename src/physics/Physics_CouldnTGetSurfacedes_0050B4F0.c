/*
 * Project I.G.I. (2000) - decompiled function 0050B4F0
 *
 * Name      : Physics_CouldnTGetSurfacedes
 * Module    : physics
 * Signature : uint32_t Physics_CouldnTGetSurfacedes(int32_t *arg1, int32_t arg2, int32_t arg3, uint32_t *arg4, int32_t arg5, uint32_t *arg6)
 * Evidence  : CFG gate PASS, structural score 0.333, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

uint32_t Physics_CouldnTGetSurfacedes(int32_t *arg1, int32_t arg2, int32_t arg3, uint32_t *arg4, int32_t arg5, uint32_t *arg6)
{
  uint16_t uVal1;
  uint8_t bVal2;
  int32_t iVal3;
  uint32_t uVal4;
  uint8_t bVal5;
  uint8_t bVal11;
  uint8_t bVal10;
  uint8_t bVal9;
  uint8_t bVal8;
  uint8_t bVal7;
  uint8_t bVal6;
  uint32_t uVal12;
  int32_t iVal13;
  uint32_t * uPtr14;
  int32_t * ptrVal15;
  uint32_t * uPtr16;
  uint32_t * uPtr17;
  uint32_t * uPtr18;
  uint8_t local_530 [1024];
  int32_t local_130 [4];
  int32_t local_120;
  uint32_t * local_10c;
  uint32_t local_e8 [8];
  uint32_t local_c8;
  uint32_t local_b4 [18];
  uint32_t local_6c;
  uint8_t local_68;
  int32_t local_60;
  uint32_t local_5c;
  uint32_t local_58;
  uint32_t local_54;
  uint32_t local_50;
  uint32_t * local_38;
  int32_t local_34;
  int32_t local_30;
  int32_t local_2c;
  int32_t local_28;
  uint32_t * local_24;
  uint32_t * local_20;
  int32_t local_1c;
  int32_t local_18;
  int32_t local_14;
  int32_t local_10;
  int32_t local_c;
  int32_t * local_8;

  local_b4[0] = 0x7c;
  iVal3 = (**(CodePointer **)(*arg1 + 0x58))(arg1,local_b4);
  if (iVal3 != 0) {
    Game_DataSymbolLoad(local_530,string_Couldn_t_get_surfacedesc_0054eb20);
    uVal4 = DDraw_GetErrorString(iVal3);
    Error_Show(string_s_DirectX_error_message_s_005422a4,local_530,uVal4);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  ptrVal15 = local_130;
  for (iVal3 = 0x1f; iVal3 != 0; iVal3 = iVal3 + -1) {
    *ptrVal15 = 0;
    ptrVal15 = ptrVal15 + 1;
  }
  local_130[0] = 0x7c;
  local_130[2] = arg3;
  local_130[1] = 0x1007;
  local_130[3] = arg2;
  local_c8 = 0x1800;
  uPtr14 = &local_6c;
  uPtr16 = local_e8;
  for (iVal3 = 8; iVal3 != 0; iVal3 = iVal3 + -1) {
    *uPtr16 = *uPtr14;
    uPtr14 = uPtr14 + 1;
    uPtr16 = uPtr16 + 1;
  }
  iVal3 = (**(CodePointer **)(*globalData_005ca10c + 0x18))(globalData_005ca10c,local_130,&local_8,0);
  if (iVal3 != 0) {
    Game_DataSymbolLoad(local_530,string_Couldn_t_create_surface_0054eb08);
    uVal4 = DDraw_GetErrorString(iVal3);
    Error_Show(string_s_DirectX_error_message_s_005422a4,local_530,uVal4);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  iVal3 = (**(CodePointer **)(*local_8 + 100))(local_8,0,local_130,1,0);
  if (iVal3 != 0) {
    Game_DataSymbolLoad(local_530,string_Couldn_t_lock_surface_0054eaf0);
    uVal4 = DDraw_GetErrorString(iVal3);
    Error_Show(string_s_DirectX_error_message_s_005422a4,local_530,uVal4);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  local_38 = local_10c;
  if (local_50 == 0) {
    local_34 = 0;
    local_10 = 0;
  }
  else {
    local_34 = 0;
    if (local_50 != 0) {
      for (; (local_50 >> local_34 & 1) == 0; local_34 = local_34 + 1) {
      }
    }
    iVal3 = 0x1f;
    if (local_50 != 0) {
      for (; local_50 >> iVal3 == 0; iVal3 = iVal3 + -1) {
      }
    }
    local_10 = (iVal3 - local_34) + 1;
  }
  local_30 = 0;
  if (local_5c != 0) {
    for (; (local_5c >> local_30 & 1) == 0; local_30 = local_30 + 1) {
    }
  }
  local_2c = 0;
  if (local_58 != 0) {
    for (; (local_58 >> local_2c & 1) == 0; local_2c = local_2c + 1) {
    }
  }
  local_28 = 0;
  if (local_54 != 0) {
    for (; (local_54 >> local_28 & 1) == 0; local_28 = local_28 + 1) {
    }
  }
  iVal3 = 0x1f;
  if (local_5c != 0) {
    for (; local_5c >> iVal3 == 0; iVal3 = iVal3 + -1) {
    }
  }
  iVal13 = 0x1f;
  if (local_58 != 0) {
    for (; local_58 >> iVal13 == 0; iVal13 = iVal13 + -1) {
    }
  }
  local_c = 0x1f;
  if (local_54 != 0) {
    for (; local_54 >> local_c == 0; local_c = local_c + -1) {
    }
  }
  local_10 = 0x20 - local_10;
  local_1c = (local_2c - iVal13) + 0xf;
  bVal2 = (uint8_t)local_30;
  local_18 = (local_28 - local_c) + 7;
  bVal5 = (bVal2 - (char)iVal3) + 0x17;
  if ((local_68 & 0x40) == 0) {
    Error_Show(string_Invalid_texture_format_0054ead8);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  bVal6 = (uint8_t)local_18;
  bVal7 = (uint8_t)local_28;
  bVal8 = (uint8_t)local_1c;
  bVal9 = (uint8_t)local_2c;
  bVal10 = (uint8_t)local_10;
  bVal11 = (uint8_t)local_34;
  if (local_60 == 0x20) {
    if ((((local_5c == 0xff0000) && (local_58 == 0xff00)) && (local_54 == 0xff)) &&
       (((arg5 == arg2 && (arg6 == (uint32_t *)arg3)) && (local_120 == arg2 * 4)))) {
      for (uVal12 = arg2 * arg3 & 0x3fffffff; uVal12 != 0; uVal12 = uVal12 - 1) {
        *local_10c = *arg4;
        arg4 = arg4 + 1;
        local_10c = local_10c + 1;
      }
      for (iVal3 = 0; iVal3 != 0; iVal3 = iVal3 + -1) {
        *(char *)local_10c = (char)*arg4;
        arg4 = (uint32_t *)((int32_t)arg4 + 1);
        local_10c = (uint32_t *)((int32_t)local_10c + 1);
      }
    }
    else {
      local_c = 0;
      if (0 < (int32_t)arg6) {
        local_24 = arg4;
        do {
          local_20 = local_24;
          uPtr17 = (uint32_t *)(local_c * local_120 + (int32_t)local_10c);
          if (0 < arg5) {
            uPtr18 = uPtr17;
            local_14 = arg5;
            do {
              uPtr17 = uPtr18 + 1;
              uVal12 = *local_20;
              *uPtr18 = ((uVal12 & 0xff) >> (bVal6 & 0x1f)) << (bVal7 & 0x1f) |
                         ((uVal12 & 0xff0000) >> (bVal5 & 0x1f)) << (bVal2 & 0x1f) |
                         ((uVal12 & 0xff00) >> (bVal8 & 0x1f)) << (bVal9 & 0x1f) |
                         ((uVal12 & 0xff000000) >> (bVal10 & 0x1f)) << (bVal11 & 0x1f);
              local_20 = local_20 + 1;
              local_14 = local_14 + -1;
              uPtr18 = uPtr17;
            } while (local_14 != 0);
            local_14 = 0;
          }
          uVal12 = uPtr17[-1];
          if (arg5 < arg2) {
            for (iVal3 = arg2 - arg5; iVal3 != 0; iVal3 = iVal3 + -1) {
              *uPtr17 = uVal12;
              uPtr17 = uPtr17 + 1;
            }
          }
          local_c = local_c + 1;
          local_24 = local_24 + arg5;
        } while (local_c < (int32_t)arg6);
      }
      local_c = (int32_t)arg6;
      if ((int32_t)arg6 < arg3) {
        iVal3 = (int32_t)arg6 + -1;
        do {
          uPtr17 = (uint32_t *)(local_c * local_120 + (int32_t)local_10c);
          if (0 < arg5) {
            uPtr18 = uPtr17;
            arg6 = arg4 + iVal3 * arg5;
            local_14 = arg5;
            do {
              uPtr17 = uPtr18 + 1;
              uVal12 = *arg6;
              *uPtr18 = ((uVal12 & 0xff) >> (bVal6 & 0x1f)) << (bVal7 & 0x1f) |
                         ((uVal12 & 0xff0000) >> (bVal5 & 0x1f)) << (bVal2 & 0x1f) |
                         ((uVal12 & 0xff00) >> (bVal8 & 0x1f)) << (bVal9 & 0x1f) |
                         ((uVal12 & 0xff000000) >> (bVal10 & 0x1f)) << (bVal11 & 0x1f);
              arg6 = arg6 + 1;
              local_14 = local_14 + -1;
              uPtr18 = uPtr17;
            } while (local_14 != 0);
            local_14 = 0;
          }
          uVal12 = uPtr17[-1];
          if (arg5 < arg2) {
            for (iVal13 = arg2 - arg5; iVal13 != 0; iVal13 = iVal13 + -1) {
              *uPtr17 = uVal12;
              uPtr17 = uPtr17 + 1;
            }
          }
          local_c = local_c + 1;
        } while (local_c < arg3);
      }
    }
  }
  else {
    if (local_60 != 0x10) {
      Error_Show(string_Invalid_texture_format_0054ead8);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    local_c = 0;
    if (0 < (int32_t)arg6) {
      local_20 = arg4;
      do {
        local_24 = local_20;
        uPtr17 = (uint32_t *)(local_c * local_120 + (int32_t)local_10c);
        if (0 < arg5) {
          uPtr18 = uPtr17;
          local_14 = arg5;
          do {
            uPtr17 = (uint32_t *)((int32_t)uPtr18 + 2);
            uVal12 = *local_24;
            *(uint16_t *)uPtr18 =
                 (uint16_t)(((uVal12 & 0xff) >> (bVal6 & 0x1f)) << (bVal7 & 0x1f)) |
                 (uint16_t)(((uVal12 & 0xff0000) >> (bVal5 & 0x1f)) << (bVal2 & 0x1f)) |
                 (uint16_t)(((uVal12 & 0xff00) >> (bVal8 & 0x1f)) << (bVal9 & 0x1f)) |
                 (uint16_t)(((uVal12 & 0xff000000) >> (bVal10 & 0x1f)) << (bVal11 & 0x1f));
            local_24 = local_24 + 1;
            local_14 = local_14 + -1;
            uPtr18 = uPtr17;
          } while (local_14 != 0);
          local_14 = 0;
        }
        uVal1 = *(uint16_t *)((int32_t)uPtr17 + -2);
        if (arg5 < arg2) {
          for (uVal12 = (uint32_t)(arg2 - arg5) >> 1; uVal12 != 0; uVal12 = uVal12 - 1) {
            *uPtr17 = ((uint32_t)(((uint64_t)(uVal1) << 16) | ((uint64_t)(uVal1) & 0xFFFFULL)));
            uPtr17 = uPtr17 + 1;
          }
          for (uVal12 = (uint32_t)((arg2 - arg5 & 1U) != 0); uVal12 != 0; uVal12 = uVal12 - 1) {
            *(uint16_t *)uPtr17 = uVal1;
            uPtr17 = (uint32_t *)((int32_t)uPtr17 + 2);
          }
        }
        local_c = local_c + 1;
        local_20 = local_20 + arg5;
      } while (local_c < (int32_t)arg6);
    }
    local_c = (int32_t)arg6;
    if ((int32_t)arg6 < arg3) {
      iVal3 = (int32_t)arg6 + -1;
      do {
        uPtr17 = (uint32_t *)(local_c * local_120 + (int32_t)local_10c);
        if (0 < arg5) {
          uPtr18 = uPtr17;
          arg6 = arg4 + iVal3 * arg5;
          local_14 = arg5;
          do {
            uPtr17 = (uint32_t *)((int32_t)uPtr18 + 2);
            uVal12 = *arg6;
            *(uint16_t *)uPtr18 =
                 (uint16_t)(((uVal12 & 0xff) >> (bVal6 & 0x1f)) << (bVal7 & 0x1f)) |
                 (uint16_t)(((uVal12 & 0xff0000) >> (bVal5 & 0x1f)) << (bVal2 & 0x1f)) |
                 (uint16_t)(((uVal12 & 0xff00) >> (bVal8 & 0x1f)) << (bVal9 & 0x1f)) |
                 (uint16_t)(((uVal12 & 0xff000000) >> (bVal10 & 0x1f)) << (bVal11 & 0x1f));
            arg6 = arg6 + 1;
            local_14 = local_14 + -1;
            uPtr18 = uPtr17;
          } while (local_14 != 0);
          local_14 = 0;
        }
        uVal1 = *(uint16_t *)((int32_t)uPtr17 + -2);
        if (arg5 < arg2) {
          for (uVal12 = (uint32_t)(arg2 - arg5) >> 1; uVal12 != 0; uVal12 = uVal12 - 1) {
            *uPtr17 = ((uint32_t)(((uint64_t)(uVal1) << 16) | ((uint64_t)(uVal1) & 0xFFFFULL)));
            uPtr17 = uPtr17 + 1;
          }
          for (uVal12 = (uint32_t)((arg2 - arg5 & 1U) != 0); uVal12 != 0; uVal12 = uVal12 - 1) {
            *(uint16_t *)uPtr17 = uVal1;
            uPtr17 = (uint32_t *)((int32_t)uPtr17 + 2);
          }
        }
        local_c = local_c + 1;
      } while (local_c < arg3);
    }
  }
  iVal3 = (**(CodePointer **)(*local_8 + 0x80))(local_8,0);
  if (iVal3 != 0) {
    Game_DataSymbolLoad(local_530,string_Couldn_t_unlock_surface_0054eac0);
    uVal4 = DDraw_GetErrorString(iVal3);
    Error_Show(string_s_DirectX_error_message_s_005422a4,local_530,uVal4);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  iVal3 = (**(CodePointer **)(*arg1 + 0x14))(arg1,0,local_8,0,0x1000000,0);
  if (iVal3 == 0) {
    (**(CodePointer **)(*local_8 + 8))(local_8);
    return;
  }
  Game_DataSymbolLoad(local_530,string_Couldn_t_blit_surface_0054eaa8);
  uVal4 = DDraw_GetErrorString(iVal3);
  Error_Show(string_s_DirectX_error_message_s_005422a4,local_530,uVal4);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
