// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<API::IEffectEventReceiver*,ATL::CElementTraits<API::IEffectEventReceiver*>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<API::IEffectEventReceiver*,ATL::CElementTraits<API::IEffectEventReceiver*>_>::RemoveAt
// Address: 100c7a40   Size: 77 bytes
// Mangled: ?RemoveAt@?$CAtlArray@PAUIEffectEventReceiver@API@@V?$CElementTraits@PAUIEffectEventReceiver@API@@@ATL@@@ATL@@QAEXII@Z
// ==========================================================================
/* public: void __thiscall ATL::CAtlArray<struct API::IEffectEventReceiver *,class
   ATL::CElementTraits<struct API::IEffectEventReceiver *> >::RemoveAt(unsigned int,unsigned int) */

void __thiscall
ATL::CAtlArray<API::IEffectEventReceiver*,ATL::CElementTraits<API::IEffectEventReceiver*>_>::
RemoveAt(CAtlArray<API::IEffectEventReceiver*,ATL::CElementTraits<API::IEffectEventReceiver*>_>
         *this,uint param_1,uint param_2)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  uint unaff_ESI;
  void *unaff_EDI;
  
  uVar1 = param_1 + 1;
  if (((uVar1 < param_1) || (uVar1 == 0)) || (*(uint *)(this + 4) < uVar1)) {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  iVar3 = *(uint *)(this + 4) - uVar1;
  if (iVar3 != 0) {
    Checked::memmove_s((void *)(*(int *)this + uVar1 * 4),iVar3 * 4,unaff_EDI,unaff_ESI);
  }
  *(int *)(this + 4) = *(int *)(this + 4) + -1;
  return;
}

