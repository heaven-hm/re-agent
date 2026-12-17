/*
 * Project I.G.I. (2000) - decompiled function 00492BE0
 *
 * Name      : DDraw_GetErrorString
 * Module    : misc
 * Signature : char * DDraw_GetErrorString(int32_t hresult)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

char * DDraw_GetErrorString(int32_t hresult)
{
  rt_native_method_enter(0x00492BE0u, "DDraw_GetErrorString", 1u, (uint64_t)(uint32_t)(hresult));
  if (hresult < -0x7789fdc2) {
    if (hresult == -0x7789fdc3) {
      return string_DDERR_NOPALETTEHW_00542ffc;
    }
    if (hresult < -0x7789febf) {
      if (hresult == -0x7789fec0) {
        return string_DDERR_NOT8BITCOLOR_00543384;
      }
      if (hresult < -0x7789ff55) {
        if (hresult == -0x7789ff56) {
          return string_DDERR_NO3D_00543504;
        }
        if (hresult < -0x7789ffa5) {
          if (hresult == -0x7789ffa6) {
            return string_DDERR_HEIGHTALIGN_005435c8;
          }
          if (hresult < -0x7789fffa) {
            if (hresult == -0x7789fffb) {
              return string_DDERR_ALREADYINITIALIZED_0054363c;
            }
            if (hresult < -0x7ff8fff1) {
              if (hresult == -0x7ff8fff2) {
                return string_DDERR_OUTOFMEMORY_0054366c;
              }
              if (hresult == -0x7fffbfff) {
                return string_DDERR_UNSUPPORTED_00543680;
              }
              if (hresult == -0x7fffbffb) {
                return string_DDERR_GENERIC_00543694;
              }
            }
            else if (hresult == -0x7ff8ffa9) {
              return string_DDERR_INVALIDPARAMS_00543658;
            }
          }
          else {
            switch(hresult) {
            case -0x7789fff6:
              return string_DDERR_CANNOTATTACHSURFACE_00543620;
            case -0x7789ffec:
              return string_DDERR_CANNOTDETACHSURFACE_00543604;
            case -0x7789ffd8:
              return string_DDERR_CURRENTLYNOTAVAIL_005435ec;
            case -0x7789ffc9:
              return string_DDERR_EXCEPTION_005435dc;
            }
          }
        }
        else {
          switch(hresult) {
          case -0x7789ffa1:
            return string_DDERR_INCOMPATIBLEPRIMARY_005435ac;
          case -0x7789ff9c:
            return string_DDERR_INVALIDCAPS_00543598;
          case -0x7789ff92:
            return string_DDERR_INVALIDCLIPLIST_00543580;
          case -0x7789ff88:
            return string_DDERR_INVALIDMODE_0054356c;
          case -0x7789ff7e:
            return string_DDERR_INVALIDOBJECT_00543558;
          case -0x7789ff6f:
            return string_DDERR_INVALIDPIXELFORMAT_0054353c;
          case -0x7789ff6a:
            return string_DDERR_INVALIDRECT_00543528;
          case -0x7789ff60:
            return string_DDERR_LOCKEDSURFACES_00543510;
          }
        }
      }
      else {
        switch(hresult) {
        case -0x7789ff4c:
          return string_DDERR_NOALPHAHW_005434f4;
        case -0x7789ff33:
          return string_DDERR_NOCLIPLIST_005434e0;
        case -0x7789ff2e:
          return string_DDERR_NOCOLORCONVHW_005434cc;
        case -0x7789ff2c:
          return string_DDERR_NOCOOPERATIVELEVELSET_005434b0;
        case -0x7789ff29:
          return string_DDERR_NOCOLORKEY_0054349c;
        case -0x7789ff24:
          return string_DDERR_NOCOLORKEYHW_00543488;
        case -0x7789ff22:
          return string_DDERR_NODIRECTDRAWSUPPORT_0054346c;
        case -0x7789ff1f:
          return string_DDERR_NOEXCLUSIVEMODE_00543454;
        case -0x7789ff1a:
          return string_DDERR_NOFLIPHW_00543444;
        case -0x7789ff10:
          return string_DDERR_NOGDI_00543438;
        case -0x7789ff06:
          return string_DDERR_NOMIRRORHW_00543424;
        case -0x7789ff01:
          return string_DDERR_NOTFOUND_00543414;
        case -0x7789fefc:
          return string_DDERR_NOOVERLAYHW_00543400;
        case -0x7789fee8:
          return string_DDERR_NORASTEROPHW_005433ec;
        case -0x7789fede:
          return string_DDERR_NOROTATIONHW_005433d8;
        case -0x7789feca:
          return string_DDERR_NOSTRETCHHW_005433c4;
        case -0x7789fec4:
          return string_DDERR_NOT4BITCOLOR_005433b0;
        case -0x7789fec3:
          return string_DDERR_NOT4BITCOLORINDEX_00543398;
        }
      }
    }
    else {
      switch(hresult) {
      case -0x7789feb6:
        return string_DDERR_NOTEXTUREHW_00543370;
      case -0x7789feb1:
        return string_DDERR_NOVSYNCHW_00543360;
      case -0x7789feac:
        return string_DDERR_NOZBUFFERHW_0054334c;
      case -0x7789fea2:
        return string_DDERR_NOZOVERLAYHW_00543338;
      case -0x7789fe98:
        return string_DDERR_OUTOFCAPS_00543328;
      case -0x7789fe84:
        return string_DDERR_OUTOFVIDEOMEMORY_00543310;
      case -0x7789fe82:
        return string_DDERR_OVERLAYCANTCLIP_005432f8;
      case -0x7789fe80:
        return string_DDERR_OVERLAYCOLORKEYONLYONEACTI_005432d4;
      case -0x7789fe7d:
        return string_DDERR_PALETTEBUSY_005432c0;
      case -0x7789fe70:
        return string_DDERR_COLORKEYNOTSET_005432a8;
      case -0x7789fe66:
        return string_DDERR_SURFACEALREADYATTACHED_00543288;
      case -0x7789fe5c:
        return string_DDERR_SURFACEALREADYDEPENDENT_00543268;
      case -0x7789fe52:
        return string_DDERR_SURFACEBUSY_00543254;
      case -0x7789fe4d:
        return string_DDERR_CANTLOCKSURFACE_0054323c;
      case -0x7789fe48:
        return string_DDERR_SURFACEISOBSCURED_00543224;
      case -0x7789fe3e:
        return string_DDERR_SURFACELOST_00543210;
      case -0x7789fe34:
        return string_DDERR_SURFACENOTATTACHED_005431f4;
      case -0x7789fe2a:
        return string_DDERR_TOOBIGHEIGHT_005431e0;
      case -0x7789fe20:
        return string_DDERR_TOOBIGSIZE_005431cc;
      case -0x7789fe16:
        return string_DDERR_TOOBIGWIDTH_005431b8;
      case -0x7789fe02:
        return string_DDERR_UNSUPPORTEDFORMAT_005431a0;
      case -0x7789fdf8:
        return string_DDERR_UNSUPPORTEDMASK_00543188;
      case -0x7789fde7:
        return string_DDERR_VERTICALBLANKINPROGRESS_00543168;
      case -0x7789fde4:
        return string_DDERR_WASSTILLDRAWING_00543150;
      case -0x7789fdd0:
        return string_DDERR_XALIGN_00543140;
      case -0x7789fdcf:
        return string_DDERR_INVALIDDIRECTDRAWGUID_00543124;
      case -0x7789fdce:
        return string_DDERR_DIRECTDRAWALREADYCREATED_00543104;
      case -0x7789fdcd:
        return string_DDERR_NODIRECTDRAWHW_005430ec;
      case -0x7789fdcc:
        return string_DDERR_PRIMARYSURFACEALREADYEXIST_005430c8;
      case -0x7789fdcb:
        return string_DDERR_NOEMULATION_005430b4;
      case -0x7789fdca:
        return string_DDERR_REGIONTOOSMALL_0054309c;
      case -0x7789fdc9:
        return string_DDERR_CLIPPERISUSINGHWND_00543080;
      case -0x7789fdc8:
        return string_DDERR_NOCLIPPERATTACHED_00543068;
      case -0x7789fdc7:
        return string_DDERR_NOHWND_00543058;
      case -0x7789fdc6:
        return string_DDERR_HWNDSUBCLASSED_00543040;
      case -0x7789fdc5:
        return string_DDERR_HWNDALREADYSET_00543028;
      case -0x7789fdc4:
        return string_DDERR_NOPALETTEATTACHED_00543010;
      }
    }
  }
  else {
    switch(hresult) {
    case -0x7789fdc2:
      return string_DDERR_BLTFASTCANTCLIP_00542fe4;
    case -0x7789fdc1:
      return string_DDERR_NOBLTHW_00542fd4;
    case -0x7789fdc0:
      return string_DDERR_NODDROPSHW_00542fc0;
    case -0x7789fdbf:
      return string_DDERR_OVERLAYNOTVISIBLE_00542fa8;
    case -0x7789fdbe:
      return string_DDERR_NOOVERLAYDEST_00542f94;
    case -0x7789fdbd:
      return string_DDERR_INVALIDPOSITION_00542f7c;
    case -0x7789fdbc:
      return string_DDERR_NOTAOVERLAYSURFACE_00542f60;
    case -0x7789fdbb:
      return string_DDERR_EXCLUSIVEMODEALREADYSET_00542f40;
    case -0x7789fdba:
      return string_DDERR_NOTFLIPPABLE_00542f2c;
    case -0x7789fdb9:
      return string_DDERR_CANTDUPLICATE_00542f18;
    case -0x7789fdb8:
      return string_DDERR_NOTLOCKED_00542f08;
    case -0x7789fdb7:
      return string_DDERR_CANTCREATEDC_00542ef4;
    case -0x7789fdb6:
      return string_DDERR_NODC_00542ee8;
    case -0x7789fdb5:
      return string_DDERR_WRONGMODE_00542ed8;
    case -0x7789fdb4:
      return string_DDERR_IMPLICITLYCREATED_00542ec0;
    case -0x7789fdb3:
      return string_DDERR_NOTPALETTIZED_00542eac;
    case -0x7789fdb2:
      return string_DDERR_UNSUPPORTEDMODE_00542e94;
    case -0x7789fdb1:
      return string_DDERR_NOMIPMAPHW_00542e80;
    case -0x7789fdb0:
      return string_DDERR_INVALIDSURFACETYPE_00542e64;
    case -0x7789fd94:
      return string_DDERR_DCALREADYCREATED_00542e4c;
    case -0x7789fd80:
      return string_DDERR_CANTPAGELOCK_00542e38;
    case -0x7789fd6c:
      return string_DDERR_CANTPAGEUNLOCK_00542e20;
    case -0x7789fd58:
      return string_DDERR_NOTPAGELOCKED_00542e0c;
    case -0x7789fd44:
      return string_D3DERR_BADMAJORVERSION_00542df4;
    case -0x7789fd43:
      return string_D3DERR_BADMINORVERSION_00542ddc;
    case -0x7789fd3f:
      return string_D3DERR_INVALID_DEVICE_00542dc4;
    case -0x7789fd3e:
      return string_D3DERR_INITFAILED_00542db0;
    case -0x7789fd3a:
      return string_D3DERR_EXECUTE_CREATE_FAILED_00542d90;
    case -0x7789fd39:
      return string_D3DERR_EXECUTE_DESTROY_FAILED_00542d70;
    case -0x7789fd38:
      return string_D3DERR_EXECUTE_LOCK_FAILED_00542d54;
    case -0x7789fd37:
      return string_D3DERR_EXECUTE_UNLOCK_FAILED_00542d34;
    case -0x7789fd36:
      return string_D3DERR_EXECUTE_LOCKED_00542d1c;
    case -0x7789fd35:
      return string_D3DERR_EXECUTE_NOT_LOCKED_00542d00;
    case -0x7789fd34:
      return string_D3DERR_EXECUTE_FAILED_00542ce8;
    case -0x7789fd33:
      return string_D3DERR_CLIPPED_FAILED_00542cd0;
    case -0x7789fd30:
      return string_D3DERR_TEXTURE_NO_SUPPORT_00542cb4;
    case -0x7789fd2f:
      return string_D3DERR_TEXTURE_CREATE_FAILED_00542c94;
    case -0x7789fd2e:
      return string_D3DERR_TEXTURE_DESTROY_FAILED_00542c74;
    case -0x7789fd2d:
      return string_D3DERR_TEXTURE_LOCK_FAILED_00542c58;
    case -0x7789fd2c:
      return string_D3DERR_TEXTURE_UNLOCK_FAILED_00542c38;
    case -0x7789fd2b:
      return string_D3DERR_LOAD_FAILED_00542c24;
    case -0x7789fd2a:
      return string_D3DERR_SWAP_FAILED_00542c10;
    case -0x7789fd29:
      return string_D3DERR_TEXTURE_LOCKED_00542bf8;
    case -0x7789fd28:
      return string_D3DERR_TEXTURE_NOT_LOCKED_00542bdc;
    case -0x7789fd27:
      return string_D3DERR_TEXTURE_GETSURF_FAILED_00542bbc;
    case -0x7789fd26:
      return string_D3DERR_MATRIX_CREATE_FAILED_00542ba0;
    case -0x7789fd25:
      return string_D3DERR_MATRIX_DESTROY_FAILED_00542b80;
    case -0x7789fd24:
      return string_D3DERR_MATRIX_SETDATA_FAILED_00542b60;
    case -0x7789fd23:
      return string_D3DERR_MAXTRIX_GETDATA_FAILED_00542b40;
    case -0x7789fd22:
      return string_D3DERR_SETVIEWPORTDATA_FAILED_00542b20;
    case -0x7789fd21:
      return string_D3DERR_INVALIDCURRENTVIEWPORT_00542b00;
    case -0x7789fd20:
      return string_D3DERR_INVALIDPRIMITIVETYPE_00542ae4;
    case -0x7789fd1f:
      return string_D3DERR_INVALIDVERTEXTYPE_00542ac8;
    case -0x7789fd1e:
      return string_D3DERR_TEXTURE_BADSIZE_00542ab0;
    case -0x7789fd1c:
      return string_D3DERR_MATERIAL_CREATE_FAILED_00542a90;
    case -0x7789fd1b:
      return string_D3DERR_MATERIAL_DESTROY_FAILED_00542a70;
    case -0x7789fd1a:
      return string_D3DERR_MATERIAL_SETDATA_FAILED_00542a50;
    case -0x7789fd19:
      return string_D3DERR_MATERIAL_GETDATA_FAILED_00542a30;
    case -0x7789fd18:
      return string_D3DERR_INVALIDPALETTE_00542a18;
    case -0x7789fd17:
      return string_D3DERR_ZBUFF_NEEDS_SYSTEMMEMORY_005429f8;
    case -0x7789fd16:
      return string_D3DERR_ZBUFF_NEEDS_VIDEOMEMORY_005429d8;
    case -0x7789fd15:
      return string_D3DERR_SURFACENOTINVIDMEM_005429bc;
    case -0x7789fd12:
      return string_D3DERR_LIGHT_SET_FAILED_005429a4;
    case -0x7789fd11:
      return string_D3DERR_LIGHTHASVIEWPORT_0054298c;
    case -0x7789fd10:
      return string_D3DERR_LIGHTNOTINTHISVIEWPORT_0054296c;
    case -0x7789fd08:
      return string_D3DERR_SCENE_IN_SCENE_00542954;
    case -0x7789fd07:
      return string_D3DERR_SCENE_NOT_IN_SCENE_00542938;
    case -0x7789fd06:
      return string_D3DERR_SCENE_BEGIN_FAILED_0054291c;
    case -0x7789fd05:
      return string_D3DERR_SCENE_END_FAILED_00542904;
    case -0x7789fcfe:
      return string_D3DERR_INBEGIN_005428f4;
    case -0x7789fcfd:
      return string_D3DERR_NOTINBEGIN_005428e0;
    case -0x7789fcfc:
      return string_D3DERR_NOVIEWPORTS_005428cc;
    case -0x7789fcfb:
      return string_D3DERR_VIEWPORTDATANOTSET_005428b0;
    case -0x7789fcfa:
      return string_D3DERR_VIEWPORTHASNODEVICE_00542894;
    }
  }
  return string_Unknown_error_00541f14;
}
