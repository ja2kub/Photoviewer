// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComQIPtr<IEaselControl,&struct::_s_GUID_const::GUID_9ec7fdc9_f499_4b8f_8ee0_1935d1e82ff8>
#include "../../types.h"

// ==========================================================================
// ATL::CComQIPtr<IEaselControl,&struct___s_GUID_const__GUID_9ec7fdc9_f499_4b8f_8ee0_1935d1e82ff8>::CComQIPtr<IEaselControl,&struct___s_GUID_const__GUID_9ec7fdc9_f499_4b8f_8ee0_1935d1e82ff8>
// Address: 180045d24   Size: 54 bytes
// Mangled: ??0?$CComQIPtr@VIEaselControl@@$1?_GUID_9ec7fdc9_f499_4b8f_8ee0_1935d1e82ff8@@3U__s_GUID@@B@ATL@@QEAA@PEAUIUnknown@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL::CComQIPtr<class IEaselControl,&struct __s_GUID const
   _GUID_9ec7fdc9_f499_4b8f_8ee0_1935d1e82ff8>::CComQIPtr<class IEaselControl,&struct __s_GUID const
   _GUID_9ec7fdc9_f499_4b8f_8ee0_1935d1e82ff8>(struct IUnknown * __ptr64) __ptr64 */

CComQIPtr<IEaselControl,&struct___s_GUID_const__GUID_9ec7fdc9_f499_4b8f_8ee0_1935d1e82ff8> *
__thiscall
ATL::CComQIPtr<IEaselControl,&struct___s_GUID_const__GUID_9ec7fdc9_f499_4b8f_8ee0_1935d1e82ff8>::
CComQIPtr<IEaselControl,&struct___s_GUID_const__GUID_9ec7fdc9_f499_4b8f_8ee0_1935d1e82ff8>
          (CComQIPtr<IEaselControl,&struct___s_GUID_const__GUID_9ec7fdc9_f499_4b8f_8ee0_1935d1e82ff8>
           *this,IUnknown *param_1)

{
  *(undefined8 *)this = 0;
  if (param_1 != (IUnknown *)0x0) {
    (*param_1->lpVtbl->QueryInterface)
              (param_1,(IID *)&_GUID_9ec7fdc9_f499_4b8f_8ee0_1935d1e82ff8,(void **)this);
  }
  return this;
}

