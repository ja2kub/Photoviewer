// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct::_s_GUID_const::GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct::_s_GUID_const::GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>::GetNext
// Address: 180035dac   Size: 45 bytes
// Mangled: ?GetNext@?$CAtlList@V?$CComQIPtr@VIDisplayControlEventSink@@$1?_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@VIDisplayControlEventSink@@$1?_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627@@3U__s_GUID@@B@2@@ATL@@QEAAAEAV?$CComQIPtr@VIDisplayControlEventSink@@$1?_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627@@3U__s_GUID@@B@2@AEAPEAU__POSITION@@@Z
// ==========================================================================
/* public: class ATL::CComQIPtr<class IDisplayControlEventSink,&struct __s_GUID const
   _GUID_090ae93b_d270_4a65_8afb_fdbf9368b627> & __ptr64 __cdecl ATL::CAtlList<class
   ATL::CComQIPtr<class IDisplayControlEventSink,&struct __s_GUID const
   _GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,class ATL::CComQIPtrElementTraits<class
   IDisplayControlEventSink,&struct __s_GUID const _GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>
   >::GetNext(struct __POSITION * __ptr64 & __ptr64) __ptr64 */

CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>
* __thiscall
ATL::
CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
::GetNext(CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
          *this,__POSITION **param_1)

{
  __POSITION *p_Var1;
  code *pcVar2;
  CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>
  *pCVar3;
  
  p_Var1 = *param_1;
  if (p_Var1 == (__POSITION *)0x0) {
    ATL::BaseAtlThrow(-0x7fffbffb);
    pcVar2 = (code *)swi(3);
    pCVar3 = (CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>
              *)(*pcVar2)();
    return pCVar3;
  }
  *param_1 = *(__POSITION **)p_Var1;
  return (CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>
          *)(p_Var1 + 0x10);
}

// ==========================================================================
// ATL::CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>::GetAt
// Address: 1800364b4   Size: 36 bytes
// Mangled: ?GetAt@?$CAtlList@V?$CComQIPtr@VIDisplayControlEventSink@@$1?_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@VIDisplayControlEventSink@@$1?_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627@@3U__s_GUID@@B@2@@ATL@@QEAAAEAV?$CComQIPtr@VIDisplayControlEventSink@@$1?_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627@@3U__s_GUID@@B@2@PEAU__POSITION@@@Z
// ==========================================================================
/* public: class ATL::CComQIPtr<class IDisplayControlEventSink,&struct __s_GUID const
   _GUID_090ae93b_d270_4a65_8afb_fdbf9368b627> & __ptr64 __cdecl ATL::CAtlList<class
   ATL::CComQIPtr<class IDisplayControlEventSink,&struct __s_GUID const
   _GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,class ATL::CComQIPtrElementTraits<class
   IDisplayControlEventSink,&struct __s_GUID const _GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>
   >::GetAt(struct __POSITION * __ptr64) __ptr64 */

CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>
* __thiscall
ATL::
CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
::GetAt(CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
        *this,__POSITION *param_1)

{
  code *pcVar1;
  CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>
  *pCVar2;
  
  if (param_1 == (__POSITION *)0x0) {
    ATL::BaseAtlThrow(-0x7fffbffb);
    pcVar1 = (code *)swi(3);
    pCVar2 = (CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>
              *)(*pcVar1)();
    return pCVar2;
  }
  return (CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>
          *)(param_1 + 0x10);
}

// ==========================================================================
// ATL::CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>::AddTail
// Address: 180054ab8   Size: 45 bytes
// Mangled: ?AddTail@?$CAtlList@V?$CComQIPtr@VIDisplayControlEventSink@@$1?_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@VIDisplayControlEventSink@@$1?_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627@@3U__s_GUID@@B@2@@ATL@@QEAAPEAU__POSITION@@PEAVIDisplayControlEventSink@@@Z
// ==========================================================================
/* public: struct __POSITION * __ptr64 __cdecl ATL::CAtlList<class ATL::CComQIPtr<class
   IDisplayControlEventSink,&struct __s_GUID const _GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,class
   ATL::CComQIPtrElementTraits<class IDisplayControlEventSink,&struct __s_GUID const
   _GUID_090ae93b_d270_4a65_8afb_fdbf9368b627> >::AddTail(class IDisplayControlEventSink * __ptr64)
   __ptr64 */

__POSITION * __thiscall
ATL::
CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
::AddTail(CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
          *this,IDisplayControlEventSink *param_1)

{
  CNode *pCVar1;
  CNode *in_R9;
  
  pCVar1 = NewNode(this,param_1,(CNode *)this->field_0x8,in_R9);
  if ((undefined8 *)this->field_0x8 == (undefined8 *)0x0) {
    *(CNode **)this->pad_0x0 = pCVar1;
  }
  else {
    *(undefined8 *)this->field_0x8 = pCVar1;
  }
  this->field_0x8 = pCVar1;
  return (__POSITION *)pCVar1;
}

// ==========================================================================
// ATL::CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>::Find
// Address: 180054cc8   Size: 98 bytes
// Mangled: ?Find@?$CAtlList@V?$CComQIPtr@VIDisplayControlEventSink@@$1?_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@VIDisplayControlEventSink@@$1?_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627@@3U__s_GUID@@B@2@@ATL@@QEBAPEAU__POSITION@@PEAVIDisplayControlEventSink@@PEAU3@@Z
// ==========================================================================
/* public: struct __POSITION * __ptr64 __cdecl ATL::CAtlList<class ATL::CComQIPtr<class
   IDisplayControlEventSink,&struct __s_GUID const _GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,class
   ATL::CComQIPtrElementTraits<class IDisplayControlEventSink,&struct __s_GUID const
   _GUID_090ae93b_d270_4a65_8afb_fdbf9368b627> >::Find(class IDisplayControlEventSink *
   __ptr64,struct __POSITION * __ptr64)const __ptr64 */

__POSITION * __thiscall
ATL::
CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
::Find(CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
       *this,IDisplayControlEventSink *param_1,__POSITION *param_2)

{
  __POSITION *p_Var1;
  bool bVar2;
  __POSITION *local_res18 [2];
  
  p_Var1 = *(__POSITION **)this->pad_0x0;
  local_res18[0] = param_2;
  while( true ) {
    if (p_Var1 == (__POSITION *)0x0) {
      return (__POSITION *)0x0;
    }
    CComPtrBase<IDisplayControlEventSink>::CComPtrBase<IDisplayControlEventSink>
              ((CComPtrBase<IDisplayControlEventSink> *)local_res18,param_1);
    bVar2 = *(__POSITION **)(p_Var1 + 0x10) == local_res18[0];
    CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)local_res18);
    if (bVar2) break;
    p_Var1 = *(__POSITION **)p_Var1;
  }
  return p_Var1;
}

// ==========================================================================
// ATL::CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>::NewNode
// Address: 1800557a0   Size: 194 bytes
// Mangled: ?NewNode@?$CAtlList@V?$CComQIPtr@VIDisplayControlEventSink@@$1?_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@VIDisplayControlEventSink@@$1?_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627@@3U__s_GUID@@B@2@@ATL@@AEAAPEAVCNode@12@PEAVIDisplayControlEventSink@@PEAV312@1@Z
// ==========================================================================
/* private: class ATL::CAtlList<class ATL::CComQIPtr<class IDisplayControlEventSink,&struct __s_GUID
   const _GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,class ATL::CComQIPtrElementTraits<class
   IDisplayControlEventSink,&struct __s_GUID const _GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>
   >::CNode * __ptr64 __cdecl ATL::CAtlList<class ATL::CComQIPtr<class
   IDisplayControlEventSink,&struct __s_GUID const _GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,class
   ATL::CComQIPtrElementTraits<class IDisplayControlEventSink,&struct __s_GUID const
   _GUID_090ae93b_d270_4a65_8afb_fdbf9368b627> >::NewNode(class IDisplayControlEventSink *
   __ptr64,class ATL::CAtlList<class ATL::CComQIPtr<class IDisplayControlEventSink,&struct __s_GUID
   const _GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,class ATL::CComQIPtrElementTraits<class
   IDisplayControlEventSink,&struct __s_GUID const _GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>
   >::CNode * __ptr64,class ATL::CAtlList<class ATL::CComQIPtr<class
   IDisplayControlEventSink,&struct __s_GUID const _GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,class
   ATL::CComQIPtrElementTraits<class IDisplayControlEventSink,&struct __s_GUID const
   _GUID_090ae93b_d270_4a65_8afb_fdbf9368b627> >::CNode * __ptr64) __ptr64 */

CNode * __thiscall
ATL::
CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
::NewNode(CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
          *this,IDisplayControlEventSink *param_1,CNode *param_2,CNode *param_3)

{
  undefined8 uVar1;
  code *pcVar2;
  CAtlPlex *pCVar3;
  CNode *pCVar4;
  uint uVar5;
  ulonglong uVar6;
  
  if (this->field_0x20 == 0) {
    pCVar3 = CAtlPlex::Create((CAtlPlex **)&this->field_0x18,(ulonglong)*(uint *)&this->field_0x28,
                              0x18);
    if (pCVar3 == (CAtlPlex *)0x0) {
      ATL::BaseAtlThrow(-0x7ff8fff2);
      pcVar2 = (code *)swi(3);
      pCVar4 = (CNode *)(*pcVar2)();
      return pCVar4;
    }
    uVar5 = *(int *)&this->field_0x28 - 1;
    uVar6 = (ulonglong)uVar5;
    pCVar3 = pCVar3 + (uVar6 * 3 + 1) * 8;
    while (-1 < (int)uVar5) {
      *(undefined8 *)pCVar3 = this->field_0x20;
      this->field_0x20 = pCVar3;
      pCVar3 = pCVar3 + -0x18;
      uVar5 = (int)uVar6 - 1;
      uVar6 = (ulonglong)uVar5;
    }
  }
  pCVar4 = (CNode *)this->field_0x20;
  uVar1 = *(undefined8 *)pCVar4;
  CComPtrBase<IDisplayControlEventSink>::CComPtrBase<IDisplayControlEventSink>
            ((CComPtrBase<IDisplayControlEventSink> *)(pCVar4 + 0x10),param_1);
  this->field_0x20 = uVar1;
  *(undefined8 *)pCVar4 = 0;
  *(CNode **)(pCVar4 + 8) = param_2;
  this->field_0x10 = this->field_0x10 + 1;
  return pCVar4;
}

// ==========================================================================
// ATL::CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>::RemoveAt
// Address: 180056064   Size: 80 bytes
// Mangled: ?RemoveAt@?$CAtlList@V?$CComQIPtr@VIDisplayControlEventSink@@$1?_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@VIDisplayControlEventSink@@$1?_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627@@3U__s_GUID@@B@2@@ATL@@QEAAXPEAU__POSITION@@@Z
// ==========================================================================
/* public: void __cdecl ATL::CAtlList<class ATL::CComQIPtr<class IDisplayControlEventSink,&struct
   __s_GUID const _GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,class
   ATL::CComQIPtrElementTraits<class IDisplayControlEventSink,&struct __s_GUID const
   _GUID_090ae93b_d270_4a65_8afb_fdbf9368b627> >::RemoveAt(struct __POSITION * __ptr64) __ptr64 */

void __thiscall
ATL::
CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
::RemoveAt(CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
           *this,__POSITION *param_1)

{
  code *pcVar1;
  CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
  *pCVar2;
  
  if (param_1 == (__POSITION *)0x0) {
    ATL::BaseAtlThrow(-0x7fffbffb);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  pCVar2 = this;
  if (param_1 != *(__POSITION **)this->pad_0x0) {
    pCVar2 = *(CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
               **)(param_1 + 8);
  }
  *(undefined8 *)pCVar2->pad_0x0 = *(undefined8 *)param_1;
  if (param_1 == (__POSITION *)this->field_0x8) {
    this->field_0x8 = *(undefined8 *)(param_1 + 8);
  }
  else {
    *(undefined8 *)(*(longlong *)param_1 + 8) = *(undefined8 *)(param_1 + 8);
  }
  CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>
  ::FreeNode((CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>
              *)this,(CNode *)param_1);
  return;
}

