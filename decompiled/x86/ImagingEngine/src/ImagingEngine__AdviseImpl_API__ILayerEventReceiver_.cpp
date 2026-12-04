// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::AdviseImpl<API::ILayerEventReceiver>
#include "../types.h"

// ==========================================================================
// ImagingEngine::AdviseImpl<API::ILayerEventReceiver>::BroadcastStdCall2<API::ILayerEventReceiver,API::ILayer_const*,long*>
// Address: 100c7aa0   Size: 274 bytes
// Mangled: ??$BroadcastStdCall2@UILayerEventReceiver@API@@PBUILayer@2@PAJ@?$AdviseImpl@UILayerEventReceiver@API@@@ImagingEngine@@QAEXP8ILayerEventReceiver@API@@AGXPBUILayer@3@PAJ@Z01@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::AdviseImpl<struct
   API::ILayerEventReceiver>::BroadcastStdCall2<struct API::ILayerEventReceiver,struct API::ILayer
   const *,long *>(void (__stdcall API::ILayerEventReceiver::*)(struct API::ILayer const *,long
   *),struct API::ILayer const *,long *) */

void __thiscall
ImagingEngine::AdviseImpl<API::ILayerEventReceiver>::
BroadcastStdCall2<API::ILayerEventReceiver,API::ILayer_const*,long*>
          (AdviseImpl<API::ILayerEventReceiver> *this,_func_void_ILayer_ptr_long_ptr *param_1,
          ILayer *param_2,long *param_3)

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
  cVar1 = this->pad_0x0[0];
  uVar5 = 0;
  uVar7 = *(uint *)&this->field_0x8;
  this->pad_0x0[0] = 1;
  local_8 = 0;
  while (uVar5 < uVar7) {
    uVar6 = uVar5;
    while( true ) {
      uVar5 = uVar6 + 1;
      if (*(uint *)&this->field_0x8 <= uVar6) goto LAB_100c7ba6;
      if (*(int *)(*(int *)(this->pad_0x0 + 4) + uVar6 * 4) != 0) break;
      uVar6 = uVar5;
      if (uVar7 <= uVar5) goto LAB_100c7b12;
    }
    API::IMouseClickEventReceiver::_vcall__0__flat______();
  }
LAB_100c7b12:
  local_8 = 1;
  if ((cVar1 == '\0') && (this->pad_0x0[0] = 0, this->pad_0x0[1] != '\0')) {
    uVar5 = *(uint *)&this->field_0x8;
    uVar7 = 0;
    if (uVar5 != 0) {
      uVar6 = 1;
      local_18 = uVar5;
      do {
        uVar2 = *(uint *)&this->field_0x8;
        if (uVar2 <= uVar7) {
LAB_100c7ba6:
          ATL::BaseAtlThrow(-0x7ff8ffa9);
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        if (*(int *)(*(int *)(this->pad_0x0 + 4) + uVar7 * 4) == 0) {
          if (((uVar6 < uVar7) || (uVar6 == 0)) || (uVar2 < uVar6)) goto LAB_100c7ba6;
          if (uVar2 - uVar6 != 0) {
            ATL::Checked::memmove_s
                      ((void *)(*(int *)(this->pad_0x0 + 4) + uVar6 * 4),(uVar2 - uVar6) * 4,pvVar4,
                       unaff_EDI);
            uVar5 = local_18;
          }
          *(int *)&this->field_0x8 = *(int *)&this->field_0x8 + -1;
          uVar7 = uVar7 - 1;
          uVar6 = uVar6 - 1;
          uVar5 = uVar5 - 1;
          local_18 = uVar5;
        }
        uVar7 = uVar7 + 1;
        uVar6 = uVar6 + 1;
      } while (uVar7 < uVar5);
    }
    this->pad_0x0[1] = 0;
  }
  ExceptionList = local_10;
  return;
}

