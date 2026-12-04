// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::AdviseImpl<ImagingEngine::INodeEventReceiver>::BroadcastWrapper
#include "../types.h"

// ==========================================================================
// ImagingEngine::AdviseImpl<ImagingEngine::INodeEventReceiver>::BroadcastWrapper::~BroadcastWrapper
// Address: 100c7bc0   Size: 184 bytes
// Mangled: ??1BroadcastWrapper@?$AdviseImpl@UINodeEventReceiver@ImagingEngine@@@ImagingEngine@@QAE@XZ
// ==========================================================================
/* public: __thiscall ImagingEngine::AdviseImpl<struct
   ImagingEngine::INodeEventReceiver>::BroadcastWrapper::~BroadcastWrapper(void) */

void __thiscall
ImagingEngine::AdviseImpl<ImagingEngine::INodeEventReceiver>::BroadcastWrapper::~BroadcastWrapper
          (BroadcastWrapper *this)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  void *pvVar4;
  uint uVar5;
  uint uVar6;
  uint unaff_EDI;
  uint uVar7;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_101bf2b0;
  local_10 = ExceptionList;
  pvVar4 = (void *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  if (this[4] == (BroadcastWrapper)0x0) {
    **(undefined1 **)this = 0;
    iVar1 = *(int *)this;
    if (*(char *)(iVar1 + 1) != '\0') {
      uVar5 = *(uint *)(iVar1 + 8);
      uVar7 = 0;
      if (uVar5 != 0) {
        uVar6 = 1;
        local_14 = uVar5;
        do {
          uVar2 = *(uint *)(iVar1 + 8);
          if (uVar2 <= uVar7) {
LAB_100c7c6c:
            ATL::BaseAtlThrow(-0x7ff8ffa9);
            pcVar3 = (code *)swi(3);
            (*pcVar3)();
            return;
          }
          if (*(int *)(*(int *)(iVar1 + 4) + uVar7 * 4) == 0) {
            if (((uVar6 < uVar7) || (uVar6 == 0)) || (uVar2 < uVar6)) goto LAB_100c7c6c;
            if (uVar2 - uVar6 != 0) {
              ATL::Checked::memmove_s
                        ((void *)(*(int *)(iVar1 + 4) + uVar6 * 4),(uVar2 - uVar6) * 4,pvVar4,
                         unaff_EDI);
              uVar5 = local_14;
            }
            *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + -1;
            uVar7 = uVar7 - 1;
            uVar6 = uVar6 - 1;
            uVar5 = uVar5 - 1;
            local_14 = uVar5;
          }
          uVar7 = uVar7 + 1;
          uVar6 = uVar6 + 1;
        } while (uVar7 < uVar5);
      }
      *(undefined1 *)(iVar1 + 1) = 0;
    }
  }
  ExceptionList = local_10;
  return;
}

