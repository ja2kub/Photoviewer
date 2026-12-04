// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComQIPtr<IModularWindowUIControl,&struct::_s_GUID_const::GUID_066128bb_b234_49ed_8735_981ba9a7c488>
#include "../../types.h"

// ==========================================================================
// ATL::CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>::CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
// Address: 180023f50   Size: 57 bytes
// Mangled: ??0?$CComQIPtr@UIModularWindowUIControl@@$1?_GUID_066128bb_b234_49ed_8735_981ba9a7c488@@3U__s_GUID@@B@ATL@@QEAA@PEAUIUnknown@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL::CComQIPtr<struct IModularWindowUIControl,&struct __s_GUID const
   _GUID_066128bb_b234_49ed_8735_981ba9a7c488>::CComQIPtr<struct IModularWindowUIControl,&struct
   __s_GUID const _GUID_066128bb_b234_49ed_8735_981ba9a7c488>(struct IUnknown * __ptr64) __ptr64 */

CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
* __thiscall
ATL::
CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
::
CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
          (CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
           *this,IUnknown *param_1)

{
  *(undefined8 *)this = 0;
  if (param_1 != (IUnknown *)0x0) {
    (*param_1->lpVtbl->QueryInterface)
              (param_1,(IID *)&_GUID_066128bb_b234_49ed_8735_981ba9a7c488,(void **)this);
  }
  return this;
}

