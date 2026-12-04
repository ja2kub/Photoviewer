// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct::_s_GUID_const::GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct::_s_GUID_const::GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>::FreeNode
// Address: 18003fb78   Size: 62 bytes
// Mangled: ?FreeNode@?$CAtlList@V?$CComQIPtr@VIZoomableEventSink@@$1?_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@VIZoomableEventSink@@$1?_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0@@3U__s_GUID@@B@2@@ATL@@AEAAXPEAVCNode@12@@Z
// ==========================================================================
/* private: void __cdecl ATL::CAtlList<class ATL::CComQIPtr<class IZoomableEventSink,&struct
   __s_GUID const _GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,class
   ATL::CComQIPtrElementTraits<class IZoomableEventSink,&struct __s_GUID const
   _GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0> >::FreeNode(class ATL::CAtlList<class
   ATL::CComQIPtr<class IZoomableEventSink,&struct __s_GUID const
   _GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,class ATL::CComQIPtrElementTraits<class
   IZoomableEventSink,&struct __s_GUID const _GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0> >::CNode *
   __ptr64) __ptr64 */

void __thiscall
ATL::
CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>
::FreeNode(CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>
           *this,CNode *param_1)

{
  undefined8 *puVar1;
  
  CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)(param_1 + 0x10));
  *(undefined8 *)param_1 = this->field_0x20;
  puVar1 = &this->field_0x10;
  *puVar1 = *puVar1 + -1;
  this->field_0x20 = param_1;
  if (*puVar1 == 0) {
    CAtlList<ATL::CComQIPtr<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>,ATL::CComQIPtrElementTraits<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>_>
    ::RemoveAll((CAtlList<ATL::CComQIPtr<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>,ATL::CComQIPtrElementTraits<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>_>
                 *)this);
  }
  return;
}

// ==========================================================================
// ATL::CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>::Find
// Address: 18005b044   Size: 98 bytes
// Mangled: ?Find@?$CAtlList@V?$CComQIPtr@VIZoomableEventSink@@$1?_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@VIZoomableEventSink@@$1?_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0@@3U__s_GUID@@B@2@@ATL@@QEBAPEAU__POSITION@@PEAVIZoomableEventSink@@PEAU3@@Z
// ==========================================================================
/* public: struct __POSITION * __ptr64 __cdecl ATL::CAtlList<class ATL::CComQIPtr<class
   IZoomableEventSink,&struct __s_GUID const _GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,class
   ATL::CComQIPtrElementTraits<class IZoomableEventSink,&struct __s_GUID const
   _GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0> >::Find(class IZoomableEventSink * __ptr64,struct
   __POSITION * __ptr64)const __ptr64 */

__POSITION * __thiscall
ATL::
CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>
::Find(CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>
       *this,IZoomableEventSink *param_1,__POSITION *param_2)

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
    CComPtrBase<IEaselPhodeo>::CComPtrBase<IEaselPhodeo>
              ((CComPtrBase<IEaselPhodeo> *)local_res18,(IUnknown *)param_1);
    bVar2 = *(__POSITION **)(p_Var1 + 0x10) == local_res18[0];
    CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)local_res18);
    if (bVar2) break;
    p_Var1 = *(__POSITION **)p_Var1;
  }
  return p_Var1;
}

// ==========================================================================
// ATL::CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>::NewNode
// Address: 18005bb38   Size: 194 bytes
// Mangled: ?NewNode@?$CAtlList@V?$CComQIPtr@VIZoomableEventSink@@$1?_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@VIZoomableEventSink@@$1?_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0@@3U__s_GUID@@B@2@@ATL@@AEAAPEAVCNode@12@PEAVIZoomableEventSink@@PEAV312@1@Z
// ==========================================================================
/* private: class ATL::CAtlList<class ATL::CComQIPtr<class IZoomableEventSink,&struct __s_GUID const
   _GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,class ATL::CComQIPtrElementTraits<class
   IZoomableEventSink,&struct __s_GUID const _GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0> >::CNode *
   __ptr64 __cdecl ATL::CAtlList<class ATL::CComQIPtr<class IZoomableEventSink,&struct __s_GUID
   const _GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,class ATL::CComQIPtrElementTraits<class
   IZoomableEventSink,&struct __s_GUID const _GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>
   >::NewNode(class IZoomableEventSink * __ptr64,class ATL::CAtlList<class ATL::CComQIPtr<class
   IZoomableEventSink,&struct __s_GUID const _GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,class
   ATL::CComQIPtrElementTraits<class IZoomableEventSink,&struct __s_GUID const
   _GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0> >::CNode * __ptr64,class ATL::CAtlList<class
   ATL::CComQIPtr<class IZoomableEventSink,&struct __s_GUID const
   _GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,class ATL::CComQIPtrElementTraits<class
   IZoomableEventSink,&struct __s_GUID const _GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0> >::CNode *
   __ptr64) __ptr64 */

CNode * __thiscall
ATL::
CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>
::NewNode(CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>
          *this,IZoomableEventSink *param_1,CNode *param_2,CNode *param_3)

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
  CComPtrBase<IEaselPhodeo>::CComPtrBase<IEaselPhodeo>
            ((CComPtrBase<IEaselPhodeo> *)(pCVar4 + 0x10),(IUnknown *)param_1);
  this->field_0x20 = uVar1;
  *(undefined8 *)pCVar4 = 0;
  *(CNode **)(pCVar4 + 8) = param_2;
  this->field_0x10 = this->field_0x10 + 1;
  return pCVar4;
}

