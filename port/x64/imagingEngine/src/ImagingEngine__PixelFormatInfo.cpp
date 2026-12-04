// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__PixelFormatInfo
#include "../types.h"

// ==========================================================================
// ImagingEngine__PixelFormatInfo__PixelFormatInfo
// Address: 18000edd4   Size: 225 bytes
// Mangled: ??0PixelFormatInfo@ImagingEngine@@QEAA@AEBU_GUID@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ImagingEngine__PixelFormatInfo__PixelFormatInfo(struct _GUID const & __ptr64)
   __ptr64 */

PixelFormatInfo * __thiscall
ImagingEngine__PixelFormatInfo__PixelFormatInfo(PixelFormatInfo *self,_GUID *param_1)

{
  int iVar1;
  IUnknown *local_res18;
  undefined8 *local_res20;
  longlong *local_28 [2];
  
  *(undefined8 *)self = 0;
  local_28[0] = (longlong *)0x0;
  CoCreateInstance((IID *)&CLSID_WICImagingFactory2,(LPUNKNOWN)0x0,1,
                   (IID *)&_GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,local_28);
  local_res20 = (undefined8 *)0x0;
  iVar1 = (**(code **)(*local_28[0] + 0x30))(local_28[0],param_1,&local_res20);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  local_res18 = (IUnknown *)0x0;
  if (local_res20 != (undefined8 *)0x0) {
    (**(code **)*local_res20)(local_res20,&_GUID_e8eda601_3d48_431a_ab44_69059be88bbe,&local_res18);
  }
  if (local_res18 == (IUnknown *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  if (*(IUnknown **)self != local_res18) {
    ATL__AtlComPtrAssign((IUnknown **)self,local_res18);
  }
  ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
            ((CComPtrBase__IWICImagingFactory *)&local_res18);
  ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
            ((CComPtrBase__IWICImagingFactory *)&local_res20);
  ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
            ((CComPtrBase__IWICImagingFactory *)local_28);
  return self;
}

// ==========================================================================
// ImagingEngine__PixelFormatInfo__SupportsAlpha
// Address: 180010c6c   Size: 140 bytes
// Mangled: ?SupportsAlpha@PixelFormatInfo@ImagingEngine@@QEAA_NXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: bool __cdecl ImagingEngine__PixelFormatInfo__SupportsAlpha(void) __ptr64 */

bool __thiscall ImagingEngine__PixelFormatInfo__SupportsAlpha(PixelFormatInfo *self)

{
  int iVar1;
  longlong lVar2;
  uint uVar3;
  undefined1 auStack_48[32];
  longlong local_28;
  longlong lStack_20;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_48;
  struct IEWicFmtEntry { unsigned char id; int engineFmt; unsigned char alpha; unsigned char indexed; };
  extern const IEWicFmtEntry *IE_FindWicFmt(const void *guid);
  unsigned char guidBuf[16] = {};
  iVar1 = (**(code **)(**(longlong **)self + 0x58))(*(longlong **)self, guidBuf);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  const IEWicFmtEntry *e = IE_FindWicFmt(guidBuf);
  return e ? (bool)(e->alpha != 0) : true;
}

