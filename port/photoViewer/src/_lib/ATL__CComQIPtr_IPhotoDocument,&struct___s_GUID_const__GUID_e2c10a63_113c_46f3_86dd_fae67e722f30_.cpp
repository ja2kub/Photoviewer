// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComQIPtr<IPhotoDocument,&struct::_s_GUID_const::GUID_e2c10a63_113c_46f3_86dd_fae67e722f30>
#include "../../compat.h"

// ==========================================================================
// ATL__CComQIPtr_IPhotoDocument_struct_s_GUID_const_GUID_e2c10a63_113c_46f3_86dd_fae67e722f30::CComQIPtr_IPhotoDocument_struct_s_GUID_const_GUID_e2c10a63_113c_46f3_86dd_fae67e722f30
// Address: 1003feba   Size: 90 bytes
// Mangled: ??0?$CComQIPtr@VIPhotoDocument@@$1?_GUID_e2c10a63_113c_46f3_86dd_fae67e722f30@@3U__s_GUID@@B@ATL@@QAE@PAUIUnknown@@@Z
// ==========================================================================
/* public: __thiscall ATL__CComQIPtr<class IPhotoDocument,&struct __s_GUID const
   GhidraMethod_CComQIPtr(struct IUnknown *) */

CComQIPtr_IPhotoDocument_struct_s_GUID_const_GUID_e2c10a63_113c_46f3_86dd_fae67e722f30 *
__thiscall
ATL__CComQIPtr_IPhotoDocument_struct_s_GUID_const_GUID_e2c10a63_113c_46f3_86dd_fae67e722f30__CComQIPtr_IPhotoDocument_struct_s_GUID_const_GUID_e2c10a63_113c_46f3_86dd_fae67e722f30(CComQIPtr_IPhotoDocument_struct_s_GUID_const_GUID_e2c10a63_113c_46f3_86dd_fae67e722f30
           *self,IUnknown *param_1)

{
  _func_5021 *p_Var1;
  IID *riid;
  CComQIPtr_IPhotoDocument_struct_s_GUID_const_GUID_e2c10a63_113c_46f3_86dd_fae67e722f30
  *ppvObject;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c8ac;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)self = 0;
  if (param_1 != (IUnknown *)0x0) {
    riid = (IID *)&__GUID_e2c10a63_113c_46f3_86dd_fae67e722f30;
    p_Var1 = param_1->lpVtbl->QueryInterface;
    ppvObject = self;
    __empty_global_delete();
    (*p_Var1)(param_1,riid,(void **)ppvObject);
  }
  ExceptionList = local_10;
  return self;
}


