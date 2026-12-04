// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<ATL::CComQIPtr<IWICBitmapEncoderInfo,&struct::_s_GUID_const::GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>,ATL::CComQIPtrElementTraits<IWICBitmapEncoderInfo,&struct::_s_GUID_const::GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<ATL::CComQIPtr<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>,ATL::CComQIPtrElementTraits<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>_>::operator[]
// Address: 18002cd3c   Size: 40 bytes
// Mangled: ??A?$CAtlArray@V?$CComQIPtr@UIWICBitmapEncoderInfo@@$1?_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@UIWICBitmapEncoderInfo@@$1?_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb@@3U__s_GUID@@B@2@@ATL@@QEAAAEAV?$CComQIPtr@UIWICBitmapEncoderInfo@@$1?_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb@@3U__s_GUID@@B@1@_K@Z
// ==========================================================================
/* public: class ATL::CComQIPtr<struct IWICBitmapEncoderInfo,&struct __s_GUID const
   _GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb> & __ptr64 __cdecl ATL::CAtlArray<class
   ATL::CComQIPtr<struct IWICBitmapEncoderInfo,&struct __s_GUID const
   _GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>,class ATL::CComQIPtrElementTraits<struct
   IWICBitmapEncoderInfo,&struct __s_GUID const _GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>
   >::operator[](unsigned __int64) __ptr64 */

CComQIPtr<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb> *
__thiscall
ATL::
CAtlArray<ATL::CComQIPtr<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>,ATL::CComQIPtrElementTraits<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>_>
::operator[](CAtlArray<ATL::CComQIPtr<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>,ATL::CComQIPtrElementTraits<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>_>
             *this,__uint64 param_1)

{
  code *pcVar1;
  CComQIPtr<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>
  *pCVar2;
  
  if (param_1 < (ulonglong)this->field_0x8) {
    return (CComQIPtr<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>
            *)(*(longlong *)this->pad_0x0 + param_1 * 8);
  }
  ATL::BaseAtlThrow(-0x7ff8ffa9);
  pcVar1 = (code *)swi(3);
  pCVar2 = (CComQIPtr<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>
            *)(*pcVar1)();
  return pCVar2;
}

// ==========================================================================
// ATL::CAtlArray<ATL::CComQIPtr<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>,ATL::CComQIPtrElementTraits<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>_>::RemoveAt
// Address: 180042330   Size: 141 bytes
// Mangled: ?RemoveAt@?$CAtlArray@V?$CComQIPtr@UIWICBitmapEncoderInfo@@$1?_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@UIWICBitmapEncoderInfo@@$1?_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb@@3U__s_GUID@@B@2@@ATL@@QEAAX_K0@Z
// ==========================================================================
/* public: void __cdecl ATL::CAtlArray<class ATL::CComQIPtr<struct IWICBitmapEncoderInfo,&struct
   __s_GUID const _GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>,class
   ATL::CComQIPtrElementTraits<struct IWICBitmapEncoderInfo,&struct __s_GUID const
   _GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb> >::RemoveAt(unsigned __int64,unsigned __int64)
   __ptr64 */

void __thiscall
ATL::
CAtlArray<ATL::CComQIPtr<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>,ATL::CComQIPtrElementTraits<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>_>
::RemoveAt(CAtlArray<ATL::CComQIPtr<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>,ATL::CComQIPtrElementTraits<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>_>
           *this,__uint64 param_1,__uint64 param_2)

{
  ulonglong uVar1;
  __uint64 _Var2;
  ulonglong uVar3;
  code *pcVar4;
  longlong lVar5;
  
  uVar1 = param_1 + 1;
  if (((uVar1 < param_1) || (uVar1 == 0)) || (uVar3 = this->field_0x8, uVar3 < uVar1)) {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  CAtlArray<ATL::CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,ATL::CComQIPtrElementTraits<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>_>
  ::CallDestructors((CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>
                     *)(*(longlong *)this->pad_0x0 + param_1 * 8),1);
  lVar5 = uVar3 - uVar1;
  if (lVar5 != 0) {
    _Var2 = lVar5 * 8;
    Checked::memmove_s((void *)(*(longlong *)this->pad_0x0 + param_1 * 8),_Var2,
                       (void *)(*(longlong *)this->pad_0x0 + uVar1 * 8),_Var2);
  }
  this->field_0x8 = this->field_0x8 + -1;
  return;
}

// ==========================================================================
// ATL::CAtlArray<ATL::CComQIPtr<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>,ATL::CComQIPtrElementTraits<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>_>::Add
// Address: 18007fe98   Size: 113 bytes
// Mangled: ?Add@?$CAtlArray@V?$CComQIPtr@UIWICBitmapEncoderInfo@@$1?_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@UIWICBitmapEncoderInfo@@$1?_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb@@3U__s_GUID@@B@2@@ATL@@QEAA_KPEAUIWICBitmapEncoderInfo@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: unsigned __int64 __cdecl ATL::CAtlArray<class ATL::CComQIPtr<struct
   IWICBitmapEncoderInfo,&struct __s_GUID const _GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>,class
   ATL::CComQIPtrElementTraits<struct IWICBitmapEncoderInfo,&struct __s_GUID const
   _GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb> >::Add(struct IWICBitmapEncoderInfo * __ptr64)
   __ptr64 */

__uint64 __thiscall
ATL::
CAtlArray<ATL::CComQIPtr<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>,ATL::CComQIPtrElementTraits<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>_>
::Add(CAtlArray<ATL::CComQIPtr<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>,ATL::CComQIPtrElementTraits<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>_>
      *this,IWICBitmapEncoderInfo *param_1)

{
  ulonglong uVar1;
  code *pcVar2;
  bool bVar3;
  __uint64 _Var4;
  
  uVar1 = this->field_0x8;
  if ((ulonglong)this->field_0x10 <= uVar1) {
    bVar3 = CAtlArray<ATL::CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,ATL::CComQIPtrElementTraits<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>_>
            ::GrowBuffer((CAtlArray<ATL::CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,ATL::CComQIPtrElementTraits<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>_>
                          *)this,uVar1 + 1);
    if (!bVar3) {
      ATL::BaseAtlThrow(-0x7ff8fff2);
      pcVar2 = (code *)swi(3);
      _Var4 = (*pcVar2)();
      return _Var4;
    }
  }
  *(IWICBitmapEncoderInfo **)(*(longlong *)this->pad_0x0 + uVar1 * 8) = param_1;
  if (param_1 != (IWICBitmapEncoderInfo *)0x0) {
    (**(code **)(*(longlong *)param_1 + 8))(param_1);
  }
  this->field_0x8 = this->field_0x8 + 1;
  return uVar1;
}

