/*
 * Project I.G.I. (2000) - decompiled function 004A7720
 *
 * Name      : _output
 * Module    : misc
 * Signature : int32_t _output(uint32_t arg1, uint8_t *arg2, uint32_t *arg3)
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

int32_t _output(uint32_t arg1, uint8_t *arg2, uint32_t *arg3)
{
  uint8_t * bPtr1;
  int16_t sVal2;
  uint32_t uVal3;
  uint32_t uVal4;
  uint8_t * uPtr5;
  int16_t * sPtr6;
  int32_t * ptrVal7;
  int32_t iVal8;
  uint8_t bVal9;
  int32_t iVal10;
  uint64_t uVal11;
  int64_t lVal12;
  uint8_t local_24c [511];
  uint8_t local_4d;
  uint32_t local_4c;
  uint32_t local_48;
  int32_t local_44;
  int32_t local_40;
  uint8_t local_3c [4];
  uint32_t local_38;
  int32_t local_34;
  int32_t local_30;
  int32_t local_2c;
  int32_t local_28;
  int32_t local_24;
  int32_t local_20;
  uint8_t local_1a;
  char local_19;
  int32_t local_18;
  int32_t local_14;
  uint8_t * local_10;
  int16_t * local_c;
  uint32_t local_8;

  local_34 = 0;
  bVal9 = *arg2;
  local_10 = (uint8_t *)0x0;
  local_18 = 0;
  if (bVal9 != 0) {
    bPtr1 = arg2;
    while (arg2 = bPtr1 + 1, -1 < local_18) {
      if (((char)bVal9 < ' ') || ('x' < (char)bVal9)) {
        uVal3 = 0;
      }
      else {
        uVal3 = (uint8_t)"GAIsProcessorFeaturePresent"[(char)bVal9 + 0x12] & 0xf;
      }
      local_34 = (int32_t)(char)(&globalData_00534680)[uVal3 * 8 + local_34] >> 4;
      switch(igi_float_bits(local_34)) {
      case 0u:
switchTable_004a778e_caseD_0:
        local_28 = 0;
        if ((globalPointer_globalData_00544070[(uint32_t)bVal9 * 2 + 1] & 0x80) != 0) {
          Unresolved_004A7E61((int32_t)(char)bVal9,arg1,&local_18);
          bVal9 = *arg2;
          arg2 = bPtr1 + 2;
        }
        Unresolved_004A7E61((int32_t)(char)bVal9,arg1,&local_18);
        break;
      case 1065353216u:
        local_14 = -1;
        local_38 = 0;
        local_2c = 0;
        local_24 = 0;
        local_20 = 0;
        local_8 = 0;
        local_28 = 0;
        break;
      case 1073741824u:
        if (bVal9 == 0x20) {
          local_8 = local_8 | 2;
        }
        else if (bVal9 == 0x23) {
          local_8 = local_8 | 0x80;
        }
        else if (bVal9 == 0x2b) {
          local_8 = local_8 | 1;
        }
        else if (bVal9 == 0x2d) {
          local_8 = local_8 | 4;
        }
        else if (bVal9 == 0x30) {
          local_8 = local_8 | 8;
        }
        break;
      case 1077936128u:
        if (bVal9 == 0x2a) {
          local_24 = Unresolved_004A7EFF(&arg3);
          if (local_24 < 0) {
            local_8 = local_8 | 4;
            local_24 = -local_24;
          }
        }
        else {
          local_24 = (char)bVal9 + -0x30 + local_24 * 10;
        }
        break;
      case 1082130432u:
        local_14 = 0;
        break;
      case 1084227584u:
        if (bVal9 == 0x2a) {
          local_14 = Unresolved_004A7EFF(&arg3);
          if (local_14 < 0) {
            local_14 = -1;
          }
        }
        else {
          local_14 = (char)bVal9 + -0x30 + local_14 * 10;
        }
        break;
      case 1086324736u:
        if (bVal9 == 0x49) {
          if ((*arg2 != 0x36) || (bPtr1[2] != 0x34)) {
            local_34 = 0;
            goto switchTable_004a778e_caseD_0;
          }
          arg2 = bPtr1 + 3;
          local_8 = local_8 | 0x8000;
        }
        else if (bVal9 == 0x68) {
          local_8 = local_8 | 0x20;
        }
        else if (bVal9 == 0x6c) {
          local_8 = local_8 | 0x10;
        }
        else if (bVal9 == 0x77) {
          local_8 = local_8 | 0x800;
        }
        break;
      case 1088421888u:
        sPtr6 = local_c;
        if ((char)bVal9 < 'h') {
          if ('d' < (char)bVal9) {
label_004a79ae:
            local_8 = local_8 | 0x40;
            sPtr6 = (int16_t *)local_24c;
            if (local_14 < 0) {
              local_14 = 6;
            }
            else if ((local_14 == 0) && (bVal9 == 0x67)) {
              local_14 = 1;
            }
            local_4c = *arg3;
            local_48 = arg3[1];
            arg3 = arg3 + 2;
            local_c = sPtr6;
            (*(CodePointer *)globalPointer_Unresolved_004AD0A5_00544050)
                      (&local_4c,local_24c,(int32_t)(char)bVal9,local_14,local_38);
            uVal3 = local_8 & 0x80;
            if ((uVal3 != 0) && (local_14 == 0)) {
              (*(CodePointer *)globalPointer_Unresolved_004AD0A5_0054405c)(local_24c);
            }
            if ((bVal9 == 0x67) && (uVal3 == 0)) {
              (*(CodePointer *)globalPointer_Unresolved_004AD0A5_00544054)(local_24c);
            }
            if (local_24c[0] == '-') {
              local_8 = local_8 | 0x100;
              sPtr6 = (int16_t *)(local_24c + 1);
              local_c = sPtr6;
            }
label_004a7b20:
            uPtr5 = (uint8_t *)Unresolved_004AA730((char *)sPtr6);
            goto label_004a7d27;
          }
          if ((char)bVal9 < 'Y') {
            if (bVal9 == 0x58) {
label_004a7b9f:
              local_30 = 7;
label_004a7ba6:
              local_10 = (uint8_t *)0x10;
              if ((local_8 & 0x80) != 0) {
                local_1a = 0x30;
                local_19 = (char)local_30 + 'Q';
                local_20 = 2;
              }
              goto label_004a7c10;
            }
            if (bVal9 == 0x43) {
              if ((local_8 & 0x830) == 0) {
                local_8 = local_8 | 0x800;
              }
              goto label_004a79db;
            }
            if ((bVal9 != 0x45) && (bVal9 != 0x47)) {
              if (bVal9 == 0x53) {
                if ((local_8 & 0x830) == 0) {
                  local_8 = local_8 | 0x800;
                }
                goto label_004a794d;
              }
              goto label_004a7d2a;
            }
            local_38 = 1;
            bVal9 = bVal9 + 0x20;
            goto label_004a79ae;
          }
          if (bVal9 == 0x5a) {
            sPtr6 = (int16_t *)Unresolved_004A7EFF(&arg3);
            if ((sPtr6 != (int16_t *)0x0) &&
               (local_c = *(int16_t **)(sPtr6 + 2), local_c != (int16_t *)0x0)) {
              if ((local_8 & 0x800) == 0) {
                local_28 = 0;
                uPtr5 = (uint8_t *)(int32_t)*sPtr6;
                goto label_004a7d27;
              }
              local_10 = (uint8_t *)((uint32_t)(int32_t)*sPtr6 >> 1);
              local_28 = 1;
              sPtr6 = local_c;
              goto label_004a7d2a;
            }
            local_c = (int16_t *)globalPointer_globalData_00544068;
            sPtr6 = (int16_t *)globalPointer_globalData_00544068;
            goto label_004a7b20;
          }
          if (bVal9 == 99) {
label_004a79db:
            if ((local_8 & 0x810) == 0) {
              local_24c[0] = Unresolved_004A7EFF(&arg3);
              local_10 = (uint8_t *)0x1;
            }
            else {
              uVal4 = Unresolved_004A7F1C();
              local_10 = (uint8_t *)Unresolved_004AD0D4(local_24c,uVal4);
              if ((int32_t)local_10 < 0) {
                local_2c = 1;
              }
            }
            sPtr6 = (int16_t *)local_24c;
          }
          else if (bVal9 == 100) goto label_004a7c05;
        }
        else {
          if (bVal9 == 0x69) {
label_004a7c05:
            local_8 = local_8 | 0x40;
label_004a7c09:
            local_10 = (uint8_t *)0xa;
label_004a7c10:
            if ((local_8 & 0x8000) == 0) {
              if ((local_8 & 0x20) == 0) {
                if ((local_8 & 0x40) == 0) {
                  uVal3 = Unresolved_004A7EFF(&arg3);
                  uVal11 = (uint64_t)uVal3;
                  goto label_004a7c63;
                }
                uVal3 = Unresolved_004A7EFF(&arg3);
              }
              else if ((local_8 & 0x40) == 0) {
                uVal3 = Unresolved_004A7EFF(&arg3);
                uVal3 = uVal3 & 0xffff;
              }
              else {
                sVal2 = Unresolved_004A7EFF(&arg3);
                uVal3 = (uint32_t)sVal2;
              }
              uVal11 = (uint64_t)(int32_t)uVal3;
            }
            else {
              uVal11 = Unresolved_004A7F0C(&arg3);
            }
label_004a7c63:
            if ((((local_8 & 0x40) != 0) && ((int64_t)uVal11 < 0x100000000)) &&
               ((int64_t)uVal11 < 0)) {
              uVal11 = ((uint64_t)(((uint64_t)(-((int32_t)(uVal11 >> 0x20) + (uint32_t)((int32_t)uVal11 != 0))) << 32) | ((uint64_t)(-(int32_t)uVal11) & 0xFFFFFFFFULL)));
              local_8 = local_8 | 0x100;
            }
            iVal10 = (int32_t)(uVal11 >> 0x20);
            if ((local_8 & 0x8000) == 0) {
              iVal10 = 0;
            }
            lVal12 = ((uint64_t)(((uint64_t)(iVal10) << 32) | ((uint64_t)((int32_t)uVal11) & 0xFFFFFFFFULL)));
            if (local_14 < 0) {
              local_14 = 1;
            }
            else {
              local_8 = local_8 & 0xfffffff7;
            }
            if ((int32_t)uVal11 == 0 && iVal10 == 0) {
              local_20 = 0;
            }
            local_c = (int16_t *)&local_4d;
            while ((iVal10 = local_14 + -1, 0 < local_14 || (lVal12 != 0))) {
              local_40 = (int32_t)local_10 >> 0x1f;
              local_44 = (int32_t)local_10;
              local_14 = iVal10;
              iVal10 = Unresolved_004AD1B0(lVal12,local_10,local_40);
              iVal10 = iVal10 + 0x30;
              lVal12 = Unresolved_004AD140(lVal12,local_44,local_40);
              if (0x39 < iVal10) {
                iVal10 = iVal10 + local_30;
              }
              sPtr6 = (int16_t *)((int32_t)local_c + -1);
              *(char *)local_c = (char)iVal10;
              local_c = sPtr6;
            }
            local_10 = local_24c + -(int32_t)local_c + 0x1ff;
            sPtr6 = (int16_t *)((int32_t)local_c + 1);
            local_14 = iVal10;
            if ((local_8 & 0x200) == 0) goto label_004a7d2a;
            if (*(char *)sPtr6 == '0') {
              if (local_10 != (uint8_t *)0x0) goto label_004a7d2a;
            }
            uPtr5 = local_24c + -(int32_t)local_c + 0x200;
            *(char *)local_c = '0';
          }
          else {
            if (bVal9 == 0x6e) {
              ptrVal7 = (int32_t *)Unresolved_004A7EFF(&arg3);
              if ((local_8 & 0x20) == 0) {
                *ptrVal7 = local_18;
              }
              else {
                *(uint16_t *)ptrVal7 = (uint16_t)local_18;
              }
              local_2c = 1;
              break;
            }
            if (bVal9 == 0x6f) {
              local_10 = (uint8_t *)0x8;
              if ((local_8 & 0x80) != 0) {
                local_8 = local_8 | 0x200;
              }
              goto label_004a7c10;
            }
            if (bVal9 == 0x70) {
              local_14 = 8;
              goto label_004a7b9f;
            }
            if (bVal9 != 0x73) {
              if (bVal9 != 0x75) {
                if (bVal9 != 0x78) goto label_004a7d2a;
                local_30 = 0x27;
                goto label_004a7ba6;
              }
              goto label_004a7c09;
            }
label_004a794d:
            iVal10 = local_14;
            if (local_14 == -1) {
              iVal10 = 0x7fffffff;
            }
            local_c = (int16_t *)Unresolved_004A7EFF(&arg3);
            if ((local_8 & 0x810) == 0) {
              if (local_c == (int16_t *)0x0) {
                local_c = (int16_t *)globalPointer_globalData_00544068;
              }
              for (sPtr6 = local_c; (iVal10 != 0 && ((char)*sPtr6 != '\0'));
                  sPtr6 = (int16_t *)((int32_t)sPtr6 + 1)) {
                iVal10 = iVal10 + -1;
              }
              uPtr5 = (uint8_t *)((int32_t)sPtr6 - (int32_t)local_c);
            }
            else {
              if (local_c == (int16_t *)0x0) {
                local_c = (int16_t *)globalPointer_globalData_0054406c;
              }
              local_28 = 1;
              for (sPtr6 = local_c; (iVal10 != 0 && (*sPtr6 != 0)); sPtr6 = sPtr6 + 1) {
                iVal10 = iVal10 + -1;
              }
              uPtr5 = (uint8_t *)((int32_t)sPtr6 - (int32_t)local_c >> 1);
            }
          }
label_004a7d27:
          local_10 = uPtr5;
          sPtr6 = local_c;
        }
label_004a7d2a:
        local_c = sPtr6;
        uVal3 = local_8;
        if (local_2c == 0) {
          if ((local_8 & 0x40) != 0) {
            if ((local_8 & 0x100) == 0) {
              if ((local_8 & 1) == 0) {
                if ((local_8 & 2) == 0) goto label_004a7d62;
                local_1a = 0x20;
              }
              else {
                local_1a = 0x2b;
              }
            }
            else {
              local_1a = 0x2d;
            }
            local_20 = 1;
          }
label_004a7d62:
          iVal10 = (local_24 - local_20) - (int32_t)local_10;
          if ((local_8 & 0xc) == 0) {
            Unresolved_004A7E96(0x20,iVal10,arg1,&local_18);
          }
          Unresolved_004A7EC7(&local_1a,local_20,arg1,&local_18);
          if (((uVal3 & 8) != 0) && ((uVal3 & 4) == 0)) {
            Unresolved_004A7E96(0x30,iVal10,arg1,&local_18);
          }
          if ((local_28 == 0) || ((int32_t)local_10 < 1)) {
            Unresolved_004A7EC7(local_c,local_10,arg1,&local_18);
          }
          else {
            uPtr5 = local_10;
            sPtr6 = local_c;
            do {
              uPtr5 = uPtr5 + -1;
              sVal2 = *sPtr6;
              sPtr6 = sPtr6 + 1;
              iVal8 = Unresolved_004AD0D4(local_3c,sVal2);
              if (iVal8 < 1) break;
              Unresolved_004A7EC7(local_3c,iVal8,arg1,&local_18);
            } while (uPtr5 != (uint8_t *)0x0);
          }
          if ((local_8 & 4) != 0) {
            Unresolved_004A7E96(0x20,iVal10,arg1,&local_18);
          }
        }
      }
      bVal9 = *arg2;
      if (bVal9 == 0) {
        return local_18;
      }
      bPtr1 = arg2;
    }
  }
  return local_18;
}
