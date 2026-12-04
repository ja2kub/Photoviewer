// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComQIPtr<IPhotoPickerClientSelectionCallback,&struct::_s_GUID_const::GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2>
#include "../../types.h"

// ==========================================================================
// ATL::CComQIPtr<IPhotoPickerClientSelectionCallback,&struct___s_GUID_const__GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2>::CComQIPtr<IPhotoPickerClientSelectionCallback,&struct___s_GUID_const__GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2>
// Address: 18003bcd8   Size: 54 bytes
// Mangled: ??0?$CComQIPtr@UIPhotoPickerClientSelectionCallback@@$1?_GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2@@3U__s_GUID@@B@ATL@@QEAA@PEAUIUnknown@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL::CComQIPtr<struct IPhotoPickerClientSelectionCallback,&struct __s_GUID const
   _GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2>::CComQIPtr<struct
   IPhotoPickerClientSelectionCallback,&struct __s_GUID const
   _GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2>(struct IUnknown * __ptr64) __ptr64 */

CComQIPtr<IPhotoPickerClientSelectionCallback,&struct___s_GUID_const__GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2>
* __thiscall
ATL::
CComQIPtr<IPhotoPickerClientSelectionCallback,&struct___s_GUID_const__GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2>
::
CComQIPtr<IPhotoPickerClientSelectionCallback,&struct___s_GUID_const__GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2>
          (CComQIPtr<IPhotoPickerClientSelectionCallback,&struct___s_GUID_const__GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2>
           *this,IUnknown *param_1)

{
  *(undefined8 *)this = 0;
  if (param_1 != (IUnknown *)0x0) {
    (*param_1->lpVtbl->QueryInterface)
              (param_1,(IID *)&_GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2,(void **)this);
  }
  return this;
}

