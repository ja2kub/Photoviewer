// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComQIPtr<ITransformEffect,&struct___s_GUID_const__GUID_e279e4ed_e0e7_4651_b17a_0216ea7f1f03>
#include "../../types.h"

// ==========================================================================
// ATL__CComQIPtr__ITransformEffect_struct_s_GUID_const_GUID_e279e4ed_e0e7_4651_b17a_0216ea7f1f03__CComQIPtr<ITransformEffect,&struct___s_GUID_const__GUID_e279e4ed_e0e7_4651_b17a_0216ea7f1f03>
// Address: 1800267dc   Size: 54 bytes
// Mangled: ??0?$CComQIPtr@UITransformEffect@@$1?_GUID_e279e4ed_e0e7_4651_b17a_0216ea7f1f03@@3U__s_GUID@@B@ATL@@QEAA@PEAUIUnknown@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL__CComQIPtr<struct ITransformEffect,&struct __s_GUID const
   _GUID_e279e4ed_e0e7_4651_b17a_0216ea7f1f03>::CComQIPtr__struct_ITransformEffect_struct_s_GUID_const_GUID_e279e4ed_e0e7_4651_b17a_0216ea7f1f03(struct IUnknown * __ptr64) __ptr64 */

CComQIPtr__ITransformEffect_struct_s_GUID_const_GUID_e279e4ed_e0e7_4651_b17a_0216ea7f1f03 *
__thiscall
ATL__CComQIPtr__ITransformEffect_struct_s_GUID_const_GUID_e279e4ed_e0e7_4651_b17a_0216ea7f1f03__CComQIPtr__ITransformEffect_struct_s_GUID_const_GUID_e279e4ed_e0e7_4651_b17a_0216ea7f1f03
          (CComQIPtr__ITransformEffect_struct_s_GUID_const_GUID_e279e4ed_e0e7_4651_b17a_0216ea7f1f03
           *self,IUnknown *param_1)

{
  *(undefined8 *)self = 0;
  if (param_1 != (IUnknown *)0x0) {
    (*param_1->lpVtbl->QueryInterface)
              (param_1,(IID *)&_GUID_e279e4ed_e0e7_4651_b17a_0216ea7f1f03,(void **)self);
  }
  return self;
}

