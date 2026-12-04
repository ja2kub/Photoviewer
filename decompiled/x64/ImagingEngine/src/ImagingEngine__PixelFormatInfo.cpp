// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::PixelFormatInfo
#include "../types.h"

// ==========================================================================
// ImagingEngine::PixelFormatInfo::PixelFormatInfo
// Address: 18000edd4   Size: 225 bytes
// Mangled: ??0PixelFormatInfo@ImagingEngine@@QEAA@AEBU_GUID@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ImagingEngine::PixelFormatInfo::PixelFormatInfo(struct _GUID const & __ptr64)
   __ptr64 */

PixelFormatInfo * __thiscall
ImagingEngine::PixelFormatInfo::PixelFormatInfo(PixelFormatInfo *this,_GUID *param_1)

{
  int iVar1;
  IUnknown *local_res18;
  undefined8 *local_res20;
  longlong *local_28 [2];
  
  *(undefined8 *)this = 0;
  local_28[0] = (longlong *)0x0;
  CoCreateInstance((IID *)&CLSID_WICImagingFactory2,(LPUNKNOWN)0x0,1,
                   (IID *)&_GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,local_28);
  local_res20 = (undefined8 *)0x0;
  iVar1 = (**(code **)(*local_28[0] + 0x30))(local_28[0],param_1,&local_res20);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  local_res18 = (IUnknown *)0x0;
  if (local_res20 != (undefined8 *)0x0) {
    (**(code **)*local_res20)(local_res20,&_GUID_e8eda601_3d48_431a_ab44_69059be88bbe,&local_res18);
  }
  if (local_res18 == (IUnknown *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  if (*(IUnknown **)this != local_res18) {
    ATL::AtlComPtrAssign((IUnknown **)this,local_res18);
  }
  ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
            ((CComPtrBase<IWICImagingFactory> *)&local_res18);
  ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
            ((CComPtrBase<IWICImagingFactory> *)&local_res20);
  ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
            ((CComPtrBase<IWICImagingFactory> *)local_28);
  return this;
}

// ==========================================================================
// ImagingEngine::PixelFormatInfo::SupportsAlpha
// Address: 180010c6c   Size: 140 bytes
// Mangled: ?SupportsAlpha@PixelFormatInfo@ImagingEngine@@QEAA_NXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: bool __cdecl ImagingEngine::PixelFormatInfo::SupportsAlpha(void) __ptr64 */

bool __thiscall ImagingEngine::PixelFormatInfo::SupportsAlpha(PixelFormatInfo *this)

{
  int iVar1;
  longlong lVar2;
  uint uVar3;
  undefined1 auStack_48 [32];
  longlong local_28;
  longlong lStack_20;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_48;
  local_28 = 0;
  lStack_20 = 0;
  iVar1 = (**(code **)(**(longlong **)this + 0x58))(*(longlong **)this,&local_28);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  uVar3 = 0;
  while( true ) {
    if (0x25 < uVar3) {
      return true;
    }
    lVar2 = *(longlong *)(&PTR_GUID_WICPixelFormat1bppIndexed_18018c970)[(ulonglong)uVar3 * 2] -
            local_28;
    if (lVar2 == 0) {
      lVar2 = *(longlong *)
               ((longlong)(&PTR_GUID_WICPixelFormat1bppIndexed_18018c970)[(ulonglong)uVar3 * 2] + 8)
              - lStack_20;
    }
    if (lVar2 == 0) break;
    uVar3 = uVar3 + 1;
  }
  return (bool)(&DAT_18018c97c)[(ulonglong)uVar3 * 0x10];
}

