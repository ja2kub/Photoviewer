// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::AdviseImpl<API::IMouseClickEventReceiver>
#include "../types.h"

// ==========================================================================
// ImagingEngine::AdviseImpl<API::IMouseClickEventReceiver>::BroadcastStdCall4<API::IMouseClickEventReceiver,API::IMouseClickEventReceiver::MouseClickType,tagPOINT_const*___ptr64,API::PointF_const*___ptr64,API::UIInfo_const*___ptr64>
// Address: 1800984ac   Size: 163 bytes
// Mangled: ??$BroadcastStdCall4@UIMouseClickEventReceiver@API@@W4MouseClickType@12@PEBUtagPOINT@@PEBUPointF@2@PEBUUIInfo@2@@?$AdviseImpl@UIMouseClickEventReceiver@API@@@ImagingEngine@@QEAAXP8IMouseClickEventReceiver@API@@EAAXW4MouseClickType@23@PEBUtagPOINT@@PEBUPointF@3@PEBUUIInfo@3@@Z0123@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine::AdviseImpl<struct
   API::IMouseClickEventReceiver>::BroadcastStdCall4<struct API::IMouseClickEventReceiver,enum
   API::IMouseClickEventReceiver::MouseClickType,struct tagPOINT const * __ptr64,struct API::PointF
   const * __ptr64,struct API::UIInfo const * __ptr64>(void (__cdecl
   API::IMouseClickEventReceiver::*)(enum API::IMouseClickEventReceiver::MouseClickType,struct
   tagPOINT const * __ptr64,struct API::PointF const * __ptr64,struct API::UIInfo const * __ptr64)
   __ptr64,enum API::IMouseClickEventReceiver::MouseClickType,struct tagPOINT const * __ptr64,struct
   API::PointF const * __ptr64,struct API::UIInfo const * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::AdviseImpl<API::IMouseClickEventReceiver>::
BroadcastStdCall4<API::IMouseClickEventReceiver,API::IMouseClickEventReceiver::MouseClickType,tagPOINT_const*___ptr64,API::PointF_const*___ptr64,API::UIInfo_const*___ptr64>
          (AdviseImpl<API::IMouseClickEventReceiver> *this,
          _func_void_MouseClickType_tagPOINT_ptr_PointF_ptr_UIInfo_ptr *param_1,
          MouseClickType param_2,tagPOINT *param_3,PointF *param_4,UIInfo *param_5)

{
  ulonglong uVar1;
  ILayerEventReceiver **ppIVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  BroadcastWrapper local_38;
  ulonglong local_28;
  ulonglong local_20;
  
  local_38.field_0x8._0_1_ = this->pad_0x0[0];
  uVar1 = this->field_0x10;
  local_20 = 0;
  this->pad_0x0[0] = 1;
  uVar3 = 0;
  local_38.pad_0x0 = (undefined1  [8])this;
  local_28 = uVar1;
  while (uVar3 < uVar1) {
    uVar4 = uVar3 + 1;
    local_20 = uVar4;
    ppIVar2 = ATL::
              CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
              ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                            *)&this->field_0x8,uVar3);
    uVar3 = uVar4;
    if ((IMouseClickEventReceiver *)*ppIVar2 != (IMouseClickEventReceiver *)0x0) {
      API::IMouseClickEventReceiver::_vcall__0__flat______((IMouseClickEventReceiver *)*ppIVar2);
    }
  }
  AdviseImpl<API::ILayerEventReceiver>::BroadcastWrapper::~BroadcastWrapper(&local_38);
  return;
}

