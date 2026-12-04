// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComQIPtr<IEaselControl,&struct___s_GUID_const__GUID_9ec7fdc9_f499_4b8f_8ee0_1935d1e82ff8>
#include "../../types.h"

// ==========================================================================
// ATL__CComQIPtr__IEaselControl_struct_s_GUID_const_GUID_9ec7fdc9_f499_4b8f_8ee0_1935d1e82ff8__CComQIPtr<IEaselControl,&struct___s_GUID_const__GUID_9ec7fdc9_f499_4b8f_8ee0_1935d1e82ff8>
// Address: 180045d24   Size: 54 bytes
// Mangled: ??0?$CComQIPtr@VIEaselControl@@$1?_GUID_9ec7fdc9_f499_4b8f_8ee0_1935d1e82ff8@@3U__s_GUID@@B@ATL@@QEAA@PEAUIUnknown@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL__CComQIPtr<class IEaselControl,&struct __s_GUID const
   _GUID_9ec7fdc9_f499_4b8f_8ee0_1935d1e82ff8>::CComQIPtr__class_IEaselControl_struct_s_GUID_const_GUID_9ec7fdc9_f499_4b8f_8ee0_1935d1e82ff8(struct IUnknown * __ptr64) __ptr64 */

CComQIPtr__IEaselControl_struct_s_GUID_const_GUID_9ec7fdc9_f499_4b8f_8ee0_1935d1e82ff8 *
__thiscall
ATL__CComQIPtr__IEaselControl_struct_s_GUID_const_GUID_9ec7fdc9_f499_4b8f_8ee0_1935d1e82ff8__CComQIPtr__IEaselControl_struct_s_GUID_const_GUID_9ec7fdc9_f499_4b8f_8ee0_1935d1e82ff8
          (CComQIPtr__IEaselControl_struct_s_GUID_const_GUID_9ec7fdc9_f499_4b8f_8ee0_1935d1e82ff8
           *self,IUnknown *param_1)

{
  *(undefined8 *)self = 0;
  if (param_1 != (IUnknown *)0x0) {
    (*param_1->lpVtbl->QueryInterface)
              (param_1,(IID *)&_GUID_9ec7fdc9_f499_4b8f_8ee0_1935d1e82ff8,(void **)self);
  }
  return self;
}

