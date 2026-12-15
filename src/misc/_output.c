/*
 * Project I.G.I. (2000) - decompiled function 004A7720
 *
 * Name      : _output
 * Module    : misc
 * Signature : int32_t _output(uint32_t param1, uint8_t * param2, uint32_t * param3)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : reference-placeholder-resolution (address-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

int32_t _output(uint32_t param1, uint8_t * param2, uint32_t * param3)
{
  uint8_t * bytePtr1;
  int16_t shortValue2;
  uint32_t uintValue3;
  uint32_t uintValue4;
  uint8_t * uintPtr5;
  int16_t * shortPtr6;
  int32_t * ptrVal7;
  int32_t intValue8;
  uint8_t byteValue9;
  int32_t intValue10;
  uint64_t uintValue11;
  int64_t longValue12;
  uint8_t localVar_24c [511];
  uint8_t localVar_4d;
  uint32_t localVar_4c;
  uint32_t localVar_48;
  int32_t localVar_44;
  int32_t localVar_40;
  uint8_t localVar_3c [4];
  uint32_t localVar_38;
  int32_t localVar_34;
  int32_t localVar_30;
  int32_t localVar_2c;
  int32_t localVar_28;
  int32_t localVar_24;
  int32_t localVar_20;
  uint8_t localVar_1a;
  char localVar_19;
  int32_t localVar_18;
  int32_t localVar_14;
  uint8_t * localVar_10;
  int16_t * localVar_c;
  uint32_t localVar_8;

  localVar_34 = 0;
  byteValue9 = *param2;
  localVar_10 = (uint8_t *)0x0;
  localVar_18 = 0;
  if (byteValue9 != 0) {
    bytePtr1 = param2;
    while (param2 = bytePtr1 + 1, -1 < localVar_18) {
      if (((char)byteValue9 < ' ') || ('x' < (char)byteValue9)) {
        uintValue3 = 0;
      }
      else {
        uintValue3 = (uint8_t)"GAIsProcessorFeaturePresent"[(char)byteValue9 + 0x12] & 0xf;
      }
      localVar_34 = (int32_t)(char)(&globalData_00534680)[uintValue3 * 8 + localVar_34] >> 4;
      switch(igi_float_bits(localVar_34)) {
      case 0u:
switchTable_004a778e_caseD_0:
        localVar_28 = 0;
        if ((globalPointer_globalData_00544070[(uint32_t)byteValue9 * 2 + 1] & 0x80) != 0) {
          Unresolved_004A7E61((int32_t)(char)byteValue9,param1,&localVar_18);
          byteValue9 = *param2;
          param2 = bytePtr1 + 2;
        }
        Unresolved_004A7E61((int32_t)(char)byteValue9,param1,&localVar_18);
        break;
      case 1065353216u:
        localVar_14 = -1;
        localVar_38 = 0;
        localVar_2c = 0;
        localVar_24 = 0;
        localVar_20 = 0;
        localVar_8 = 0;
        localVar_28 = 0;
        break;
      case 1073741824u:
        if (byteValue9 == 0x20) {
          localVar_8 = localVar_8 | 2;
        }
        else if (byteValue9 == 0x23) {
          localVar_8 = localVar_8 | 0x80;
        }
        else if (byteValue9 == 0x2b) {
          localVar_8 = localVar_8 | 1;
        }
        else if (byteValue9 == 0x2d) {
          localVar_8 = localVar_8 | 4;
        }
        else if (byteValue9 == 0x30) {
          localVar_8 = localVar_8 | 8;
        }
        break;
      case 1077936128u:
        if (byteValue9 == 0x2a) {
          localVar_24 = Unresolved_004A7EFF(&param3);
          if (localVar_24 < 0) {
            localVar_8 = localVar_8 | 4;
            localVar_24 = -localVar_24;
          }
        }
        else {
          localVar_24 = (char)byteValue9 + -0x30 + localVar_24 * 10;
        }
        break;
      case 1082130432u:
        localVar_14 = 0;
        break;
      case 1084227584u:
        if (byteValue9 == 0x2a) {
          localVar_14 = Unresolved_004A7EFF(&param3);
          if (localVar_14 < 0) {
            localVar_14 = -1;
          }
        }
        else {
          localVar_14 = (char)byteValue9 + -0x30 + localVar_14 * 10;
        }
        break;
      case 1086324736u:
        if (byteValue9 == 0x49) {
          if ((*param2 != 0x36) || (bytePtr1[2] != 0x34)) {
            localVar_34 = 0;
            goto switchTable_004a778e_caseD_0;
          }
          param2 = bytePtr1 + 3;
          localVar_8 = localVar_8 | 0x8000;
        }
        else if (byteValue9 == 0x68) {
          localVar_8 = localVar_8 | 0x20;
        }
        else if (byteValue9 == 0x6c) {
          localVar_8 = localVar_8 | 0x10;
        }
        else if (byteValue9 == 0x77) {
          localVar_8 = localVar_8 | 0x800;
        }
        break;
      case 1088421888u:
        shortPtr6 = localVar_c;
        if ((char)byteValue9 < 'h') {
          if ('d' < (char)byteValue9) {
label_004a79ae:
            localVar_8 = localVar_8 | 0x40;
            shortPtr6 = (int16_t *)localVar_24c;
            if (localVar_14 < 0) {
              localVar_14 = 6;
            }
            else if ((localVar_14 == 0) && (byteValue9 == 0x67)) {
              localVar_14 = 1;
            }
            localVar_4c = *param3;
            localVar_48 = param3[1];
            param3 = param3 + 2;
            localVar_c = shortPtr6;
            (*(CodePointer *)globalPointer_Unresolved_004AD0A5_00544050)
                      (&localVar_4c,localVar_24c,(int32_t)(char)byteValue9,localVar_14,localVar_38);
            uintValue3 = localVar_8 & 0x80;
            if ((uintValue3 != 0) && (localVar_14 == 0)) {
              (*(CodePointer *)globalPointer_Unresolved_004AD0A5_0054405c)(localVar_24c);
            }
            if ((byteValue9 == 0x67) && (uintValue3 == 0)) {
              (*(CodePointer *)globalPointer_Unresolved_004AD0A5_00544054)(localVar_24c);
            }
            if (localVar_24c[0] == '-') {
              localVar_8 = localVar_8 | 0x100;
              shortPtr6 = (int16_t *)(localVar_24c + 1);
              localVar_c = shortPtr6;
            }
label_004a7b20:
            uintPtr5 = (uint8_t *)Crt_StringLength((char *)shortPtr6);
            goto label_004a7d27;
          }
          if ((char)byteValue9 < 'Y') {
            if (byteValue9 == 0x58) {
label_004a7b9f:
              localVar_30 = 7;
label_004a7ba6:
              localVar_10 = (uint8_t *)0x10;
              if ((localVar_8 & 0x80) != 0) {
                localVar_1a = 0x30;
                localVar_19 = (char)localVar_30 + 'Q';
                localVar_20 = 2;
              }
              goto label_004a7c10;
            }
            if (byteValue9 == 0x43) {
              if ((localVar_8 & 0x830) == 0) {
                localVar_8 = localVar_8 | 0x800;
              }
              goto label_004a79db;
            }
            if ((byteValue9 != 0x45) && (byteValue9 != 0x47)) {
              if (byteValue9 == 0x53) {
                if ((localVar_8 & 0x830) == 0) {
                  localVar_8 = localVar_8 | 0x800;
                }
                goto label_004a794d;
              }
              goto label_004a7d2a;
            }
            localVar_38 = 1;
            byteValue9 = byteValue9 + 0x20;
            goto label_004a79ae;
          }
          if (byteValue9 == 0x5a) {
            shortPtr6 = (int16_t *)Unresolved_004A7EFF(&param3);
            if ((shortPtr6 != (int16_t *)0x0) &&
               (localVar_c = *(int16_t **)(shortPtr6 + 2), localVar_c != (int16_t *)0x0)) {
              if ((localVar_8 & 0x800) == 0) {
                localVar_28 = 0;
                uintPtr5 = (uint8_t *)(int32_t)*shortPtr6;
                goto label_004a7d27;
              }
              localVar_10 = (uint8_t *)((uint32_t)(int32_t)*shortPtr6 >> 1);
              localVar_28 = 1;
              shortPtr6 = localVar_c;
              goto label_004a7d2a;
            }
            localVar_c = (int16_t *)globalPointer_globalData_00544068;
            shortPtr6 = (int16_t *)globalPointer_globalData_00544068;
            goto label_004a7b20;
          }
          if (byteValue9 == 99) {
label_004a79db:
            if ((localVar_8 & 0x810) == 0) {
              localVar_24c[0] = Unresolved_004A7EFF(&param3);
              localVar_10 = (uint8_t *)0x1;
            }
            else {
              uintValue4 = Unresolved_004A7F1C();
              localVar_10 = (uint8_t *)Unresolved_004AD0D4(localVar_24c,uintValue4);
              if ((int32_t)localVar_10 < 0) {
                localVar_2c = 1;
              }
            }
            shortPtr6 = (int16_t *)localVar_24c;
          }
          else if (byteValue9 == 100) goto label_004a7c05;
        }
        else {
          if (byteValue9 == 0x69) {
label_004a7c05:
            localVar_8 = localVar_8 | 0x40;
label_004a7c09:
            localVar_10 = (uint8_t *)0xa;
label_004a7c10:
            if ((localVar_8 & 0x8000) == 0) {
              if ((localVar_8 & 0x20) == 0) {
                if ((localVar_8 & 0x40) == 0) {
                  uintValue3 = Unresolved_004A7EFF(&param3);
                  uintValue11 = (uint64_t)uintValue3;
                  goto label_004a7c63;
                }
                uintValue3 = Unresolved_004A7EFF(&param3);
              }
              else if ((localVar_8 & 0x40) == 0) {
                uintValue3 = Unresolved_004A7EFF(&param3);
                uintValue3 = uintValue3 & 0xffff;
              }
              else {
                shortValue2 = Unresolved_004A7EFF(&param3);
                uintValue3 = (uint32_t)shortValue2;
              }
              uintValue11 = (uint64_t)(int32_t)uintValue3;
            }
            else {
              uintValue11 = Unresolved_004A7F0C(&param3);
            }
label_004a7c63:
            if ((((localVar_8 & 0x40) != 0) && ((int64_t)uintValue11 < 0x100000000)) &&
               ((int64_t)uintValue11 < 0)) {
              uintValue11 = ((uint64_t)(((uint64_t)(-((int32_t)(uintValue11 >> 0x20) + (uint32_t)((int32_t)uintValue11 != 0))) << 32) | ((uint64_t)(-(int32_t)uintValue11) & 0xFFFFFFFFULL)));
              localVar_8 = localVar_8 | 0x100;
            }
            intValue10 = (int32_t)(uintValue11 >> 0x20);
            if ((localVar_8 & 0x8000) == 0) {
              intValue10 = 0;
            }
            longValue12 = ((uint64_t)(((uint64_t)(intValue10) << 32) | ((uint64_t)((int32_t)uintValue11) & 0xFFFFFFFFULL)));
            if (localVar_14 < 0) {
              localVar_14 = 1;
            }
            else {
              localVar_8 = localVar_8 & 0xfffffff7;
            }
            if ((int32_t)uintValue11 == 0 && intValue10 == 0) {
              localVar_20 = 0;
            }
            localVar_c = (int16_t *)&localVar_4d;
            while ((intValue10 = localVar_14 + -1, 0 < localVar_14 || (longValue12 != 0))) {
              localVar_40 = (int32_t)localVar_10 >> 0x1f;
              localVar_44 = (int32_t)localVar_10;
              localVar_14 = intValue10;
              intValue10 = Unresolved_004AD1B0(longValue12,localVar_10,localVar_40);
              intValue10 = intValue10 + 0x30;
              longValue12 = Unresolved_004AD140(longValue12,localVar_44,localVar_40);
              if (0x39 < intValue10) {
                intValue10 = intValue10 + localVar_30;
              }
              shortPtr6 = (int16_t *)((int32_t)localVar_c + -1);
              *(char *)localVar_c = (char)intValue10;
              localVar_c = shortPtr6;
            }
            localVar_10 = localVar_24c + -(int32_t)localVar_c + 0x1ff;
            shortPtr6 = (int16_t *)((int32_t)localVar_c + 1);
            localVar_14 = intValue10;
            if ((localVar_8 & 0x200) == 0) goto label_004a7d2a;
            if (*(char *)shortPtr6 == '0') {
              if (localVar_10 != (uint8_t *)0x0) goto label_004a7d2a;
            }
            uintPtr5 = localVar_24c + -(int32_t)localVar_c + 0x200;
            *(char *)localVar_c = '0';
          }
          else {
            if (byteValue9 == 0x6e) {
              ptrVal7 = (int32_t *)Unresolved_004A7EFF(&param3);
              if ((localVar_8 & 0x20) == 0) {
                *ptrVal7 = localVar_18;
              }
              else {
                *(uint16_t *)ptrVal7 = (uint16_t)localVar_18;
              }
              localVar_2c = 1;
              break;
            }
            if (byteValue9 == 0x6f) {
              localVar_10 = (uint8_t *)0x8;
              if ((localVar_8 & 0x80) != 0) {
                localVar_8 = localVar_8 | 0x200;
              }
              goto label_004a7c10;
            }
            if (byteValue9 == 0x70) {
              localVar_14 = 8;
              goto label_004a7b9f;
            }
            if (byteValue9 != 0x73) {
              if (byteValue9 != 0x75) {
                if (byteValue9 != 0x78) goto label_004a7d2a;
                localVar_30 = 0x27;
                goto label_004a7ba6;
              }
              goto label_004a7c09;
            }
label_004a794d:
            intValue10 = localVar_14;
            if (localVar_14 == -1) {
              intValue10 = 0x7fffffff;
            }
            localVar_c = (int16_t *)Unresolved_004A7EFF(&param3);
            if ((localVar_8 & 0x810) == 0) {
              if (localVar_c == (int16_t *)0x0) {
                localVar_c = (int16_t *)globalPointer_globalData_00544068;
              }
              for (shortPtr6 = localVar_c; (intValue10 != 0 && ((char)*shortPtr6 != '\0'));
                  shortPtr6 = (int16_t *)((int32_t)shortPtr6 + 1)) {
                intValue10 = intValue10 + -1;
              }
              uintPtr5 = (uint8_t *)((int32_t)shortPtr6 - (int32_t)localVar_c);
            }
            else {
              if (localVar_c == (int16_t *)0x0) {
                localVar_c = (int16_t *)globalPointer_globalData_0054406c;
              }
              localVar_28 = 1;
              for (shortPtr6 = localVar_c; (intValue10 != 0 && (*shortPtr6 != 0)); shortPtr6 = shortPtr6 + 1) {
                intValue10 = intValue10 + -1;
              }
              uintPtr5 = (uint8_t *)((int32_t)shortPtr6 - (int32_t)localVar_c >> 1);
            }
          }
label_004a7d27:
          localVar_10 = uintPtr5;
          shortPtr6 = localVar_c;
        }
label_004a7d2a:
        localVar_c = shortPtr6;
        uintValue3 = localVar_8;
        if (localVar_2c == 0) {
          if ((localVar_8 & 0x40) != 0) {
            if ((localVar_8 & 0x100) == 0) {
              if ((localVar_8 & 1) == 0) {
                if ((localVar_8 & 2) == 0) goto label_004a7d62;
                localVar_1a = 0x20;
              }
              else {
                localVar_1a = 0x2b;
              }
            }
            else {
              localVar_1a = 0x2d;
            }
            localVar_20 = 1;
          }
label_004a7d62:
          intValue10 = (localVar_24 - localVar_20) - (int32_t)localVar_10;
          if ((localVar_8 & 0xc) == 0) {
            Unresolved_004A7E96(0x20,intValue10,param1,&localVar_18);
          }
          Unresolved_004A7EC7(&localVar_1a,localVar_20,param1,&localVar_18);
          if (((uintValue3 & 8) != 0) && ((uintValue3 & 4) == 0)) {
            Unresolved_004A7E96(0x30,intValue10,param1,&localVar_18);
          }
          if ((localVar_28 == 0) || ((int32_t)localVar_10 < 1)) {
            Unresolved_004A7EC7(localVar_c,localVar_10,param1,&localVar_18);
          }
          else {
            uintPtr5 = localVar_10;
            shortPtr6 = localVar_c;
            do {
              uintPtr5 = uintPtr5 + -1;
              shortValue2 = *shortPtr6;
              shortPtr6 = shortPtr6 + 1;
              intValue8 = Unresolved_004AD0D4(localVar_3c,shortValue2);
              if (intValue8 < 1) break;
              Unresolved_004A7EC7(localVar_3c,intValue8,param1,&localVar_18);
            } while (uintPtr5 != (uint8_t *)0x0);
          }
          if ((localVar_8 & 4) != 0) {
            Unresolved_004A7E96(0x20,intValue10,param1,&localVar_18);
          }
        }
      }
      byteValue9 = *param2;
      if (byteValue9 == 0) {
        return localVar_18;
      }
      bytePtr1 = param2;
    }
  }
  return localVar_18;
}
