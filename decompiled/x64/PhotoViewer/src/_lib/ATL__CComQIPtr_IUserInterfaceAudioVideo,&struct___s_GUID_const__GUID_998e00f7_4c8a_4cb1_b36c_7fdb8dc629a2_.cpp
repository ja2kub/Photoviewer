// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComQIPtr<IUserInterfaceAudioVideo,&struct::_s_GUID_const::GUID_998e00f7_4c8a_4cb1_b36c_7fdb8dc629a2>
#include "../../types.h"

// ==========================================================================
// ATL::CComQIPtr<IUserInterfaceAudioVideo,&struct___s_GUID_const__GUID_998e00f7_4c8a_4cb1_b36c_7fdb8dc629a2>::CComQIPtr<IUserInterfaceAudioVideo,&struct___s_GUID_const__GUID_998e00f7_4c8a_4cb1_b36c_7fdb8dc629a2>
// Address: 180052c44   Size: 54 bytes
// Mangled: ??0?$CComQIPtr@VIUserInterfaceAudioVideo@@$1?_GUID_998e00f7_4c8a_4cb1_b36c_7fdb8dc629a2@@3U__s_GUID@@B@ATL@@QEAA@PEAUIUnknown@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL::CComQIPtr<class IUserInterfaceAudioVideo,&struct __s_GUID const
   _GUID_998e00f7_4c8a_4cb1_b36c_7fdb8dc629a2>::CComQIPtr<class IUserInterfaceAudioVideo,&struct
   __s_GUID const _GUID_998e00f7_4c8a_4cb1_b36c_7fdb8dc629a2>(struct IUnknown * __ptr64) __ptr64 */

CComQIPtr<IUserInterfaceAudioVideo,&struct___s_GUID_const__GUID_998e00f7_4c8a_4cb1_b36c_7fdb8dc629a2>
* __thiscall
ATL::
CComQIPtr<IUserInterfaceAudioVideo,&struct___s_GUID_const__GUID_998e00f7_4c8a_4cb1_b36c_7fdb8dc629a2>
::
CComQIPtr<IUserInterfaceAudioVideo,&struct___s_GUID_const__GUID_998e00f7_4c8a_4cb1_b36c_7fdb8dc629a2>
          (CComQIPtr<IUserInterfaceAudioVideo,&struct___s_GUID_const__GUID_998e00f7_4c8a_4cb1_b36c_7fdb8dc629a2>
           *this,IUnknown *param_1)

{
  *(undefined8 *)this = 0;
  if (param_1 != (IUnknown *)0x0) {
    (*param_1->lpVtbl->QueryInterface)
              (param_1,(IID *)&_GUID_998e00f7_4c8a_4cb1_b36c_7fdb8dc629a2,(void **)this);
  }
  return this;
}

