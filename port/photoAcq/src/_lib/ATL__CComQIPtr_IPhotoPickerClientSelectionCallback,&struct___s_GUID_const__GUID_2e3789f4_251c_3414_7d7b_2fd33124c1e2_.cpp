// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComQIPtr<IPhotoPickerClientSelectionCallback,&struct___s_GUID_const__GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2>
#include "../../compat.h"

// ==========================================================================
// CComQIPtr_IPhotoPickerClientSelectionCallback_struct_s_GUID_const_GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2
// Address: 10049252   Size: 90 bytes
// Mangled: ??0?$CComQIPtr@UIPhotoPickerClientSelectionCallback@@$1?_GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2@@3U__s_GUID@@B@ATL@@QAE@PAUIUnknown@@@Z
// ==========================================================================
/* public: __thiscall ATL__CComQIPtr<struct IPhotoPickerClientSelectionCallback,&struct __s_GUID
   const _GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2>CComQIPtr<struct
   IPhotoPickerClientSelectionCallback,&struct __s_GUID const
   _GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2>(struct IUnknown *) */

CComQIPtr_IPhotoPickerClientSelectionCallback_struct_s_GUID_const_GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2
* __thiscall
ATL__CComQIPtr_IPhotoPickerClientSelectionCallback_struct_s_GUID_const_GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2__CComQIPtr_IPhotoPickerClientSelectionCallback_struct_s_GUID_const_GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2(CComQIPtr_IPhotoPickerClientSelectionCallback_struct_s_GUID_const_GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2
           *self,IUnknown *param_1)

{
  _func_5021 *p_Var1;
  IID *riid;
  CComQIPtr_IPhotoPickerClientSelectionCallback_struct_s_GUID_const_GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2
  *ppvObject;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008d673;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)self = 0;
  if (param_1 != (IUnknown *)0x0) {
    riid = (IID *)&__GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2;
    p_Var1 = 0;
    ppvObject = self;
    CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_1,0x10009654);
    (*p_Var1)(param_1,riid,(void **)ppvObject);
  }
  ExceptionList = local_10;
  return self;
}

