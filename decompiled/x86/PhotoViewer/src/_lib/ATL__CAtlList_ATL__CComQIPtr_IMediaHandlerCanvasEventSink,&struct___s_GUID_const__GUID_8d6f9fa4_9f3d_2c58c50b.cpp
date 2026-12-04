// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlList<ATL::CComQIPtr<IMediaHandlerCanvasEventSink,&struct::_s_GUID_const::GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>,ATL::CComQIPtrElementTraits<IMediaHandlerCanvasEventSink,&struct::_s_GUID_const::GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlList<ATL::CComQIPtr<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>,ATL::CComQIPtrElementTraits<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>_>::Find
// Address: 10025d95   Size: 125 bytes
// Mangled: ?Find@?$CAtlList@V?$CComQIPtr@VIMediaHandlerCanvasEventSink@@$1?_GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@VIMediaHandlerCanvasEventSink@@$1?_GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87@@3U__s_GUID@@B@2@@ATL@@QBEPAU__POSITION@@PAVIMediaHandlerCanvasEventSink@@PAU3@@Z
// ==========================================================================
/* public: struct __POSITION * __thiscall ATL::CAtlList<class ATL::CComQIPtr<class
   IMediaHandlerCanvasEventSink,&struct __s_GUID const
   _GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>,class ATL::CComQIPtrElementTraits<class
   IMediaHandlerCanvasEventSink,&struct __s_GUID const _GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>
   >::Find(class IMediaHandlerCanvasEventSink *,struct __POSITION *)const  */

__POSITION * __thiscall
ATL::
CAtlList<ATL::CComQIPtr<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>,ATL::CComQIPtrElementTraits<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>_>
::Find(CAtlList<ATL::CComQIPtr<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>,ATL::CComQIPtrElementTraits<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>_>
       *this,IMediaHandlerCanvasEventSink *param_1,__POSITION *param_2)

{
  code *pcVar1;
  uint uVar2;
  __POSITION *p_Var3;
  IMediaHandlerCanvasEventSink *pIVar4;
  IMediaHandlerCanvasEventSink *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007d2ce;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  p_Var3 = *(__POSITION **)this;
  if (p_Var3 != (__POSITION *)0x0) {
    local_14 = param_1;
    do {
      local_8 = 0;
      if (param_1 != (IMediaHandlerCanvasEventSink *)0x0) {
        pcVar1 = *(code **)(*(int *)param_1 + 4);
        pIVar4 = param_1;
        __empty_global_delete();
        (*pcVar1)(pIVar4,uVar2);
      }
      local_8 = 0xffffffff;
      pIVar4 = *(IMediaHandlerCanvasEventSink **)(p_Var3 + 8);
      CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_14);
      if (pIVar4 == param_1) {
        ExceptionList = local_10;
        return p_Var3;
      }
      p_Var3 = *(__POSITION **)p_Var3;
    } while (p_Var3 != (__POSITION *)0x0);
  }
  ExceptionList = local_10;
  return (__POSITION *)0x0;
}

