// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: AdviseImpl_API_IMouseClickEventReceiver
#include "../compat.h"

// ==========================================================================
// AdviseImpl_API_IMouseClickEventReceiver__FindNotify
// Address: 100c79c0   Size: 107 bytes
// Mangled: ?FindNotify@?$AdviseImpl@UIMouseClickEventReceiver@API@@@ImagingEngine@@ABEHPAUIMouseClickEventReceiver@API@@@Z
// ==========================================================================
/* private: int __thiscall ImagingEngine_AdviseImpl_struct_IMouseClickEventReceiver__FindNotify(struct IMouseClickEventReceiver *)const  */

int __thiscall
ImagingEngine__AdviseImpl_API_IMouseClickEventReceiver__FindNotify
          (AdviseImpl_API_IMouseClickEventReceiver *self,IMouseClickEventReceiver *param_1)

{
  uint uVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_101bd950;
  local_10 = ExceptionList;
  uVar1 = *(uint *)&self->field_0x8;
  uVar3 = 0;
  if (uVar1 != 0) {
    do {
      if (uVar1 <= uVar3) {
        ExceptionList = &local_10;
        ATL__BaseAtlThrow(-0x7ff8ffa9);
        pcVar2 = (code *)swi(3);
        iVar4 = (*pcVar2)();
        return iVar4;
      }
      if (param_1 == *(IMouseClickEventReceiver **)(*(int *)(self->pad_0x0 + 4) + uVar3 * 4)) {
        return uVar3;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar1);
  }
  return -1;
}

// ==========================================================================
// ImagingEngine__AdviseImpl_API_IMouseClickEventReceiver__BroadcastStdCall4
// Address: 100e5ce0   Size: 280 bytes
// Mangled: ??$BroadcastStdCall4@UIMouseClickEventReceiver@API@@W4MouseClickType@12@PBUtagPOINT@@PBUPointF@2@PBUUIInfo@2@@?$AdviseImpl@UIMouseClickEventReceiver@API@@@ImagingEngine@@QAEXP8IMouseClickEventReceiver@API@@AGXW4MouseClickType@23@PBUtagPOINT@@PBUPointF@3@PBUUIInfo@3@@Z0123@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine_AdviseImpl_struct_IMouseClickEventReceiver_BroadcastStdCall4_struct_IMouseClickEventReceiver_enum_MouseClickType_struct_tagPOINT_const_struct_PointF_const_struct_UIInfo_const(void (__stdcall IMouseClickEventReceiver::*)(enum
   MouseClickType,struct tagPOINT const *,struct PointF const
   *,struct UIInfo const *),enum MouseClickType,struct tagPOINT
   const *,struct PointF const *,struct UIInfo const *) */

void AdviseImpl_API_IMouseClickEventReceiver__BroadcastStdCall4(AdviseImpl_API_IMouseClickEventReceiver *self,
          _func_void_MouseClickType_tagPOINT_ptr_PointF_ptr_UIInfo_ptr *param_1,
          MouseClickType param_2,tagPOINT *param_3,PointF *param_4,UIInfo *param_5)

{
  char cVar1;
  uint uVar2;
  code *pcVar3;
  void *pvVar4;
  uint uVar5;
  uint uVar6;
  uint unaff_EDI;
  uint uVar7;
  uint local_18;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c2c7d;
  local_10 = ExceptionList;
  pvVar4 = (void *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  cVar1 = self->pad_0x0[0];
  uVar5 = 0;
  uVar7 = *(uint *)&self->field_0x8;
  self->pad_0x0[0] = 1;
  local_8 = 0;
  while (uVar5 < uVar7) {
    uVar6 = uVar5;
    while( true ) {
      uVar5 = uVar6 + 1;
      if (*(uint *)&self->field_0x8 <= uVar6) goto LAB_100e5dec;
      if (*(int *)(*(int *)(self->pad_0x0 + 4) + uVar6 * 4) != 0) break;
      uVar6 = uVar5;
      if (uVar7 <= uVar5) goto LAB_100e5d52;
    }
    API__IMouseClickEventReceiver___vcall__0__flat______();
  }
LAB_100e5d52:
  local_8 = 1;
  if ((cVar1 == '\0') && (self->pad_0x0[0] = 0, self->pad_0x0[1] != '\0')) {
    uVar5 = *(uint *)&self->field_0x8;
    uVar7 = 0;
    if (uVar5 != 0) {
      uVar6 = 1;
      local_18 = uVar5;
      do {
        uVar2 = *(uint *)&self->field_0x8;
        if (uVar2 <= uVar7) {
LAB_100e5dec:
          ATL__BaseAtlThrow(-0x7ff8ffa9);
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        if (*(int *)(*(int *)(self->pad_0x0 + 4) + uVar7 * 4) == 0) {
          if (((uVar6 < uVar7) || (uVar6 == 0)) || (uVar2 < uVar6)) goto LAB_100e5dec;
          if (uVar2 - uVar6 != 0) {
            ATL_Checked_memmove_s
                      ((void *)(*(int *)(self->pad_0x0 + 4) + uVar6 * 4),(uVar2 - uVar6) * 4,pvVar4,
                       unaff_EDI);
            uVar5 = local_18;
          }
          *(int *)&self->field_0x8 = *(int *)&self->field_0x8 + -1;
          uVar7 = uVar7 - 1;
          uVar6 = uVar6 - 1;
          uVar5 = uVar5 - 1;
          local_18 = uVar5;
        }
        uVar7 = uVar7 + 1;
        uVar6 = uVar6 + 1;
      } while (uVar7 < uVar5);
    }
    self->pad_0x0[1] = 0;
  }
  ExceptionList = local_10;
  return;
}

