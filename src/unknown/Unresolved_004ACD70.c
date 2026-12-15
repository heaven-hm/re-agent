/*
 * Project I.G.I. (2000) - decompiled function 004ACD70
 *
 * Name      : Unresolved_004ACD70
 * Module    : unknown
 * Signature : uint32_t * Unresolved_004ACD70(uint32_t * param1, uint32_t * param2, uint32_t param3)
 * Evidence  : CFG gate FAIL, structural score n/a, confidence 4/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

uint32_t * Unresolved_004ACD70(uint32_t * param1, uint32_t * param2, uint32_t param3)
{
  uint32_t uintValue1;
  uint32_t * uintPtr2;

  if ((param2 < param1) && (param1 < (uint32_t *)(param3 + (int32_t)param2))) {
    param2 = (uint32_t *)((param3 - 4) + (int32_t)param2);
    uintPtr2 = (uint32_t *)((param3 - 4) + (int32_t)param1);
    if (((uint32_t)uintPtr2 & 3) == 0) {
      uintValue1 = param3 >> 2;
      param3 = param3 & 3;
      if (7 < uintValue1) {
        for (; uintValue1 != 0; uintValue1 = uintValue1 - 1) {
          *uintPtr2 = *param2;
          param2 = param2 + -1;
          uintPtr2 = uintPtr2 + -1;
        }
        switch(igi_float_bits(param3)) {
        case 0u:
          return param1;
        case 1073741824u:
          goto switchTable_004acf27_caseD_2;
        case 1077936128u:
          goto switchTable_004acf27_caseD_3;
        }
        goto switchTable_004acf27_caseD_1;
      }
    }
    else {
      switch(igi_float_bits(param3)) {
      case 0u:
        goto switchTable_004acf27_caseD_0;
      case 1065353216u:
        goto switchTable_004acf27_caseD_1;
      case 1073741824u:
        goto switchTable_004acf27_caseD_2;
      case 1077936128u:
        goto switchTable_004acf27_caseD_3;
      default:
        uintValue1 = param3 - ((uint32_t)uintPtr2 & 3);
        switch((uint32_t)uintPtr2 & 3) {
        case 1065353216u:
          param3 = uintValue1 & 3;
          *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)uintPtr2 + 3)) = *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)param2 + 3));
          param2 = (uint32_t *)((int32_t)param2 + -1);
          uintValue1 = uintValue1 >> 2;
          uintPtr2 = (uint32_t *)((int32_t)uintPtr2 - 1);
          if (7 < uintValue1) {
            for (; uintValue1 != 0; uintValue1 = uintValue1 - 1) {
              *uintPtr2 = *param2;
              param2 = param2 + -1;
              uintPtr2 = uintPtr2 + -1;
            }
            switch(param3) {
            case 0u:
              return param1;
            case 1073741824u:
              goto switchTable_004acf27_caseD_2;
            case 1077936128u:
              goto switchTable_004acf27_caseD_3;
            }
            goto switchTable_004acf27_caseD_1;
          }
          break;
        case 1073741824u:
          param3 = uintValue1 & 3;
          *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)uintPtr2 + 3)) = *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)param2 + 3));
          uintValue1 = uintValue1 >> 2;
          *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)uintPtr2 + 2)) = *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)param2 + 2));
          param2 = (uint32_t *)((int32_t)param2 + -2);
          uintPtr2 = (uint32_t *)((int32_t)uintPtr2 - 2);
          if (7 < uintValue1) {
            for (; uintValue1 != 0; uintValue1 = uintValue1 - 1) {
              *uintPtr2 = *param2;
              param2 = param2 + -1;
              uintPtr2 = uintPtr2 + -1;
            }
            switch(param3) {
            case 0u:
              return param1;
            case 1073741824u:
              goto switchTable_004acf27_caseD_2;
            case 1077936128u:
              goto switchTable_004acf27_caseD_3;
            }
            goto switchTable_004acf27_caseD_1;
          }
          break;
        case 1077936128u:
          param3 = uintValue1 & 3;
          *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)uintPtr2 + 3)) = *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)param2 + 3));
          *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)uintPtr2 + 2)) = *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)param2 + 2));
          uintValue1 = uintValue1 >> 2;
          *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)uintPtr2 + 1)) = *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)param2 + 1));
          param2 = (uint32_t *)((int32_t)param2 + -3);
          uintPtr2 = (uint32_t *)((int32_t)uintPtr2 - 3);
          if (7 < uintValue1) {
            for (; uintValue1 != 0; uintValue1 = uintValue1 - 1) {
              *uintPtr2 = *param2;
              param2 = param2 + -1;
              uintPtr2 = uintPtr2 + -1;
            }
            switch(param3) {
            case 0u:
              return param1;
            case 1073741824u:
              goto switchTable_004acf27_caseD_2;
            case 1077936128u:
              goto switchTable_004acf27_caseD_3;
            }
            goto switchTable_004acf27_caseD_1;
          }
        }
      }
    }
    switch(igi_float_bits(uintValue1)) {
    case 1088421888u:
      uintPtr2[7 - uintValue1] = param2[7 - uintValue1];
    case 1086324736u:
      uintPtr2[6 - uintValue1] = param2[6 - uintValue1];
    case 1084227584u:
      uintPtr2[5 - uintValue1] = param2[5 - uintValue1];
    case 1082130432u:
      uintPtr2[4 - uintValue1] = param2[4 - uintValue1];
    case 1077936128u:
      uintPtr2[3 - uintValue1] = param2[3 - uintValue1];
    case 1073741824u:
      uintPtr2[2 - uintValue1] = param2[2 - uintValue1];
    case 1065353216u:
      uintPtr2[1 - uintValue1] = param2[1 - uintValue1];
      param2 = param2 + -uintValue1;
      uintPtr2 = uintPtr2 + -uintValue1;
    }
    switch(igi_float_bits(param3)) {
    case 1065353216u:
switchTable_004acf27_caseD_1:
      *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)uintPtr2 + 3)) = *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)param2 + 3));
      return param1;
    case 1073741824u:
switchTable_004acf27_caseD_2:
      *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)uintPtr2 + 3)) = *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)param2 + 3));
      *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)uintPtr2 + 2)) = *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)param2 + 2));
      return param1;
    case 1077936128u:
switchTable_004acf27_caseD_3:
      *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)uintPtr2 + 3)) = *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)param2 + 3));
      *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)uintPtr2 + 2)) = *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)param2 + 2));
      *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)uintPtr2 + 1)) = *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)param2 + 1));
      return param1;
    }
switchTable_004acf27_caseD_0:
    return param1;
  }
  uintPtr2 = param1;
  if (((uint32_t)param1 & 3) == 0) {
    uintValue1 = param3 >> 2;
    param3 = param3 & 3;
    if (7 < uintValue1) {
      for (; uintValue1 != 0; uintValue1 = uintValue1 - 1) {
        *uintPtr2 = *param2;
        param2 = param2 + 1;
        uintPtr2 = uintPtr2 + 1;
      }
      switch(igi_float_bits(param3)) {
      case 0u:
        return param1;
      case 1073741824u:
        goto switchTable_004acda5_caseD_2;
      case 1077936128u:
        goto switchTable_004acda5_caseD_3;
      }
      goto switchTable_004acda5_caseD_1;
    }
  }
  else {
    switch(igi_float_bits(param3)) {
    case 0u:
      goto switchTable_004acda5_caseD_0;
    case 1065353216u:
      goto switchTable_004acda5_caseD_1;
    case 1073741824u:
      goto switchTable_004acda5_caseD_2;
    case 1077936128u:
      goto switchTable_004acda5_caseD_3;
    default:
      uintValue1 = (param3 - 4) + ((uint32_t)param1 & 3);
      switch((uint32_t)param1 & 3) {
      case 1065353216u:
        param3 = uintValue1 & 3;
        *(uint8_t *)param1 = *(uint8_t *)param2;
        *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)param1 + 1)) = *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)param2 + 1));
        uintValue1 = uintValue1 >> 2;
        *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)param1 + 2)) = *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)param2 + 2));
        param2 = (uint32_t *)((int32_t)param2 + 3);
        uintPtr2 = (uint32_t *)((int32_t)param1 + 3);
        if (7 < uintValue1) {
          for (; uintValue1 != 0; uintValue1 = uintValue1 - 1) {
            *uintPtr2 = *param2;
            param2 = param2 + 1;
            uintPtr2 = uintPtr2 + 1;
          }
          switch(param3) {
          case 0u:
            return param1;
          case 1073741824u:
            goto switchTable_004acda5_caseD_2;
          case 1077936128u:
            goto switchTable_004acda5_caseD_3;
          }
          goto switchTable_004acda5_caseD_1;
        }
        break;
      case 1073741824u:
        param3 = uintValue1 & 3;
        *(uint8_t *)param1 = *(uint8_t *)param2;
        uintValue1 = uintValue1 >> 2;
        *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)param1 + 1)) = *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)param2 + 1));
        param2 = (uint32_t *)((int32_t)param2 + 2);
        uintPtr2 = (uint32_t *)((int32_t)param1 + 2);
        if (7 < uintValue1) {
          for (; uintValue1 != 0; uintValue1 = uintValue1 - 1) {
            *uintPtr2 = *param2;
            param2 = param2 + 1;
            uintPtr2 = uintPtr2 + 1;
          }
          switch(param3) {
          case 0u:
            return param1;
          case 1073741824u:
            goto switchTable_004acda5_caseD_2;
          case 1077936128u:
            goto switchTable_004acda5_caseD_3;
          }
          goto switchTable_004acda5_caseD_1;
        }
        break;
      case 1077936128u:
        param3 = uintValue1 & 3;
        *(uint8_t *)param1 = *(uint8_t *)param2;
        param2 = (uint32_t *)((int32_t)param2 + 1);
        uintValue1 = uintValue1 >> 2;
        uintPtr2 = (uint32_t *)((int32_t)param1 + 1);
        if (7 < uintValue1) {
          for (; uintValue1 != 0; uintValue1 = uintValue1 - 1) {
            *uintPtr2 = *param2;
            param2 = param2 + 1;
            uintPtr2 = uintPtr2 + 1;
          }
          switch(param3) {
          case 0u:
            return param1;
          case 1073741824u:
            goto switchTable_004acda5_caseD_2;
          case 1077936128u:
            goto switchTable_004acda5_caseD_3;
          }
          goto switchTable_004acda5_caseD_1;
        }
      }
    }
  }
  switch(igi_float_bits(uintValue1)) {
  case 1088421888u:
    uintPtr2[uintValue1 - 7] = param2[uintValue1 - 7];
  case 1086324736u:
    uintPtr2[uintValue1 - 6] = param2[uintValue1 - 6];
  case 1084227584u:
    uintPtr2[uintValue1 - 5] = param2[uintValue1 - 5];
  case 1082130432u:
    uintPtr2[uintValue1 - 4] = param2[uintValue1 - 4];
  case 1077936128u:
    uintPtr2[uintValue1 - 3] = param2[uintValue1 - 3];
  case 1073741824u:
    uintPtr2[uintValue1 - 2] = param2[uintValue1 - 2];
  case 1065353216u:
    uintPtr2[uintValue1 - 1] = param2[uintValue1 - 1];
    param2 = param2 + uintValue1;
    uintPtr2 = uintPtr2 + uintValue1;
  }
  switch(igi_float_bits(param3)) {
  case 1065353216u:
switchTable_004acda5_caseD_1:
    *(uint8_t *)uintPtr2 = *(uint8_t *)param2;
    return param1;
  case 1073741824u:
switchTable_004acda5_caseD_2:
    *(uint8_t *)uintPtr2 = *(uint8_t *)param2;
    *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)uintPtr2 + 1)) = *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)param2 + 1));
    return param1;
  case 1077936128u:
switchTable_004acda5_caseD_3:
    *(uint8_t *)uintPtr2 = *(uint8_t *)param2;
    *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)uintPtr2 + 1)) = *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)param2 + 1));
    *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)uintPtr2 + 2)) = *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)param2 + 2));
    return param1;
  }
switchTable_004acda5_caseD_0:
  return param1;
}
