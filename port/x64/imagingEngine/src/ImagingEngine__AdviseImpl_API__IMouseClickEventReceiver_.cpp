// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__AdviseImpl<API__IMouseClickEventReceiver>
#include "../types.h"

// ==========================================================================
// ImagingEngine__AdviseImpl<API__IMouseClickEventReceiver>::BroadcastStdCall4<API__IMouseClickEventReceiver,API__IMouseClickEventReceiver__MouseClickType,tagPOINT_const*___ptr64,API__PointF_const*___ptr64,API__UIInfo_const*___ptr64>
// Address: 1800984ac   Size: 163 bytes
// Mangled: ??$BroadcastStdCall4@UIMouseClickEventReceiver@API@@W4MouseClickType@12@PEBUtagPOINT@@PEBUPointF@2@PEBUUIInfo@2@@?$AdviseImpl@UIMouseClickEventReceiver@API@@@ImagingEngine@@QEAAXP8IMouseClickEventReceiver@API@@EAAXW4MouseClickType@23@PEBUtagPOINT@@PEBUPointF@3@PEBUUIInfo@3@@Z0123@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine__AdviseImpl<struct
   API__IMouseClickEventReceiver>::BroadcastStdCall4<struct API__IMouseClickEventReceiver,enum
   API__IMouseClickEventReceiver__MouseClickType,struct tagPOINT const * __ptr64,struct API__PointF
   const * __ptr64,struct API__UIInfo const * __ptr64>(void (__cdecl
   API__IMouseClickEventReceiver::*)(enum API__IMouseClickEventReceiver__MouseClickType,struct
   tagPOINT const * __ptr64,struct API__PointF const * __ptr64,struct API__UIInfo const * __ptr64)
   __ptr64,enum API__IMouseClickEventReceiver__MouseClickType,struct tagPOINT const * __ptr64,struct
   API__PointF const * __ptr64,struct API__UIInfo const * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__AdviseImpl__API_IMouseClickEventReceiver__BroadcastStdCall4__API_IMouseClickEventReceiver_API_IMouseClickEventReceiver_MouseClickType_tagPOINT_const_ptr64_API_PointF_const_ptr64_API_UIInfo_const_ptr64
          (AdviseImpl__API_IMouseClickEventReceiver *self,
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
  
  GhidraSub((void *)&(local_38.field_0x8), 0, 1) = self->pad_0x0[0];
  uVar1 = self->field_0x10;
  local_20 = 0;
  self->pad_0x0[0] = 1;
  uVar3 = 0;
  GhidraArrFill((void *)&(local_38.pad_0x0), (undefined8)self, 8);
  local_28 = uVar1;
  while (uVar3 < uVar1) {
    uVar4 = uVar3 + 1;
    local_20 = uVar4;
    ppIVar2 = ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                            *)&self->field_0x8,uVar3);
    uVar3 = uVar4;
    if ((IMouseClickEventReceiver *)*ppIVar2 != (IMouseClickEventReceiver *)0x0) {
      API__IMouseClickEventReceiver___vcall__0__flat______((IMouseClickEventReceiver *)*ppIVar2);
    }
  }
  AdviseImpl__API_ILayerEventReceiver__BroadcastWrapper__dtor_BroadcastWrapper(&local_38);
  return;
}

