// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComQIPtr<IPhotoPickerClientSelectionCallback,&struct___s_GUID_const__GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2>
#include "../../types.h"

// ==========================================================================
// ATL__CComQIPtr<IPhotoPickerClientSelectionCallback,&struct___s_GUID_const__GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2>::CComQIPtr<IPhotoPickerClientSelectionCallback,&struct___s_GUID_const__GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2>
// Address: 18003bcd8   Size: 54 bytes
// Mangled: ??0?$CComQIPtr@UIPhotoPickerClientSelectionCallback@@$1?_GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2@@3U__s_GUID@@B@ATL@@QEAA@PEAUIUnknown@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL__CComQIPtr<struct IPhotoPickerClientSelectionCallback,&struct __s_GUID const
   _GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2>::CComQIPtr<struct
   IPhotoPickerClientSelectionCallback,&struct __s_GUID const
   _GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2>(struct IUnknown * __ptr64) __ptr64 */

CComQIPtr__IPhotoPickerClientSelectionCallback_struct_s_GUID_const_GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2
* __thiscall
ATL__CComQIPtr__IPhotoPickerClientSelectionCallback_struct_s_GUID_const_GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2__CComQIPtr__IPhotoPickerClientSelectionCallback_struct_s_GUID_const_GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2
          (CComQIPtr__IPhotoPickerClientSelectionCallback_struct_s_GUID_const_GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2
           *self,IUnknown *param_1)

{
  *(undefined8 *)self = 0;
  if (param_1 != (IUnknown *)0x0) {
    (*param_1->lpVtbl->QueryInterface)
              (param_1,(IID *)&_GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2,(void **)self);
  }
  return self;
}

