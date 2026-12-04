// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComQIPtr<IEaselFrameInternal,&struct___s_GUID_const__GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3>
#include "../../types.h"

// ==========================================================================
// ATL__CComQIPtr__IEaselFrameInternal_struct_s_GUID_const_GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3__CComQIPtr<IEaselFrameInternal,&struct___s_GUID_const__GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3>
// Address: 180062a24   Size: 54 bytes
// Mangled: ??0?$CComQIPtr@VIEaselFrameInternal@@$1?_GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3@@3U__s_GUID@@B@ATL@@QEAA@PEAUIUnknown@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL__CComQIPtr<class IEaselFrameInternal,&struct __s_GUID const
   _GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3>::CComQIPtr__class_IEaselFrameInternal_struct_s_GUID_const_GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3(struct IUnknown * __ptr64) __ptr64 */

CComQIPtr__IEaselFrameInternal_struct_s_GUID_const_GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3 *
__thiscall
ATL__CComQIPtr__IEaselFrameInternal_struct_s_GUID_const_GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3__CComQIPtr__IEaselFrameInternal_struct_s_GUID_const_GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3
          (CComQIPtr__IEaselFrameInternal_struct_s_GUID_const_GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3
           *self,IUnknown *param_1)

{
  *(undefined8 *)self = 0;
  if (param_1 != (IUnknown *)0x0) {
    (*param_1->lpVtbl->QueryInterface)
              (param_1,(IID *)&_GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3,(void **)self);
  }
  return self;
}

