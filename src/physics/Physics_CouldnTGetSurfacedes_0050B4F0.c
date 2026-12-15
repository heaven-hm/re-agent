/*
 * Project I.G.I. (2000) - decompiled function 0050B4F0
 *
 * Name      : Physics_CouldnTGetSurfacedes
 * Module    : physics
 * Signature : void Physics_CouldnTGetSurfacedes (int32_t *parameter1,int32_t parameter2,int32_t parameter3,uint32_t *parameter4,int32_t parameter5,uint32_t *parameter6)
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

void Physics_CouldnTGetSurfacedes (int32_t *parameter1,int32_t parameter2,int32_t parameter3,uint32_t *parameter4,int32_t parameter5,uint32_t *parameter6)
{
  uint16_t unsignedValue1;
  uint8_t byteValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  uint8_t byteValue5;
  uint8_t byteValue11;
  uint8_t byteValue10;
  uint8_t byteValue9;
  uint8_t byteValue8;
  uint8_t byteValue7;
  uint8_t byteValue6;
  uint32_t unsignedValue12;
  int32_t integerValue13;
  uint32_t *unsignedPointer14;
  int32_t *pointerValue15;
  uint32_t *unsignedPointer16;
  uint32_t *unsignedPointer17;
  uint32_t *unsignedPointer18;
  uint8_t localValue_530 [1024];
  int32_t localValue_130 [4];
  int32_t localValue_120;
  uint32_t *localValue_10c;
  uint32_t localValue_e8 [8];
  uint32_t localValue_c8;
  uint32_t localValue_b4 [18];
  uint32_t localValue_6c;
  uint8_t localValue_68;
  int32_t localValue_60;
  uint32_t localValue_5c;
  uint32_t localValue_58;
  uint32_t localValue_54;
  uint32_t localValue_50;
  uint32_t *localValue_38;
  int32_t localValue_34;
  int32_t localValue_30;
  int32_t localValue_2c;
  int32_t localValue_28;
  uint32_t *localValue_24;
  uint32_t *localValue_20;
  int32_t localValue_1c;
  int32_t localValue_18;
  int32_t localValue_14;
  int32_t localValue_10;
  int32_t localValue_c;
  int32_t *localValue_8;

  localValue_b4[0] = 0x7c;
  integerValue3 = (**(CodePointer **)(*parameter1 + 0x58))(parameter1,localValue_b4);
  if (integerValue3 != 0) {
    Game_DataSymbolLoad(localValue_530,string_Couldn_t_get_surfacedesc_0054eb20);
    unsignedValue4 = DDraw_GetErrorString(integerValue3);
    Error_Show(string_s_DirectX_error_message_s_005422a4,localValue_530,unsignedValue4);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  pointerValue15 = localValue_130;
  for (integerValue3 = 0x1f; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *pointerValue15 = 0;
    pointerValue15 = pointerValue15 + 1;
  }
  localValue_130[0] = 0x7c;
  localValue_130[2] = parameter3;
  localValue_130[1] = 0x1007;
  localValue_130[3] = parameter2;
  localValue_c8 = 0x1800;
  unsignedPointer14 = &localValue_6c;
  unsignedPointer16 = localValue_e8;
  for (integerValue3 = 8; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *unsignedPointer16 = *unsignedPointer14;
    unsignedPointer14 = unsignedPointer14 + 1;
    unsignedPointer16 = unsignedPointer16 + 1;
  }
  integerValue3 = (**(CodePointer **)(*globalData_005ca10c + 0x18))(globalData_005ca10c,localValue_130,&localValue_8,0);
  if (integerValue3 != 0) {
    Game_DataSymbolLoad(localValue_530,string_Couldn_t_create_surface_0054eb08);
    unsignedValue4 = DDraw_GetErrorString(integerValue3);
    Error_Show(string_s_DirectX_error_message_s_005422a4,localValue_530,unsignedValue4);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  integerValue3 = (**(CodePointer **)(*localValue_8 + 100))(localValue_8,0,localValue_130,1,0);
  if (integerValue3 != 0) {
    Game_DataSymbolLoad(localValue_530,string_Couldn_t_lock_surface_0054eaf0);
    unsignedValue4 = DDraw_GetErrorString(integerValue3);
    Error_Show(string_s_DirectX_error_message_s_005422a4,localValue_530,unsignedValue4);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  localValue_38 = localValue_10c;
  if (localValue_50 == 0) {
    localValue_34 = 0;
    localValue_10 = 0;
  }
  else {
    localValue_34 = 0;
    if (localValue_50 != 0) {
      for (; (localValue_50 >> localValue_34 & 1) == 0; localValue_34 = localValue_34 + 1) {
      }
    }
    integerValue3 = 0x1f;
    if (localValue_50 != 0) {
      for (; localValue_50 >> integerValue3 == 0; integerValue3 = integerValue3 + -1) {
      }
    }
    localValue_10 = (integerValue3 - localValue_34) + 1;
  }
  localValue_30 = 0;
  if (localValue_5c != 0) {
    for (; (localValue_5c >> localValue_30 & 1) == 0; localValue_30 = localValue_30 + 1) {
    }
  }
  localValue_2c = 0;
  if (localValue_58 != 0) {
    for (; (localValue_58 >> localValue_2c & 1) == 0; localValue_2c = localValue_2c + 1) {
    }
  }
  localValue_28 = 0;
  if (localValue_54 != 0) {
    for (; (localValue_54 >> localValue_28 & 1) == 0; localValue_28 = localValue_28 + 1) {
    }
  }
  integerValue3 = 0x1f;
  if (localValue_5c != 0) {
    for (; localValue_5c >> integerValue3 == 0; integerValue3 = integerValue3 + -1) {
    }
  }
  integerValue13 = 0x1f;
  if (localValue_58 != 0) {
    for (; localValue_58 >> integerValue13 == 0; integerValue13 = integerValue13 + -1) {
    }
  }
  localValue_c = 0x1f;
  if (localValue_54 != 0) {
    for (; localValue_54 >> localValue_c == 0; localValue_c = localValue_c + -1) {
    }
  }
  localValue_10 = 0x20 - localValue_10;
  localValue_1c = (localValue_2c - integerValue13) + 0xf;
  byteValue2 = (uint8_t)localValue_30;
  localValue_18 = (localValue_28 - localValue_c) + 7;
  byteValue5 = (byteValue2 - (char)integerValue3) + 0x17;
  if ((localValue_68 & 0x40) == 0) {
    Error_Show(string_Invalid_texture_format_0054ead8);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  byteValue6 = (uint8_t)localValue_18;
  byteValue7 = (uint8_t)localValue_28;
  byteValue8 = (uint8_t)localValue_1c;
  byteValue9 = (uint8_t)localValue_2c;
  byteValue10 = (uint8_t)localValue_10;
  byteValue11 = (uint8_t)localValue_34;
  if (localValue_60 == 0x20) {
    if ((((localValue_5c == 0xff0000) && (localValue_58 == 0xff00)) && (localValue_54 == 0xff)) &&
       (((parameter5 == parameter2 && (parameter6 == (uint32_t *)parameter3)) && (localValue_120 == parameter2 * 4)))) {
      for (unsignedValue12 = parameter2 * parameter3 & 0x3fffffff; unsignedValue12 != 0; unsignedValue12 = unsignedValue12 - 1) {
        *localValue_10c = *parameter4;
        parameter4 = parameter4 + 1;
        localValue_10c = localValue_10c + 1;
      }
      for (integerValue3 = 0; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
        *(char *)localValue_10c = (char)*parameter4;
        parameter4 = (uint32_t *)((int32_t)parameter4 + 1);
        localValue_10c = (uint32_t *)((int32_t)localValue_10c + 1);
      }
    }
    else {
      localValue_c = 0;
      if (0 < (int32_t)parameter6) {
        localValue_24 = parameter4;
        do {
          localValue_20 = localValue_24;
          unsignedPointer17 = (uint32_t *)(localValue_c * localValue_120 + (int32_t)localValue_10c);
          if (0 < parameter5) {
            unsignedPointer18 = unsignedPointer17;
            localValue_14 = parameter5;
            do {
              unsignedPointer17 = unsignedPointer18 + 1;
              unsignedValue12 = *localValue_20;
              *unsignedPointer18 = ((unsignedValue12 & 0xff) >> (byteValue6 & 0x1f)) << (byteValue7 & 0x1f) |
                         ((unsignedValue12 & 0xff0000) >> (byteValue5 & 0x1f)) << (byteValue2 & 0x1f) |
                         ((unsignedValue12 & 0xff00) >> (byteValue8 & 0x1f)) << (byteValue9 & 0x1f) |
                         ((unsignedValue12 & 0xff000000) >> (byteValue10 & 0x1f)) << (byteValue11 & 0x1f);
              localValue_20 = localValue_20 + 1;
              localValue_14 = localValue_14 + -1;
              unsignedPointer18 = unsignedPointer17;
            } while (localValue_14 != 0);
            localValue_14 = 0;
          }
          unsignedValue12 = unsignedPointer17[-1];
          if (parameter5 < parameter2) {
            for (integerValue3 = parameter2 - parameter5; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
              *unsignedPointer17 = unsignedValue12;
              unsignedPointer17 = unsignedPointer17 + 1;
            }
          }
          localValue_c = localValue_c + 1;
          localValue_24 = localValue_24 + parameter5;
        } while (localValue_c < (int32_t)parameter6);
      }
      localValue_c = (int32_t)parameter6;
      if ((int32_t)parameter6 < parameter3) {
        integerValue3 = (int32_t)parameter6 + -1;
        do {
          unsignedPointer17 = (uint32_t *)(localValue_c * localValue_120 + (int32_t)localValue_10c);
          if (0 < parameter5) {
            unsignedPointer18 = unsignedPointer17;
            parameter6 = parameter4 + integerValue3 * parameter5;
            localValue_14 = parameter5;
            do {
              unsignedPointer17 = unsignedPointer18 + 1;
              unsignedValue12 = *parameter6;
              *unsignedPointer18 = ((unsignedValue12 & 0xff) >> (byteValue6 & 0x1f)) << (byteValue7 & 0x1f) |
                         ((unsignedValue12 & 0xff0000) >> (byteValue5 & 0x1f)) << (byteValue2 & 0x1f) |
                         ((unsignedValue12 & 0xff00) >> (byteValue8 & 0x1f)) << (byteValue9 & 0x1f) |
                         ((unsignedValue12 & 0xff000000) >> (byteValue10 & 0x1f)) << (byteValue11 & 0x1f);
              parameter6 = parameter6 + 1;
              localValue_14 = localValue_14 + -1;
              unsignedPointer18 = unsignedPointer17;
            } while (localValue_14 != 0);
            localValue_14 = 0;
          }
          unsignedValue12 = unsignedPointer17[-1];
          if (parameter5 < parameter2) {
            for (integerValue13 = parameter2 - parameter5; integerValue13 != 0; integerValue13 = integerValue13 + -1) {
              *unsignedPointer17 = unsignedValue12;
              unsignedPointer17 = unsignedPointer17 + 1;
            }
          }
          localValue_c = localValue_c + 1;
        } while (localValue_c < parameter3);
      }
    }
  }
  else {
    if (localValue_60 != 0x10) {
      Error_Show(string_Invalid_texture_format_0054ead8);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    localValue_c = 0;
    if (0 < (int32_t)parameter6) {
      localValue_20 = parameter4;
      do {
        localValue_24 = localValue_20;
        unsignedPointer17 = (uint32_t *)(localValue_c * localValue_120 + (int32_t)localValue_10c);
        if (0 < parameter5) {
          unsignedPointer18 = unsignedPointer17;
          localValue_14 = parameter5;
          do {
            unsignedPointer17 = (uint32_t *)((int32_t)unsignedPointer18 + 2);
            unsignedValue12 = *localValue_24;
            *(uint16_t *)unsignedPointer18 =
                 (uint16_t)(((unsignedValue12 & 0xff) >> (byteValue6 & 0x1f)) << (byteValue7 & 0x1f)) |
                 (uint16_t)(((unsignedValue12 & 0xff0000) >> (byteValue5 & 0x1f)) << (byteValue2 & 0x1f)) |
                 (uint16_t)(((unsignedValue12 & 0xff00) >> (byteValue8 & 0x1f)) << (byteValue9 & 0x1f)) |
                 (uint16_t)(((unsignedValue12 & 0xff000000) >> (byteValue10 & 0x1f)) << (byteValue11 & 0x1f));
            localValue_24 = localValue_24 + 1;
            localValue_14 = localValue_14 + -1;
            unsignedPointer18 = unsignedPointer17;
          } while (localValue_14 != 0);
          localValue_14 = 0;
        }
        unsignedValue1 = *(uint16_t *)((int32_t)unsignedPointer17 + -2);
        if (parameter5 < parameter2) {
          for (unsignedValue12 = (uint32_t)(parameter2 - parameter5) >> 1; unsignedValue12 != 0; unsignedValue12 = unsignedValue12 - 1) {
            *unsignedPointer17 = ((uint32_t)(((uint64_t)(unsignedValue1) << 16) | ((uint64_t)(unsignedValue1) & 0xFFFFULL)));
            unsignedPointer17 = unsignedPointer17 + 1;
          }
          for (unsignedValue12 = (uint32_t)((parameter2 - parameter5 & 1U) != 0); unsignedValue12 != 0; unsignedValue12 = unsignedValue12 - 1) {
            *(uint16_t *)unsignedPointer17 = unsignedValue1;
            unsignedPointer17 = (uint32_t *)((int32_t)unsignedPointer17 + 2);
          }
        }
        localValue_c = localValue_c + 1;
        localValue_20 = localValue_20 + parameter5;
      } while (localValue_c < (int32_t)parameter6);
    }
    localValue_c = (int32_t)parameter6;
    if ((int32_t)parameter6 < parameter3) {
      integerValue3 = (int32_t)parameter6 + -1;
      do {
        unsignedPointer17 = (uint32_t *)(localValue_c * localValue_120 + (int32_t)localValue_10c);
        if (0 < parameter5) {
          unsignedPointer18 = unsignedPointer17;
          parameter6 = parameter4 + integerValue3 * parameter5;
          localValue_14 = parameter5;
          do {
            unsignedPointer17 = (uint32_t *)((int32_t)unsignedPointer18 + 2);
            unsignedValue12 = *parameter6;
            *(uint16_t *)unsignedPointer18 =
                 (uint16_t)(((unsignedValue12 & 0xff) >> (byteValue6 & 0x1f)) << (byteValue7 & 0x1f)) |
                 (uint16_t)(((unsignedValue12 & 0xff0000) >> (byteValue5 & 0x1f)) << (byteValue2 & 0x1f)) |
                 (uint16_t)(((unsignedValue12 & 0xff00) >> (byteValue8 & 0x1f)) << (byteValue9 & 0x1f)) |
                 (uint16_t)(((unsignedValue12 & 0xff000000) >> (byteValue10 & 0x1f)) << (byteValue11 & 0x1f));
            parameter6 = parameter6 + 1;
            localValue_14 = localValue_14 + -1;
            unsignedPointer18 = unsignedPointer17;
          } while (localValue_14 != 0);
          localValue_14 = 0;
        }
        unsignedValue1 = *(uint16_t *)((int32_t)unsignedPointer17 + -2);
        if (parameter5 < parameter2) {
          for (unsignedValue12 = (uint32_t)(parameter2 - parameter5) >> 1; unsignedValue12 != 0; unsignedValue12 = unsignedValue12 - 1) {
            *unsignedPointer17 = ((uint32_t)(((uint64_t)(unsignedValue1) << 16) | ((uint64_t)(unsignedValue1) & 0xFFFFULL)));
            unsignedPointer17 = unsignedPointer17 + 1;
          }
          for (unsignedValue12 = (uint32_t)((parameter2 - parameter5 & 1U) != 0); unsignedValue12 != 0; unsignedValue12 = unsignedValue12 - 1) {
            *(uint16_t *)unsignedPointer17 = unsignedValue1;
            unsignedPointer17 = (uint32_t *)((int32_t)unsignedPointer17 + 2);
          }
        }
        localValue_c = localValue_c + 1;
      } while (localValue_c < parameter3);
    }
  }
  integerValue3 = (**(CodePointer **)(*localValue_8 + 0x80))(localValue_8,0);
  if (integerValue3 != 0) {
    Game_DataSymbolLoad(localValue_530,string_Couldn_t_unlock_surface_0054eac0);
    unsignedValue4 = DDraw_GetErrorString(integerValue3);
    Error_Show(string_s_DirectX_error_message_s_005422a4,localValue_530,unsignedValue4);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  integerValue3 = (**(CodePointer **)(*parameter1 + 0x14))(parameter1,0,localValue_8,0,0x1000000,0);
  if (integerValue3 == 0) {
    (**(CodePointer **)(*localValue_8 + 8))(localValue_8);
    return;
  }
  Game_DataSymbolLoad(localValue_530,string_Couldn_t_blit_surface_0054eaa8);
  unsignedValue4 = DDraw_GetErrorString(integerValue3);
  Error_Show(string_s_DirectX_error_message_s_005422a4,localValue_530,unsignedValue4);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
