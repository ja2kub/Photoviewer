// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComQIPtr<IWICDevelopRaw,&struct::_s_GUID_const::GUID_fbec5e44_f7be_4b65_b7f8_c0c81fef026d>
#include "../../types.h"

// ==========================================================================
// ATL::CComQIPtr<IWICDevelopRaw,&struct___s_GUID_const__GUID_fbec5e44_f7be_4b65_b7f8_c0c81fef026d>::CComQIPtr<IWICDevelopRaw,&struct___s_GUID_const__GUID_fbec5e44_f7be_4b65_b7f8_c0c81fef026d>
// Address: 180036358   Size: 54 bytes
// Mangled: ??0?$CComQIPtr@UIWICDevelopRaw@@$1?_GUID_fbec5e44_f7be_4b65_b7f8_c0c81fef026d@@3U__s_GUID@@B@ATL@@QEAA@PEAUIUnknown@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL::CComQIPtr<struct IWICDevelopRaw,&struct __s_GUID const
   _GUID_fbec5e44_f7be_4b65_b7f8_c0c81fef026d>::CComQIPtr<struct IWICDevelopRaw,&struct __s_GUID
   const _GUID_fbec5e44_f7be_4b65_b7f8_c0c81fef026d>(struct IUnknown * __ptr64) __ptr64 */

CComQIPtr<IWICDevelopRaw,&struct___s_GUID_const__GUID_fbec5e44_f7be_4b65_b7f8_c0c81fef026d> *
__thiscall
ATL::CComQIPtr<IWICDevelopRaw,&struct___s_GUID_const__GUID_fbec5e44_f7be_4b65_b7f8_c0c81fef026d>::
CComQIPtr<IWICDevelopRaw,&struct___s_GUID_const__GUID_fbec5e44_f7be_4b65_b7f8_c0c81fef026d>
          (CComQIPtr<IWICDevelopRaw,&struct___s_GUID_const__GUID_fbec5e44_f7be_4b65_b7f8_c0c81fef026d>
           *this,IUnknown *param_1)

{
  *(undefined8 *)this = 0;
  if (param_1 != (IUnknown *)0x0) {
    (*param_1->lpVtbl->QueryInterface)
              (param_1,(IID *)&_GUID_fbec5e44_f7be_4b65_b7f8_c0c81fef026d,(void **)this);
  }
  return this;
}

