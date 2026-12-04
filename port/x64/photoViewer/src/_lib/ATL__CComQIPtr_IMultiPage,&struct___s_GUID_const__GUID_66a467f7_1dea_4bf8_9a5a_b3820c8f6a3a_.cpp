// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComQIPtr<IMultiPage,&struct___s_GUID_const__GUID_66a467f7_1dea_4bf8_9a5a_b3820c8f6a3a>
#include "../../types.h"

// ==========================================================================
// ATL__CComQIPtr__IMultiPage_struct_s_GUID_const_GUID_66a467f7_1dea_4bf8_9a5a_b3820c8f6a3a__CComQIPtr<IMultiPage,&struct___s_GUID_const__GUID_66a467f7_1dea_4bf8_9a5a_b3820c8f6a3a>
// Address: 1800462c0   Size: 54 bytes
// Mangled: ??0?$CComQIPtr@VIMultiPage@@$1?_GUID_66a467f7_1dea_4bf8_9a5a_b3820c8f6a3a@@3U__s_GUID@@B@ATL@@QEAA@PEAUIUnknown@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL__CComQIPtr<class IMultiPage,&struct __s_GUID const
   _GUID_66a467f7_1dea_4bf8_9a5a_b3820c8f6a3a>::CComQIPtr__class_IMultiPage_struct_s_GUID_const_GUID_66a467f7_1dea_4bf8_9a5a_b3820c8f6a3a(struct IUnknown * __ptr64) __ptr64 */

CComQIPtr__IMultiPage_struct_s_GUID_const_GUID_66a467f7_1dea_4bf8_9a5a_b3820c8f6a3a * __thiscall
ATL__CComQIPtr__IMultiPage_struct_s_GUID_const_GUID_66a467f7_1dea_4bf8_9a5a_b3820c8f6a3a__CComQIPtr__IMultiPage_struct_s_GUID_const_GUID_66a467f7_1dea_4bf8_9a5a_b3820c8f6a3a
          (CComQIPtr__IMultiPage_struct_s_GUID_const_GUID_66a467f7_1dea_4bf8_9a5a_b3820c8f6a3a
           *self,IUnknown *param_1)

{
  *(undefined8 *)self = 0;
  if (param_1 != (IUnknown *)0x0) {
    (*param_1->lpVtbl->QueryInterface)
              (param_1,(IID *)&_GUID_66a467f7_1dea_4bf8_9a5a_b3820c8f6a3a,(void **)self);
  }
  return self;
}

