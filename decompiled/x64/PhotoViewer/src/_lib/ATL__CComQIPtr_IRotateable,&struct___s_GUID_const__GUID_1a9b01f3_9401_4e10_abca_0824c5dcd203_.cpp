// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComQIPtr<IRotateable,&struct::_s_GUID_const::GUID_1a9b01f3_9401_4e10_abca_0824c5dcd203>
#include "../../types.h"

// ==========================================================================
// ATL::CComQIPtr<IRotateable,&struct___s_GUID_const__GUID_1a9b01f3_9401_4e10_abca_0824c5dcd203>::CComQIPtr<IRotateable,&struct___s_GUID_const__GUID_1a9b01f3_9401_4e10_abca_0824c5dcd203>
// Address: 1800328dc   Size: 54 bytes
// Mangled: ??0?$CComQIPtr@VIRotateable@@$1?_GUID_1a9b01f3_9401_4e10_abca_0824c5dcd203@@3U__s_GUID@@B@ATL@@QEAA@PEAUIUnknown@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL::CComQIPtr<class IRotateable,&struct __s_GUID const
   _GUID_1a9b01f3_9401_4e10_abca_0824c5dcd203>::CComQIPtr<class IRotateable,&struct __s_GUID const
   _GUID_1a9b01f3_9401_4e10_abca_0824c5dcd203>(struct IUnknown * __ptr64) __ptr64 */

CComQIPtr<IRotateable,&struct___s_GUID_const__GUID_1a9b01f3_9401_4e10_abca_0824c5dcd203> *
__thiscall
ATL::CComQIPtr<IRotateable,&struct___s_GUID_const__GUID_1a9b01f3_9401_4e10_abca_0824c5dcd203>::
CComQIPtr<IRotateable,&struct___s_GUID_const__GUID_1a9b01f3_9401_4e10_abca_0824c5dcd203>
          (CComQIPtr<IRotateable,&struct___s_GUID_const__GUID_1a9b01f3_9401_4e10_abca_0824c5dcd203>
           *this,IUnknown *param_1)

{
  *(undefined8 *)this = 0;
  if (param_1 != (IUnknown *)0x0) {
    (*param_1->lpVtbl->QueryInterface)
              (param_1,(IID *)&_GUID_1a9b01f3_9401_4e10_abca_0824c5dcd203,(void **)this);
  }
  return this;
}

