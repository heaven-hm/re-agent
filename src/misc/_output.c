/*
 * Project I.G.I. (2000) - decompiled function 004A7720
 *
 * Name      : _output
 * Module    : misc
 * Signature : int32_t _output(uint32_t parameter1,uint8_t *parameter2,uint32_t *parameter3)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : reference-placeholder-resolution (address-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

int32_t _output(uint32_t parameter1,uint8_t *parameter2,uint32_t *parameter3)
{
  uint8_t *bytePointer1;
  int16_t shortValue2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  uint8_t *unsignedPointer5;
  int16_t *shortPointer6;
  int32_t *pointerValue7;
  int32_t integerValue8;
  uint8_t byteValue9;
  int32_t integerValue10;
  uint64_t unsignedValue11;
  int64_t longValue12;
  uint8_t localValue_24c [511];
  uint8_t localValue_4d;
  uint32_t localValue_4c;
  uint32_t localValue_48;
  int32_t localValue_44;
  int32_t localValue_40;
  uint8_t localValue_3c [4];
  uint32_t localValue_38;
  int32_t localValue_34;
  int32_t localValue_30;
  int32_t localValue_2c;
  int32_t localValue_28;
  int32_t localValue_24;
  int32_t localValue_20;
  uint8_t localValue_1a;
  char localValue_19;
  int32_t localValue_18;
  int32_t localValue_14;
  uint8_t *localValue_10;
  int16_t *localValue_c;
  uint32_t localValue_8;

  localValue_34 = 0;
  byteValue9 = *parameter2;
  localValue_10 = (uint8_t *)0x0;
  localValue_18 = 0;
  if (byteValue9 != 0) {
    bytePointer1 = parameter2;
    while (parameter2 = bytePointer1 + 1, -1 < localValue_18) {
      if (((char)byteValue9 < ' ') || ('x' < (char)byteValue9)) {
        unsignedValue3 = 0;
      }
      else {
        unsignedValue3 = (uint8_t)"GAIsProcessorFeaturePresent"[(char)byteValue9 + 0x12] & 0xf;
      }
      localValue_34 = (int32_t)(char)(&globalData_00534680)[unsignedValue3 * 8 + localValue_34] >> 4;
      switch(localValue_34) {
      case 0:
switchTable_004a778e_caseD_0:
        localValue_28 = 0;
        if ((globalPointer_globalData_00544070[(uint32_t)byteValue9 * 2 + 1] & 0x80) != 0) {
          Unresolved_004A7E61((int32_t)(char)byteValue9,parameter1,&localValue_18);
          byteValue9 = *parameter2;
          parameter2 = bytePointer1 + 2;
        }
        Unresolved_004A7E61((int32_t)(char)byteValue9,parameter1,&localValue_18);
        break;
      case 1:
        localValue_14 = -1;
        localValue_38 = 0;
        localValue_2c = 0;
        localValue_24 = 0;
        localValue_20 = 0;
        localValue_8 = 0;
        localValue_28 = 0;
        break;
      case 2:
        if (byteValue9 == 0x20) {
          localValue_8 = localValue_8 | 2;
        }
        else if (byteValue9 == 0x23) {
          localValue_8 = localValue_8 | 0x80;
        }
        else if (byteValue9 == 0x2b) {
          localValue_8 = localValue_8 | 1;
        }
        else if (byteValue9 == 0x2d) {
          localValue_8 = localValue_8 | 4;
        }
        else if (byteValue9 == 0x30) {
          localValue_8 = localValue_8 | 8;
        }
        break;
      case 3:
        if (byteValue9 == 0x2a) {
          localValue_24 = Unresolved_004A7EFF(&parameter3);
          if (localValue_24 < 0) {
            localValue_8 = localValue_8 | 4;
            localValue_24 = -localValue_24;
          }
        }
        else {
          localValue_24 = (char)byteValue9 + -0x30 + localValue_24 * 10;
        }
        break;
      case 4:
        localValue_14 = 0;
        break;
      case 5:
        if (byteValue9 == 0x2a) {
          localValue_14 = Unresolved_004A7EFF(&parameter3);
          if (localValue_14 < 0) {
            localValue_14 = -1;
          }
        }
        else {
          localValue_14 = (char)byteValue9 + -0x30 + localValue_14 * 10;
        }
        break;
      case 6:
        if (byteValue9 == 0x49) {
          if ((*parameter2 != 0x36) || (bytePointer1[2] != 0x34)) {
            localValue_34 = 0;
            goto switchTable_004a778e_caseD_0;
          }
          parameter2 = bytePointer1 + 3;
          localValue_8 = localValue_8 | 0x8000;
        }
        else if (byteValue9 == 0x68) {
          localValue_8 = localValue_8 | 0x20;
        }
        else if (byteValue9 == 0x6c) {
          localValue_8 = localValue_8 | 0x10;
        }
        else if (byteValue9 == 0x77) {
          localValue_8 = localValue_8 | 0x800;
        }
        break;
      case 7:
        shortPointer6 = localValue_c;
        if ((char)byteValue9 < 'h') {
          if ('d' < (char)byteValue9) {
label_004a79ae:
            localValue_8 = localValue_8 | 0x40;
            shortPointer6 = (int16_t *)localValue_24c;
            if (localValue_14 < 0) {
              localValue_14 = 6;
            }
            else if ((localValue_14 == 0) && (byteValue9 == 0x67)) {
              localValue_14 = 1;
            }
            localValue_4c = *parameter3;
            localValue_48 = parameter3[1];
            parameter3 = parameter3 + 2;
            localValue_c = shortPointer6;
            (*(CodePointer *)globalPointer_Unresolved_004AD0A5_00544050)
                      (&localValue_4c,localValue_24c,(int32_t)(char)byteValue9,localValue_14,localValue_38);
            unsignedValue3 = localValue_8 & 0x80;
            if ((unsignedValue3 != 0) && (localValue_14 == 0)) {
              (*(CodePointer *)globalPointer_Unresolved_004AD0A5_0054405c)(localValue_24c);
            }
            if ((byteValue9 == 0x67) && (unsignedValue3 == 0)) {
              (*(CodePointer *)globalPointer_Unresolved_004AD0A5_00544054)(localValue_24c);
            }
            if (localValue_24c[0] == '-') {
              localValue_8 = localValue_8 | 0x100;
              shortPointer6 = (int16_t *)(localValue_24c + 1);
              localValue_c = shortPointer6;
            }
label_004a7b20:
            unsignedPointer5 = (uint8_t *)Unresolved_004AA730((char *)shortPointer6);
            goto label_004a7d27;
          }
          if ((char)byteValue9 < 'Y') {
            if (byteValue9 == 0x58) {
label_004a7b9f:
              localValue_30 = 7;
label_004a7ba6:
              localValue_10 = (uint8_t *)0x10;
              if ((localValue_8 & 0x80) != 0) {
                localValue_1a = 0x30;
                localValue_19 = (char)localValue_30 + 'Q';
                localValue_20 = 2;
              }
              goto label_004a7c10;
            }
            if (byteValue9 == 0x43) {
              if ((localValue_8 & 0x830) == 0) {
                localValue_8 = localValue_8 | 0x800;
              }
              goto label_004a79db;
            }
            if ((byteValue9 != 0x45) && (byteValue9 != 0x47)) {
              if (byteValue9 == 0x53) {
                if ((localValue_8 & 0x830) == 0) {
                  localValue_8 = localValue_8 | 0x800;
                }
                goto label_004a794d;
              }
              goto label_004a7d2a;
            }
            localValue_38 = 1;
            byteValue9 = byteValue9 + 0x20;
            goto label_004a79ae;
          }
          if (byteValue9 == 0x5a) {
            shortPointer6 = (int16_t *)Unresolved_004A7EFF(&parameter3);
            if ((shortPointer6 != (int16_t *)0x0) &&
               (localValue_c = *(int16_t **)(shortPointer6 + 2), localValue_c != (int16_t *)0x0)) {
              if ((localValue_8 & 0x800) == 0) {
                localValue_28 = 0;
                unsignedPointer5 = (uint8_t *)(int32_t)*shortPointer6;
                goto label_004a7d27;
              }
              localValue_10 = (uint8_t *)((uint32_t)(int32_t)*shortPointer6 >> 1);
              localValue_28 = 1;
              shortPointer6 = localValue_c;
              goto label_004a7d2a;
            }
            localValue_c = (int16_t *)globalPointer_globalData_00544068;
            shortPointer6 = (int16_t *)globalPointer_globalData_00544068;
            goto label_004a7b20;
          }
          if (byteValue9 == 99) {
label_004a79db:
            if ((localValue_8 & 0x810) == 0) {
              localValue_24c[0] = Unresolved_004A7EFF(&parameter3);
              localValue_10 = (uint8_t *)0x1;
            }
            else {
              unsignedValue4 = Unresolved_004A7F1C();
              localValue_10 = (uint8_t *)Unresolved_004AD0D4(localValue_24c,unsignedValue4);
              if ((int32_t)localValue_10 < 0) {
                localValue_2c = 1;
              }
            }
            shortPointer6 = (int16_t *)localValue_24c;
          }
          else if (byteValue9 == 100) goto label_004a7c05;
        }
        else {
          if (byteValue9 == 0x69) {
label_004a7c05:
            localValue_8 = localValue_8 | 0x40;
label_004a7c09:
            localValue_10 = (uint8_t *)0xa;
label_004a7c10:
            if ((localValue_8 & 0x8000) == 0) {
              if ((localValue_8 & 0x20) == 0) {
                if ((localValue_8 & 0x40) == 0) {
                  unsignedValue3 = Unresolved_004A7EFF(&parameter3);
                  unsignedValue11 = (uint64_t)unsignedValue3;
                  goto label_004a7c63;
                }
                unsignedValue3 = Unresolved_004A7EFF(&parameter3);
              }
              else if ((localValue_8 & 0x40) == 0) {
                unsignedValue3 = Unresolved_004A7EFF(&parameter3);
                unsignedValue3 = unsignedValue3 & 0xffff;
              }
              else {
                shortValue2 = Unresolved_004A7EFF(&parameter3);
                unsignedValue3 = (uint32_t)shortValue2;
              }
              unsignedValue11 = (uint64_t)(int32_t)unsignedValue3;
            }
            else {
              unsignedValue11 = Unresolved_004A7F0C(&parameter3);
            }
label_004a7c63:
            if ((((localValue_8 & 0x40) != 0) && ((int64_t)unsignedValue11 < 0x100000000)) &&
               ((int64_t)unsignedValue11 < 0)) {
              unsignedValue11 = ((uint64_t)(((uint64_t)(-((int32_t)(unsignedValue11 >> 0x20) + (uint32_t)((int32_t)unsignedValue11 != 0))) << 32) | ((uint64_t)(-(int32_t)unsignedValue11) & 0xFFFFFFFFULL)));
              localValue_8 = localValue_8 | 0x100;
            }
            integerValue10 = (int32_t)(unsignedValue11 >> 0x20);
            if ((localValue_8 & 0x8000) == 0) {
              integerValue10 = 0;
            }
            longValue12 = ((uint64_t)(((uint64_t)(integerValue10) << 32) | ((uint64_t)((int32_t)unsignedValue11) & 0xFFFFFFFFULL)));
            if (localValue_14 < 0) {
              localValue_14 = 1;
            }
            else {
              localValue_8 = localValue_8 & 0xfffffff7;
            }
            if ((int32_t)unsignedValue11 == 0 && integerValue10 == 0) {
              localValue_20 = 0;
            }
            localValue_c = (int16_t *)&localValue_4d;
            while ((integerValue10 = localValue_14 + -1, 0 < localValue_14 || (longValue12 != 0))) {
              localValue_40 = (int32_t)localValue_10 >> 0x1f;
              localValue_44 = (int32_t)localValue_10;
              localValue_14 = integerValue10;
              integerValue10 = Unresolved_004AD1B0(longValue12,localValue_10,localValue_40);
              integerValue10 = integerValue10 + 0x30;
              longValue12 = Unresolved_004AD140(longValue12,localValue_44,localValue_40);
              if (0x39 < integerValue10) {
                integerValue10 = integerValue10 + localValue_30;
              }
              shortPointer6 = (int16_t *)((int32_t)localValue_c + -1);
              *(char *)localValue_c = (char)integerValue10;
              localValue_c = shortPointer6;
            }
            localValue_10 = localValue_24c + -(int32_t)localValue_c + 0x1ff;
            shortPointer6 = (int16_t *)((int32_t)localValue_c + 1);
            localValue_14 = integerValue10;
            if ((localValue_8 & 0x200) == 0) goto label_004a7d2a;
            if (*(char *)shortPointer6 == '0') {
              if (localValue_10 != (uint8_t *)0x0) goto label_004a7d2a;
            }
            unsignedPointer5 = localValue_24c + -(int32_t)localValue_c + 0x200;
            *(char *)localValue_c = '0';
          }
          else {
            if (byteValue9 == 0x6e) {
              pointerValue7 = (int32_t *)Unresolved_004A7EFF(&parameter3);
              if ((localValue_8 & 0x20) == 0) {
                *pointerValue7 = localValue_18;
              }
              else {
                *(uint16_t *)pointerValue7 = (uint16_t)localValue_18;
              }
              localValue_2c = 1;
              break;
            }
            if (byteValue9 == 0x6f) {
              localValue_10 = (uint8_t *)0x8;
              if ((localValue_8 & 0x80) != 0) {
                localValue_8 = localValue_8 | 0x200;
              }
              goto label_004a7c10;
            }
            if (byteValue9 == 0x70) {
              localValue_14 = 8;
              goto label_004a7b9f;
            }
            if (byteValue9 != 0x73) {
              if (byteValue9 != 0x75) {
                if (byteValue9 != 0x78) goto label_004a7d2a;
                localValue_30 = 0x27;
                goto label_004a7ba6;
              }
              goto label_004a7c09;
            }
label_004a794d:
            integerValue10 = localValue_14;
            if (localValue_14 == -1) {
              integerValue10 = 0x7fffffff;
            }
            localValue_c = (int16_t *)Unresolved_004A7EFF(&parameter3);
            if ((localValue_8 & 0x810) == 0) {
              if (localValue_c == (int16_t *)0x0) {
                localValue_c = (int16_t *)globalPointer_globalData_00544068;
              }
              for (shortPointer6 = localValue_c; (integerValue10 != 0 && ((char)*shortPointer6 != '\0'));
                  shortPointer6 = (int16_t *)((int32_t)shortPointer6 + 1)) {
                integerValue10 = integerValue10 + -1;
              }
              unsignedPointer5 = (uint8_t *)((int32_t)shortPointer6 - (int32_t)localValue_c);
            }
            else {
              if (localValue_c == (int16_t *)0x0) {
                localValue_c = (int16_t *)globalPointer_globalData_0054406c;
              }
              localValue_28 = 1;
              for (shortPointer6 = localValue_c; (integerValue10 != 0 && (*shortPointer6 != 0)); shortPointer6 = shortPointer6 + 1) {
                integerValue10 = integerValue10 + -1;
              }
              unsignedPointer5 = (uint8_t *)((int32_t)shortPointer6 - (int32_t)localValue_c >> 1);
            }
          }
label_004a7d27:
          localValue_10 = unsignedPointer5;
          shortPointer6 = localValue_c;
        }
label_004a7d2a:
        localValue_c = shortPointer6;
        unsignedValue3 = localValue_8;
        if (localValue_2c == 0) {
          if ((localValue_8 & 0x40) != 0) {
            if ((localValue_8 & 0x100) == 0) {
              if ((localValue_8 & 1) == 0) {
                if ((localValue_8 & 2) == 0) goto label_004a7d62;
                localValue_1a = 0x20;
              }
              else {
                localValue_1a = 0x2b;
              }
            }
            else {
              localValue_1a = 0x2d;
            }
            localValue_20 = 1;
          }
label_004a7d62:
          integerValue10 = (localValue_24 - localValue_20) - (int32_t)localValue_10;
          if ((localValue_8 & 0xc) == 0) {
            Unresolved_004A7E96(0x20,integerValue10,parameter1,&localValue_18);
          }
          Unresolved_004A7EC7(&localValue_1a,localValue_20,parameter1,&localValue_18);
          if (((unsignedValue3 & 8) != 0) && ((unsignedValue3 & 4) == 0)) {
            Unresolved_004A7E96(0x30,integerValue10,parameter1,&localValue_18);
          }
          if ((localValue_28 == 0) || ((int32_t)localValue_10 < 1)) {
            Unresolved_004A7EC7(localValue_c,localValue_10,parameter1,&localValue_18);
          }
          else {
            unsignedPointer5 = localValue_10;
            shortPointer6 = localValue_c;
            do {
              unsignedPointer5 = unsignedPointer5 + -1;
              shortValue2 = *shortPointer6;
              shortPointer6 = shortPointer6 + 1;
              integerValue8 = Unresolved_004AD0D4(localValue_3c,shortValue2);
              if (integerValue8 < 1) break;
              Unresolved_004A7EC7(localValue_3c,integerValue8,parameter1,&localValue_18);
            } while (unsignedPointer5 != (uint8_t *)0x0);
          }
          if ((localValue_8 & 4) != 0) {
            Unresolved_004A7E96(0x20,integerValue10,parameter1,&localValue_18);
          }
        }
      }
      byteValue9 = *parameter2;
      if (byteValue9 == 0) {
        return localValue_18;
      }
      bytePointer1 = parameter2;
    }
  }
  return localValue_18;
}
