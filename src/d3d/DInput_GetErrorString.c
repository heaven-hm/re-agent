/*
 * Project I.G.I. (2000) - decompiled function 0048FA80
 *
 * Name      : DInput_GetErrorString
 * Module    : d3d
 * Signature : char * DInput_GetErrorString(int32_t hresult)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "d3d.h"

char * DInput_GetErrorString(int32_t hresult)
{
  rt_native_method_enter(0x0048FA80u, "DInput_GetErrorString", 1u, (uint64_t)(uint32_t)(hresult));
  if (hresult < -0x7ffbfdf6) {
    if (hresult == -0x7ffbfdf7) {
      return string_DIERR_UNPLUGGED_00542004;
    }
    if (hresult < -0x7ffbfdfd) {
      if (hresult == -0x7ffbfdfe) {
        return string_DIERR_MOREDATA_00542098;
      }
      if (hresult < -0x7ffbfeef) {
        if (hresult == -0x7ffbfef0) {
          return string_DIERR_NOAGGREGATION_005420e8;
        }
        if (hresult == -0x7fffbfff) {
          return string_DIERR_UNSUPPORTED_005420fc;
        }
        if (hresult == -0x7fffbffe) {
          return string_DIERR_NOINTERFACE_00542110;
        }
        if (hresult == -0x7fffbffb) {
          return string_DIERR_GENERIC_00542124;
        }
      }
      else {
        if (hresult == -0x7ffbfeac) {
          return string_DIERR_DEVICENOTREG_005420a8;
        }
        if (hresult == -0x7ffbfe00) {
          return string_DIERR_INSUFFICIENTPRIVS_005420bc;
        }
        if (hresult == -0x7ffbfdff) {
          return string_DIERR_DEVICEFULL_005420d4;
        }
      }
    }
    else {
      switch(hresult) {
      case -0x7ffbfdfd:
        return string_DIERR_NOTDOWNLOADED_00542084;
      case -0x7ffbfdfc:
        return string_DIERR_HASEFFECTS_00542070;
      case -0x7ffbfdfb:
        return string_DIERR_NOTEXCLUSIVEACQUIRED_00542054;
      case -0x7ffbfdfa:
        return string_DIERR_INCOMPLETEEFFECT_0054203c;
      case -0x7ffbfdf9:
        return string_DIERR_NOTBUFFERED_00542028;
      case -0x7ffbfdf8:
        return string_DIERR_EFFECTPLAYING_00542014;
      }
    }
  }
  else if (hresult < -0x7ff8ffe1) {
    if (hresult == -0x7ff8ffe2) {
      return string_DIERR_INPUTLOST_00541f78;
    }
    if (hresult < -0x7ff8fff3) {
      if (hresult == -0x7ff8fff4) {
        return string_DIERR_NOTACQUIRED_00541fb4;
      }
      if (hresult == -0x7ffbfdf6) {
        return string_DIERR_REPORTFULL_00541fc8;
      }
      if (hresult == -0x7ff8fffe) {
        return string_DIERR_NOTFOUND_00541fdc;
      }
      if (hresult == -0x7ff8fffb) {
        return string_DIERR_OTHERAPPHASPRIO_00541fec;
      }
    }
    else {
      if (hresult == -0x7ff8fff2) {
        return string_DIERR_OUTOFMEMORY_00541f88;
      }
      if (hresult == -0x7ff8ffeb) {
        return string_DIERR_NOTINITIALIZED_00541f9c;
      }
    }
  }
  else if (hresult < -0x7ff8fb81) {
    if (hresult == -0x7ff8fb82) {
      return string_DIERR_OLDDIRECTINPUTVERSION_00541f24;
    }
    if (hresult == -0x7ff8ffa9) {
      return string_DIERR_INVALIDPARAM_00541f40;
    }
    if (hresult == -0x7ff8ff89) {
      return string_DIERR_BADDRIVERVER_00541f54;
    }
    if (hresult == -0x7ff8ff56) {
      return string_DIERR_ACQUIRED_00541f68;
    }
  }
  else {
    if (hresult == -0x7ff8fb7f) {
      return string_DIERR_BETADIRECTINPUTVERSION_00541ed8;
    }
    if (hresult == -0x7ff8fb21) {
      return string_DIERR_ALREADYINITIALIZED_00541ef8;
    }
  }
  return string_Unknown_error_00541f14;
}
