// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComQIPtr<ISlideshowCustomAccessibleHandler,&struct::_s_GUID_const::GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
#include "../../types.h"

// ==========================================================================
// ATL::CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>::CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
// Address: 1800696e0   Size: 54 bytes
// Mangled: ??0?$CComQIPtr@VISlideshowCustomAccessibleHandler@@$1?_GUID_15cb63b9_92cb_407b_b526_2613a856cc52@@3U__s_GUID@@B@ATL@@QEAA@PEAUIUnknown@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL::CComQIPtr<class ISlideshowCustomAccessibleHandler,&struct __s_GUID const
   _GUID_15cb63b9_92cb_407b_b526_2613a856cc52>::CComQIPtr<class
   ISlideshowCustomAccessibleHandler,&struct __s_GUID const
   _GUID_15cb63b9_92cb_407b_b526_2613a856cc52>(struct IUnknown * __ptr64) __ptr64 */

CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
* __thiscall
ATL::
CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
::
CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
          (CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
           *this,IUnknown *param_1)

{
  *(undefined8 *)this = 0;
  if (param_1 != (IUnknown *)0x0) {
    (*param_1->lpVtbl->QueryInterface)
              (param_1,(IID *)&_GUID_15cb63b9_92cb_407b_b526_2613a856cc52,(void **)this);
  }
  return this;
}

