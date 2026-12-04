// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComQIPtr<IModularWindowHwnd,&struct___s_GUID_const__GUID_e83e6f95_6de6_4c4c_907f_7ceac0f36960>
#include "../../types.h"

// ==========================================================================
// ATL__CComQIPtr__IModularWindowHwnd_struct_s_GUID_const_GUID_e83e6f95_6de6_4c4c_907f_7ceac0f36960__CComQIPtr<IModularWindowHwnd,&struct___s_GUID_const__GUID_e83e6f95_6de6_4c4c_907f_7ceac0f36960>
// Address: 18000fef0   Size: 57 bytes
// Mangled: ??0?$CComQIPtr@UIModularWindowHwnd@@$1?_GUID_e83e6f95_6de6_4c4c_907f_7ceac0f36960@@3U__s_GUID@@B@ATL@@QEAA@PEAUIUnknown@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL__CComQIPtr<struct IModularWindowHwnd,&struct __s_GUID const
   _GUID_e83e6f95_6de6_4c4c_907f_7ceac0f36960>::CComQIPtr__struct_IModularWindowHwnd_struct_s_GUID_const_GUID_e83e6f95_6de6_4c4c_907f_7ceac0f36960(struct IUnknown * __ptr64) __ptr64 */

CComQIPtr__IModularWindowHwnd_struct_s_GUID_const_GUID_e83e6f95_6de6_4c4c_907f_7ceac0f36960 *
__thiscall
ATL__CComQIPtr__IModularWindowHwnd_struct_s_GUID_const_GUID_e83e6f95_6de6_4c4c_907f_7ceac0f36960__CComQIPtr__IModularWindowHwnd_struct_s_GUID_const_GUID_e83e6f95_6de6_4c4c_907f_7ceac0f36960
          (CComQIPtr__IModularWindowHwnd_struct_s_GUID_const_GUID_e83e6f95_6de6_4c4c_907f_7ceac0f36960
           *self,IUnknown *param_1)

{
  *(undefined8 *)self = 0;
  if (param_1 != (IUnknown *)0x0) {
    (*param_1->lpVtbl->QueryInterface)
              (param_1,(IID *)&_GUID_e83e6f95_6de6_4c4c_907f_7ceac0f36960,(void **)self);
  }
  return self;
}

