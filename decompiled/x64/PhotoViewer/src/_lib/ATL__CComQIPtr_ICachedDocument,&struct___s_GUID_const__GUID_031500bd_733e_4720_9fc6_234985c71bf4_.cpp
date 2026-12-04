// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComQIPtr<ICachedDocument,&struct::_s_GUID_const::GUID_031500bd_733e_4720_9fc6_234985c71bf4>
#include "../../types.h"

// ==========================================================================
// ATL::CComQIPtr<ICachedDocument,&struct___s_GUID_const__GUID_031500bd_733e_4720_9fc6_234985c71bf4>::CComQIPtr<ICachedDocument,&struct___s_GUID_const__GUID_031500bd_733e_4720_9fc6_234985c71bf4>
// Address: 1800564d8   Size: 54 bytes
// Mangled: ??0?$CComQIPtr@VICachedDocument@@$1?_GUID_031500bd_733e_4720_9fc6_234985c71bf4@@3U__s_GUID@@B@ATL@@QEAA@PEAUIUnknown@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL::CComQIPtr<class ICachedDocument,&struct __s_GUID const
   _GUID_031500bd_733e_4720_9fc6_234985c71bf4>::CComQIPtr<class ICachedDocument,&struct __s_GUID
   const _GUID_031500bd_733e_4720_9fc6_234985c71bf4>(struct IUnknown * __ptr64) __ptr64 */

CComQIPtr<ICachedDocument,&struct___s_GUID_const__GUID_031500bd_733e_4720_9fc6_234985c71bf4> *
__thiscall
ATL::CComQIPtr<ICachedDocument,&struct___s_GUID_const__GUID_031500bd_733e_4720_9fc6_234985c71bf4>::
CComQIPtr<ICachedDocument,&struct___s_GUID_const__GUID_031500bd_733e_4720_9fc6_234985c71bf4>
          (CComQIPtr<ICachedDocument,&struct___s_GUID_const__GUID_031500bd_733e_4720_9fc6_234985c71bf4>
           *this,IUnknown *param_1)

{
  *(undefined8 *)this = 0;
  if (param_1 != (IUnknown *)0x0) {
    (*param_1->lpVtbl->QueryInterface)
              (param_1,(IID *)&_GUID_031500bd_733e_4720_9fc6_234985c71bf4,(void **)this);
  }
  return this;
}

