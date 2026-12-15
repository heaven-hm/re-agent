/*
 * Project I.G.I. (2000) - decompiled function 004AA7B0
 *
 * Name      : Unresolved_004AA7B0
 * Module    : unknown
 * Signature : uint32_t * Unresolved_004AA7B0(uint32_t *parameter1,uint32_t *parameter2,uint32_t parameter3)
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

uint32_t * Unresolved_004AA7B0(uint32_t *parameter1,uint32_t *parameter2,uint32_t parameter3)
{
  uint32_t unsignedValue1;
  uint32_t *unsignedPointer2;

  if ((parameter2 < parameter1) && (parameter1 < (uint32_t *)(parameter3 + (int32_t)parameter2))) {
    parameter2 = (uint32_t *)((parameter3 - 4) + (int32_t)parameter2);
    unsignedPointer2 = (uint32_t *)((parameter3 - 4) + (int32_t)parameter1);
    if (((uint32_t)unsignedPointer2 & 3) == 0) {
      unsignedValue1 = parameter3 >> 2;
      parameter3 = parameter3 & 3;
      if (7 < unsignedValue1) {
        for (; unsignedValue1 != 0; unsignedValue1 = unsignedValue1 - 1) {
          *unsignedPointer2 = *parameter2;
          parameter2 = parameter2 + -1;
          unsignedPointer2 = unsignedPointer2 + -1;
        }
        switch(parameter3) {
        case 0:
          return parameter1;
        case 2:
          goto switchTable_004aa967_caseD_2;
        case 3:
          goto switchTable_004aa967_caseD_3;
        }
        goto switchTable_004aa967_caseD_1;
      }
    }
    else {
      switch(parameter3) {
      case 0:
        goto switchTable_004aa967_caseD_0;
      case 1:
        goto switchTable_004aa967_caseD_1;
      case 2:
        goto switchTable_004aa967_caseD_2;
      case 3:
        goto switchTable_004aa967_caseD_3;
      default:
        unsignedValue1 = parameter3 - ((uint32_t)unsignedPointer2 & 3);
        switch((uint32_t)unsignedPointer2 & 3) {
        case 1:
          parameter3 = unsignedValue1 & 3;
          *(uint8_t *)((int32_t)unsignedPointer2 + 3) = *(uint8_t *)((int32_t)parameter2 + 3);
          parameter2 = (uint32_t *)((int32_t)parameter2 + -1);
          unsignedValue1 = unsignedValue1 >> 2;
          unsignedPointer2 = (uint32_t *)((int32_t)unsignedPointer2 - 1);
          if (7 < unsignedValue1) {
            for (; unsignedValue1 != 0; unsignedValue1 = unsignedValue1 - 1) {
              *unsignedPointer2 = *parameter2;
              parameter2 = parameter2 + -1;
              unsignedPointer2 = unsignedPointer2 + -1;
            }
            switch(parameter3) {
            case 0:
              return parameter1;
            case 2:
              goto switchTable_004aa967_caseD_2;
            case 3:
              goto switchTable_004aa967_caseD_3;
            }
            goto switchTable_004aa967_caseD_1;
          }
          break;
        case 2:
          parameter3 = unsignedValue1 & 3;
          *(uint8_t *)((int32_t)unsignedPointer2 + 3) = *(uint8_t *)((int32_t)parameter2 + 3);
          unsignedValue1 = unsignedValue1 >> 2;
          *(uint8_t *)((int32_t)unsignedPointer2 + 2) = *(uint8_t *)((int32_t)parameter2 + 2);
          parameter2 = (uint32_t *)((int32_t)parameter2 + -2);
          unsignedPointer2 = (uint32_t *)((int32_t)unsignedPointer2 - 2);
          if (7 < unsignedValue1) {
            for (; unsignedValue1 != 0; unsignedValue1 = unsignedValue1 - 1) {
              *unsignedPointer2 = *parameter2;
              parameter2 = parameter2 + -1;
              unsignedPointer2 = unsignedPointer2 + -1;
            }
            switch(parameter3) {
            case 0:
              return parameter1;
            case 2:
              goto switchTable_004aa967_caseD_2;
            case 3:
              goto switchTable_004aa967_caseD_3;
            }
            goto switchTable_004aa967_caseD_1;
          }
          break;
        case 3:
          parameter3 = unsignedValue1 & 3;
          *(uint8_t *)((int32_t)unsignedPointer2 + 3) = *(uint8_t *)((int32_t)parameter2 + 3);
          *(uint8_t *)((int32_t)unsignedPointer2 + 2) = *(uint8_t *)((int32_t)parameter2 + 2);
          unsignedValue1 = unsignedValue1 >> 2;
          *(uint8_t *)((int32_t)unsignedPointer2 + 1) = *(uint8_t *)((int32_t)parameter2 + 1);
          parameter2 = (uint32_t *)((int32_t)parameter2 + -3);
          unsignedPointer2 = (uint32_t *)((int32_t)unsignedPointer2 - 3);
          if (7 < unsignedValue1) {
            for (; unsignedValue1 != 0; unsignedValue1 = unsignedValue1 - 1) {
              *unsignedPointer2 = *parameter2;
              parameter2 = parameter2 + -1;
              unsignedPointer2 = unsignedPointer2 + -1;
            }
            switch(parameter3) {
            case 0:
              return parameter1;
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
    switch(unsignedValue1) {
    case 7:
      unsignedPointer2[7 - unsignedValue1] = parameter2[7 - unsignedValue1];
    case 6:
      unsignedPointer2[6 - unsignedValue1] = parameter2[6 - unsignedValue1];
    case 5:
      unsignedPointer2[5 - unsignedValue1] = parameter2[5 - unsignedValue1];
    case 4:
      unsignedPointer2[4 - unsignedValue1] = parameter2[4 - unsignedValue1];
    case 3:
      unsignedPointer2[3 - unsignedValue1] = parameter2[3 - unsignedValue1];
    case 2:
      unsignedPointer2[2 - unsignedValue1] = parameter2[2 - unsignedValue1];
    case 1:
      unsignedPointer2[1 - unsignedValue1] = parameter2[1 - unsignedValue1];
      parameter2 = parameter2 + -unsignedValue1;
      unsignedPointer2 = unsignedPointer2 + -unsignedValue1;
    }
    switch(parameter3) {
    case 1:
switchTable_004aa967_caseD_1:
      *(uint8_t *)((int32_t)unsignedPointer2 + 3) = *(uint8_t *)((int32_t)parameter2 + 3);
      return parameter1;
    case 2:
switchTable_004aa967_caseD_2:
      *(uint8_t *)((int32_t)unsignedPointer2 + 3) = *(uint8_t *)((int32_t)parameter2 + 3);
      *(uint8_t *)((int32_t)unsignedPointer2 + 2) = *(uint8_t *)((int32_t)parameter2 + 2);
      return parameter1;
    case 3:
switchTable_004aa967_caseD_3:
      *(uint8_t *)((int32_t)unsignedPointer2 + 3) = *(uint8_t *)((int32_t)parameter2 + 3);
      *(uint8_t *)((int32_t)unsignedPointer2 + 2) = *(uint8_t *)((int32_t)parameter2 + 2);
      *(uint8_t *)((int32_t)unsignedPointer2 + 1) = *(uint8_t *)((int32_t)parameter2 + 1);
      return parameter1;
    }
switchTable_004aa967_caseD_0:
    return parameter1;
  }
  unsignedPointer2 = parameter1;
  if (((uint32_t)parameter1 & 3) == 0) {
    unsignedValue1 = parameter3 >> 2;
    parameter3 = parameter3 & 3;
    if (7 < unsignedValue1) {
      for (; unsignedValue1 != 0; unsignedValue1 = unsignedValue1 - 1) {
        *unsignedPointer2 = *parameter2;
        parameter2 = parameter2 + 1;
        unsignedPointer2 = unsignedPointer2 + 1;
      }
      switch(parameter3) {
      case 0:
        return parameter1;
      case 2:
        goto switchTable_004aa7e5_caseD_2;
      case 3:
        goto switchTable_004aa7e5_caseD_3;
      }
      goto switchTable_004aa7e5_caseD_1;
    }
  }
  else {
    switch(parameter3) {
    case 0:
      goto switchTable_004aa7e5_caseD_0;
    case 1:
      goto switchTable_004aa7e5_caseD_1;
    case 2:
      goto switchTable_004aa7e5_caseD_2;
    case 3:
      goto switchTable_004aa7e5_caseD_3;
    default:
      unsignedValue1 = (parameter3 - 4) + ((uint32_t)parameter1 & 3);
      switch((uint32_t)parameter1 & 3) {
      case 1:
        parameter3 = unsignedValue1 & 3;
        *(uint8_t *)parameter1 = *(uint8_t *)parameter2;
        *(uint8_t *)((int32_t)parameter1 + 1) = *(uint8_t *)((int32_t)parameter2 + 1);
        unsignedValue1 = unsignedValue1 >> 2;
        *(uint8_t *)((int32_t)parameter1 + 2) = *(uint8_t *)((int32_t)parameter2 + 2);
        parameter2 = (uint32_t *)((int32_t)parameter2 + 3);
        unsignedPointer2 = (uint32_t *)((int32_t)parameter1 + 3);
        if (7 < unsignedValue1) {
          for (; unsignedValue1 != 0; unsignedValue1 = unsignedValue1 - 1) {
            *unsignedPointer2 = *parameter2;
            parameter2 = parameter2 + 1;
            unsignedPointer2 = unsignedPointer2 + 1;
          }
          switch(parameter3) {
          case 0:
            return parameter1;
          case 2:
            goto switchTable_004aa7e5_caseD_2;
          case 3:
            goto switchTable_004aa7e5_caseD_3;
          }
          goto switchTable_004aa7e5_caseD_1;
        }
        break;
      case 2:
        parameter3 = unsignedValue1 & 3;
        *(uint8_t *)parameter1 = *(uint8_t *)parameter2;
        unsignedValue1 = unsignedValue1 >> 2;
        *(uint8_t *)((int32_t)parameter1 + 1) = *(uint8_t *)((int32_t)parameter2 + 1);
        parameter2 = (uint32_t *)((int32_t)parameter2 + 2);
        unsignedPointer2 = (uint32_t *)((int32_t)parameter1 + 2);
        if (7 < unsignedValue1) {
          for (; unsignedValue1 != 0; unsignedValue1 = unsignedValue1 - 1) {
            *unsignedPointer2 = *parameter2;
            parameter2 = parameter2 + 1;
            unsignedPointer2 = unsignedPointer2 + 1;
          }
          switch(parameter3) {
          case 0:
            return parameter1;
          case 2:
            goto switchTable_004aa7e5_caseD_2;
          case 3:
            goto switchTable_004aa7e5_caseD_3;
          }
          goto switchTable_004aa7e5_caseD_1;
        }
        break;
      case 3:
        parameter3 = unsignedValue1 & 3;
        *(uint8_t *)parameter1 = *(uint8_t *)parameter2;
        parameter2 = (uint32_t *)((int32_t)parameter2 + 1);
        unsignedValue1 = unsignedValue1 >> 2;
        unsignedPointer2 = (uint32_t *)((int32_t)parameter1 + 1);
        if (7 < unsignedValue1) {
          for (; unsignedValue1 != 0; unsignedValue1 = unsignedValue1 - 1) {
            *unsignedPointer2 = *parameter2;
            parameter2 = parameter2 + 1;
            unsignedPointer2 = unsignedPointer2 + 1;
          }
          switch(parameter3) {
          case 0:
            return parameter1;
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
  switch(unsignedValue1) {
  case 7:
    unsignedPointer2[unsignedValue1 - 7] = parameter2[unsignedValue1 - 7];
  case 6:
    unsignedPointer2[unsignedValue1 - 6] = parameter2[unsignedValue1 - 6];
  case 5:
    unsignedPointer2[unsignedValue1 - 5] = parameter2[unsignedValue1 - 5];
  case 4:
    unsignedPointer2[unsignedValue1 - 4] = parameter2[unsignedValue1 - 4];
  case 3:
    unsignedPointer2[unsignedValue1 - 3] = parameter2[unsignedValue1 - 3];
  case 2:
    unsignedPointer2[unsignedValue1 - 2] = parameter2[unsignedValue1 - 2];
  case 1:
    unsignedPointer2[unsignedValue1 - 1] = parameter2[unsignedValue1 - 1];
    parameter2 = parameter2 + unsignedValue1;
    unsignedPointer2 = unsignedPointer2 + unsignedValue1;
  }
  switch(parameter3) {
  case 1:
switchTable_004aa7e5_caseD_1:
    *(uint8_t *)unsignedPointer2 = *(uint8_t *)parameter2;
    return parameter1;
  case 2:
switchTable_004aa7e5_caseD_2:
    *(uint8_t *)unsignedPointer2 = *(uint8_t *)parameter2;
    *(uint8_t *)((int32_t)unsignedPointer2 + 1) = *(uint8_t *)((int32_t)parameter2 + 1);
    return parameter1;
  case 3:
switchTable_004aa7e5_caseD_3:
    *(uint8_t *)unsignedPointer2 = *(uint8_t *)parameter2;
    *(uint8_t *)((int32_t)unsignedPointer2 + 1) = *(uint8_t *)((int32_t)parameter2 + 1);
    *(uint8_t *)((int32_t)unsignedPointer2 + 2) = *(uint8_t *)((int32_t)parameter2 + 2);
    return parameter1;
  }
switchTable_004aa7e5_caseD_0:
  return parameter1;
}
