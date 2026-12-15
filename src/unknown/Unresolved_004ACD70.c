/*
 * Project I.G.I. (2000) - decompiled function 004ACD70
 *
 * Name      : Unresolved_004ACD70
 * Module    : unknown
 * Signature : uint32_t * Unresolved_004ACD70(uint32_t *arg1, uint32_t *arg2, uint32_t arg3)
 * Evidence  : CFG gate FAIL, structural score n/a, confidence 4/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

uint32_t * Unresolved_004ACD70(uint32_t *arg1, uint32_t *arg2, uint32_t arg3)
{
  uint32_t uVal1;
  uint32_t * uPtr2;

  if ((arg2 < arg1) && (arg1 < (uint32_t *)(arg3 + (int32_t)arg2))) {
    arg2 = (uint32_t *)((arg3 - 4) + (int32_t)arg2);
    uPtr2 = (uint32_t *)((arg3 - 4) + (int32_t)arg1);
    if (((uint32_t)uPtr2 & 3) == 0) {
      uVal1 = arg3 >> 2;
      arg3 = arg3 & 3;
      if (7 < uVal1) {
        for (; uVal1 != 0; uVal1 = uVal1 - 1) {
          *uPtr2 = *arg2;
          arg2 = arg2 + -1;
          uPtr2 = uPtr2 + -1;
        }
        switch(igi_float_bits(arg3)) {
        case 0u:
          return arg1;
        case 1073741824u:
          goto switchTable_004acf27_caseD_2;
        case 1077936128u:
          goto switchTable_004acf27_caseD_3;
        }
        goto switchTable_004acf27_caseD_1;
      }
    }
    else {
      switch(igi_float_bits(arg3)) {
      case 0u:
        goto switchTable_004acf27_caseD_0;
      case 1065353216u:
        goto switchTable_004acf27_caseD_1;
      case 1073741824u:
        goto switchTable_004acf27_caseD_2;
      case 1077936128u:
        goto switchTable_004acf27_caseD_3;
      default:
        uVal1 = arg3 - ((uint32_t)uPtr2 & 3);
        switch((uint32_t)uPtr2 & 3) {
        case 1065353216u:
          arg3 = uVal1 & 3;
          *(uint8_t *)((int32_t)uPtr2 + 3) = *(uint8_t *)((int32_t)arg2 + 3);
          arg2 = (uint32_t *)((int32_t)arg2 + -1);
          uVal1 = uVal1 >> 2;
          uPtr2 = (uint32_t *)((int32_t)uPtr2 - 1);
          if (7 < uVal1) {
            for (; uVal1 != 0; uVal1 = uVal1 - 1) {
              *uPtr2 = *arg2;
              arg2 = arg2 + -1;
              uPtr2 = uPtr2 + -1;
            }
            switch(arg3) {
            case 0u:
              return arg1;
            case 1073741824u:
              goto switchTable_004acf27_caseD_2;
            case 1077936128u:
              goto switchTable_004acf27_caseD_3;
            }
            goto switchTable_004acf27_caseD_1;
          }
          break;
        case 1073741824u:
          arg3 = uVal1 & 3;
          *(uint8_t *)((int32_t)uPtr2 + 3) = *(uint8_t *)((int32_t)arg2 + 3);
          uVal1 = uVal1 >> 2;
          *(uint8_t *)((int32_t)uPtr2 + 2) = *(uint8_t *)((int32_t)arg2 + 2);
          arg2 = (uint32_t *)((int32_t)arg2 + -2);
          uPtr2 = (uint32_t *)((int32_t)uPtr2 - 2);
          if (7 < uVal1) {
            for (; uVal1 != 0; uVal1 = uVal1 - 1) {
              *uPtr2 = *arg2;
              arg2 = arg2 + -1;
              uPtr2 = uPtr2 + -1;
            }
            switch(arg3) {
            case 0u:
              return arg1;
            case 1073741824u:
              goto switchTable_004acf27_caseD_2;
            case 1077936128u:
              goto switchTable_004acf27_caseD_3;
            }
            goto switchTable_004acf27_caseD_1;
          }
          break;
        case 1077936128u:
          arg3 = uVal1 & 3;
          *(uint8_t *)((int32_t)uPtr2 + 3) = *(uint8_t *)((int32_t)arg2 + 3);
          *(uint8_t *)((int32_t)uPtr2 + 2) = *(uint8_t *)((int32_t)arg2 + 2);
          uVal1 = uVal1 >> 2;
          *(uint8_t *)((int32_t)uPtr2 + 1) = *(uint8_t *)((int32_t)arg2 + 1);
          arg2 = (uint32_t *)((int32_t)arg2 + -3);
          uPtr2 = (uint32_t *)((int32_t)uPtr2 - 3);
          if (7 < uVal1) {
            for (; uVal1 != 0; uVal1 = uVal1 - 1) {
              *uPtr2 = *arg2;
              arg2 = arg2 + -1;
              uPtr2 = uPtr2 + -1;
            }
            switch(arg3) {
            case 0u:
              return arg1;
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
    switch(igi_float_bits(uVal1)) {
    case 1088421888u:
      uPtr2[7 - uVal1] = arg2[7 - uVal1];
    case 1086324736u:
      uPtr2[6 - uVal1] = arg2[6 - uVal1];
    case 1084227584u:
      uPtr2[5 - uVal1] = arg2[5 - uVal1];
    case 1082130432u:
      uPtr2[4 - uVal1] = arg2[4 - uVal1];
    case 1077936128u:
      uPtr2[3 - uVal1] = arg2[3 - uVal1];
    case 1073741824u:
      uPtr2[2 - uVal1] = arg2[2 - uVal1];
    case 1065353216u:
      uPtr2[1 - uVal1] = arg2[1 - uVal1];
      arg2 = arg2 + -uVal1;
      uPtr2 = uPtr2 + -uVal1;
    }
    switch(igi_float_bits(arg3)) {
    case 1065353216u:
switchTable_004acf27_caseD_1:
      *(uint8_t *)((int32_t)uPtr2 + 3) = *(uint8_t *)((int32_t)arg2 + 3);
      return arg1;
    case 1073741824u:
switchTable_004acf27_caseD_2:
      *(uint8_t *)((int32_t)uPtr2 + 3) = *(uint8_t *)((int32_t)arg2 + 3);
      *(uint8_t *)((int32_t)uPtr2 + 2) = *(uint8_t *)((int32_t)arg2 + 2);
      return arg1;
    case 1077936128u:
switchTable_004acf27_caseD_3:
      *(uint8_t *)((int32_t)uPtr2 + 3) = *(uint8_t *)((int32_t)arg2 + 3);
      *(uint8_t *)((int32_t)uPtr2 + 2) = *(uint8_t *)((int32_t)arg2 + 2);
      *(uint8_t *)((int32_t)uPtr2 + 1) = *(uint8_t *)((int32_t)arg2 + 1);
      return arg1;
    }
switchTable_004acf27_caseD_0:
    return arg1;
  }
  uPtr2 = arg1;
  if (((uint32_t)arg1 & 3) == 0) {
    uVal1 = arg3 >> 2;
    arg3 = arg3 & 3;
    if (7 < uVal1) {
      for (; uVal1 != 0; uVal1 = uVal1 - 1) {
        *uPtr2 = *arg2;
        arg2 = arg2 + 1;
        uPtr2 = uPtr2 + 1;
      }
      switch(igi_float_bits(arg3)) {
      case 0u:
        return arg1;
      case 1073741824u:
        goto switchTable_004acda5_caseD_2;
      case 1077936128u:
        goto switchTable_004acda5_caseD_3;
      }
      goto switchTable_004acda5_caseD_1;
    }
  }
  else {
    switch(igi_float_bits(arg3)) {
    case 0u:
      goto switchTable_004acda5_caseD_0;
    case 1065353216u:
      goto switchTable_004acda5_caseD_1;
    case 1073741824u:
      goto switchTable_004acda5_caseD_2;
    case 1077936128u:
      goto switchTable_004acda5_caseD_3;
    default:
      uVal1 = (arg3 - 4) + ((uint32_t)arg1 & 3);
      switch((uint32_t)arg1 & 3) {
      case 1065353216u:
        arg3 = uVal1 & 3;
        *(uint8_t *)arg1 = *(uint8_t *)arg2;
        *(uint8_t *)((int32_t)arg1 + 1) = *(uint8_t *)((int32_t)arg2 + 1);
        uVal1 = uVal1 >> 2;
        *(uint8_t *)((int32_t)arg1 + 2) = *(uint8_t *)((int32_t)arg2 + 2);
        arg2 = (uint32_t *)((int32_t)arg2 + 3);
        uPtr2 = (uint32_t *)((int32_t)arg1 + 3);
        if (7 < uVal1) {
          for (; uVal1 != 0; uVal1 = uVal1 - 1) {
            *uPtr2 = *arg2;
            arg2 = arg2 + 1;
            uPtr2 = uPtr2 + 1;
          }
          switch(arg3) {
          case 0u:
            return arg1;
          case 1073741824u:
            goto switchTable_004acda5_caseD_2;
          case 1077936128u:
            goto switchTable_004acda5_caseD_3;
          }
          goto switchTable_004acda5_caseD_1;
        }
        break;
      case 1073741824u:
        arg3 = uVal1 & 3;
        *(uint8_t *)arg1 = *(uint8_t *)arg2;
        uVal1 = uVal1 >> 2;
        *(uint8_t *)((int32_t)arg1 + 1) = *(uint8_t *)((int32_t)arg2 + 1);
        arg2 = (uint32_t *)((int32_t)arg2 + 2);
        uPtr2 = (uint32_t *)((int32_t)arg1 + 2);
        if (7 < uVal1) {
          for (; uVal1 != 0; uVal1 = uVal1 - 1) {
            *uPtr2 = *arg2;
            arg2 = arg2 + 1;
            uPtr2 = uPtr2 + 1;
          }
          switch(arg3) {
          case 0u:
            return arg1;
          case 1073741824u:
            goto switchTable_004acda5_caseD_2;
          case 1077936128u:
            goto switchTable_004acda5_caseD_3;
          }
          goto switchTable_004acda5_caseD_1;
        }
        break;
      case 1077936128u:
        arg3 = uVal1 & 3;
        *(uint8_t *)arg1 = *(uint8_t *)arg2;
        arg2 = (uint32_t *)((int32_t)arg2 + 1);
        uVal1 = uVal1 >> 2;
        uPtr2 = (uint32_t *)((int32_t)arg1 + 1);
        if (7 < uVal1) {
          for (; uVal1 != 0; uVal1 = uVal1 - 1) {
            *uPtr2 = *arg2;
            arg2 = arg2 + 1;
            uPtr2 = uPtr2 + 1;
          }
          switch(arg3) {
          case 0u:
            return arg1;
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
  switch(igi_float_bits(uVal1)) {
  case 1088421888u:
    uPtr2[uVal1 - 7] = arg2[uVal1 - 7];
  case 1086324736u:
    uPtr2[uVal1 - 6] = arg2[uVal1 - 6];
  case 1084227584u:
    uPtr2[uVal1 - 5] = arg2[uVal1 - 5];
  case 1082130432u:
    uPtr2[uVal1 - 4] = arg2[uVal1 - 4];
  case 1077936128u:
    uPtr2[uVal1 - 3] = arg2[uVal1 - 3];
  case 1073741824u:
    uPtr2[uVal1 - 2] = arg2[uVal1 - 2];
  case 1065353216u:
    uPtr2[uVal1 - 1] = arg2[uVal1 - 1];
    arg2 = arg2 + uVal1;
    uPtr2 = uPtr2 + uVal1;
  }
  switch(igi_float_bits(arg3)) {
  case 1065353216u:
switchTable_004acda5_caseD_1:
    *(uint8_t *)uPtr2 = *(uint8_t *)arg2;
    return arg1;
  case 1073741824u:
switchTable_004acda5_caseD_2:
    *(uint8_t *)uPtr2 = *(uint8_t *)arg2;
    *(uint8_t *)((int32_t)uPtr2 + 1) = *(uint8_t *)((int32_t)arg2 + 1);
    return arg1;
  case 1077936128u:
switchTable_004acda5_caseD_3:
    *(uint8_t *)uPtr2 = *(uint8_t *)arg2;
    *(uint8_t *)((int32_t)uPtr2 + 1) = *(uint8_t *)((int32_t)arg2 + 1);
    *(uint8_t *)((int32_t)uPtr2 + 2) = *(uint8_t *)((int32_t)arg2 + 2);
    return arg1;
  }
switchTable_004acda5_caseD_0:
  return arg1;
}
