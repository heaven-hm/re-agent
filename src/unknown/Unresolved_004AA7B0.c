/*
 * Project I.G.I. (2000) - decompiled function 004AA7B0
 *
 * Name      : Unresolved_004AA7B0
 * Module    : unknown
 * Signature : uint32_t * Unresolved_004AA7B0(uint32_t *arg1,uint32_t *arg2,uint32_t arg3)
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

uint32_t * Unresolved_004AA7B0(uint32_t *arg1,uint32_t *arg2,uint32_t arg3)
{
  uint32_t uVal1;
  uint32_t *uPtr2;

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
        switch(arg3) {
        case 0:
          return arg1;
        case 2:
          goto switchTable_004aa967_caseD_2;
        case 3:
          goto switchTable_004aa967_caseD_3;
        }
        goto switchTable_004aa967_caseD_1;
      }
    }
    else {
      switch(arg3) {
      case 0:
        goto switchTable_004aa967_caseD_0;
      case 1:
        goto switchTable_004aa967_caseD_1;
      case 2:
        goto switchTable_004aa967_caseD_2;
      case 3:
        goto switchTable_004aa967_caseD_3;
      default:
        uVal1 = arg3 - ((uint32_t)uPtr2 & 3);
        switch((uint32_t)uPtr2 & 3) {
        case 1:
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
            case 0:
              return arg1;
            case 2:
              goto switchTable_004aa967_caseD_2;
            case 3:
              goto switchTable_004aa967_caseD_3;
            }
            goto switchTable_004aa967_caseD_1;
          }
          break;
        case 2:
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
            case 0:
              return arg1;
            case 2:
              goto switchTable_004aa967_caseD_2;
            case 3:
              goto switchTable_004aa967_caseD_3;
            }
            goto switchTable_004aa967_caseD_1;
          }
          break;
        case 3:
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
            case 0:
              return arg1;
            case 2:
              goto switchTable_004aa967_caseD_2;
            case 3:
              goto switchTable_004aa967_caseD_3;
            }
            goto switchTable_004aa967_caseD_1;
          }
        }
      }
    }
    switch(uVal1) {
    case 7:
      uPtr2[7 - uVal1] = arg2[7 - uVal1];
    case 6:
      uPtr2[6 - uVal1] = arg2[6 - uVal1];
    case 5:
      uPtr2[5 - uVal1] = arg2[5 - uVal1];
    case 4:
      uPtr2[4 - uVal1] = arg2[4 - uVal1];
    case 3:
      uPtr2[3 - uVal1] = arg2[3 - uVal1];
    case 2:
      uPtr2[2 - uVal1] = arg2[2 - uVal1];
    case 1:
      uPtr2[1 - uVal1] = arg2[1 - uVal1];
      arg2 = arg2 + -uVal1;
      uPtr2 = uPtr2 + -uVal1;
    }
    switch(arg3) {
    case 1:
switchTable_004aa967_caseD_1:
      *(uint8_t *)((int32_t)uPtr2 + 3) = *(uint8_t *)((int32_t)arg2 + 3);
      return arg1;
    case 2:
switchTable_004aa967_caseD_2:
      *(uint8_t *)((int32_t)uPtr2 + 3) = *(uint8_t *)((int32_t)arg2 + 3);
      *(uint8_t *)((int32_t)uPtr2 + 2) = *(uint8_t *)((int32_t)arg2 + 2);
      return arg1;
    case 3:
switchTable_004aa967_caseD_3:
      *(uint8_t *)((int32_t)uPtr2 + 3) = *(uint8_t *)((int32_t)arg2 + 3);
      *(uint8_t *)((int32_t)uPtr2 + 2) = *(uint8_t *)((int32_t)arg2 + 2);
      *(uint8_t *)((int32_t)uPtr2 + 1) = *(uint8_t *)((int32_t)arg2 + 1);
      return arg1;
    }
switchTable_004aa967_caseD_0:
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
      switch(arg3) {
      case 0:
        return arg1;
      case 2:
        goto switchTable_004aa7e5_caseD_2;
      case 3:
        goto switchTable_004aa7e5_caseD_3;
      }
      goto switchTable_004aa7e5_caseD_1;
    }
  }
  else {
    switch(arg3) {
    case 0:
      goto switchTable_004aa7e5_caseD_0;
    case 1:
      goto switchTable_004aa7e5_caseD_1;
    case 2:
      goto switchTable_004aa7e5_caseD_2;
    case 3:
      goto switchTable_004aa7e5_caseD_3;
    default:
      uVal1 = (arg3 - 4) + ((uint32_t)arg1 & 3);
      switch((uint32_t)arg1 & 3) {
      case 1:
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
          case 0:
            return arg1;
          case 2:
            goto switchTable_004aa7e5_caseD_2;
          case 3:
            goto switchTable_004aa7e5_caseD_3;
          }
          goto switchTable_004aa7e5_caseD_1;
        }
        break;
      case 2:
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
          case 0:
            return arg1;
          case 2:
            goto switchTable_004aa7e5_caseD_2;
          case 3:
            goto switchTable_004aa7e5_caseD_3;
          }
          goto switchTable_004aa7e5_caseD_1;
        }
        break;
      case 3:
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
          case 0:
            return arg1;
          case 2:
            goto switchTable_004aa7e5_caseD_2;
          case 3:
            goto switchTable_004aa7e5_caseD_3;
          }
          goto switchTable_004aa7e5_caseD_1;
        }
      }
    }
  }
  switch(uVal1) {
  case 7:
    uPtr2[uVal1 - 7] = arg2[uVal1 - 7];
  case 6:
    uPtr2[uVal1 - 6] = arg2[uVal1 - 6];
  case 5:
    uPtr2[uVal1 - 5] = arg2[uVal1 - 5];
  case 4:
    uPtr2[uVal1 - 4] = arg2[uVal1 - 4];
  case 3:
    uPtr2[uVal1 - 3] = arg2[uVal1 - 3];
  case 2:
    uPtr2[uVal1 - 2] = arg2[uVal1 - 2];
  case 1:
    uPtr2[uVal1 - 1] = arg2[uVal1 - 1];
    arg2 = arg2 + uVal1;
    uPtr2 = uPtr2 + uVal1;
  }
  switch(arg3) {
  case 1:
switchTable_004aa7e5_caseD_1:
    *(uint8_t *)uPtr2 = *(uint8_t *)arg2;
    return arg1;
  case 2:
switchTable_004aa7e5_caseD_2:
    *(uint8_t *)uPtr2 = *(uint8_t *)arg2;
    *(uint8_t *)((int32_t)uPtr2 + 1) = *(uint8_t *)((int32_t)arg2 + 1);
    return arg1;
  case 3:
switchTable_004aa7e5_caseD_3:
    *(uint8_t *)uPtr2 = *(uint8_t *)arg2;
    *(uint8_t *)((int32_t)uPtr2 + 1) = *(uint8_t *)((int32_t)arg2 + 1);
    *(uint8_t *)((int32_t)uPtr2 + 2) = *(uint8_t *)((int32_t)arg2 + 2);
    return arg1;
  }
switchTable_004aa7e5_caseD_0:
  return arg1;
}
