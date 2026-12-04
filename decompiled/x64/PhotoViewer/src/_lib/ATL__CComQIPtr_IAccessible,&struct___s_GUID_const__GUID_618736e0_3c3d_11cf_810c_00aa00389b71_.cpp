// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComQIPtr<IAccessible,&struct::_s_GUID_const::GUID_618736e0_3c3d_11cf_810c_00aa00389b71>
#include "../../types.h"

// ==========================================================================
// ATL::CComQIPtr<IAccessible,&struct___s_GUID_const__GUID_618736e0_3c3d_11cf_810c_00aa00389b71>::CComQIPtr<IAccessible,&struct___s_GUID_const__GUID_618736e0_3c3d_11cf_810c_00aa00389b71>
// Address: 1800629e4   Size: 54 bytes
// Mangled: ??0?$CComQIPtr@UIAccessible@@$1?_GUID_618736e0_3c3d_11cf_810c_00aa00389b71@@3U__s_GUID@@B@ATL@@QEAA@PEAUIUnknown@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL::CComQIPtr<struct IAccessible,&struct __s_GUID const
   _GUID_618736e0_3c3d_11cf_810c_00aa00389b71>::CComQIPtr<struct IAccessible,&struct __s_GUID const
   _GUID_618736e0_3c3d_11cf_810c_00aa00389b71>(struct IUnknown * __ptr64) __ptr64 */

CComQIPtr<IAccessible,&struct___s_GUID_const__GUID_618736e0_3c3d_11cf_810c_00aa00389b71> *
__thiscall
ATL::CComQIPtr<IAccessible,&struct___s_GUID_const__GUID_618736e0_3c3d_11cf_810c_00aa00389b71>::
CComQIPtr<IAccessible,&struct___s_GUID_const__GUID_618736e0_3c3d_11cf_810c_00aa00389b71>
          (CComQIPtr<IAccessible,&struct___s_GUID_const__GUID_618736e0_3c3d_11cf_810c_00aa00389b71>
           *this,IUnknown *param_1)

{
  *(undefined8 *)this = 0;
  if (param_1 != (IUnknown *)0x0) {
    (*param_1->lpVtbl->QueryInterface)
              (param_1,(IID *)&_GUID_618736e0_3c3d_11cf_810c_00aa00389b71,(void **)this);
  }
  return this;
}

