// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<ImagingEngine::EffectGraphCopier::NodeMap,ATL::CElementTraits<ImagingEngine::EffectGraphCopier::NodeMap>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<ImagingEngine::EffectGraphCopier::NodeMap,ATL::CElementTraits<ImagingEngine::EffectGraphCopier::NodeMap>_>::CallDestructors
// Address: 10054200   Size: 86 bytes
// Mangled: ?CallDestructors@?$CAtlArray@UNodeMap@EffectGraphCopier@ImagingEngine@@V?$CElementTraits@UNodeMap@EffectGraphCopier@ImagingEngine@@@ATL@@@ATL@@CGXPAUNodeMap@EffectGraphCopier@ImagingEngine@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL::CAtlArray<struct
   ImagingEngine::EffectGraphCopier::NodeMap,class ATL::CElementTraits<struct
   ImagingEngine::EffectGraphCopier::NodeMap> >::CallDestructors(struct
   ImagingEngine::EffectGraphCopier::NodeMap *,unsigned int) */

void ATL::
     CAtlArray<ImagingEngine::EffectGraphCopier::NodeMap,ATL::CElementTraits<ImagingEngine::EffectGraphCopier::NodeMap>_>
     ::CallDestructors(NodeMap *param_1,uint param_2)

{
  CNodeVariable *pCVar1;
  int *in_ECX;
  int in_EDX;
  int *piVar2;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    piVar2 = (int *)in_ECX[1];
    if (piVar2 != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(*piVar2 + 8);
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(piVar2);
      in_ECX[1] = 0;
    }
    piVar2 = (int *)*in_ECX;
    if (piVar2 != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(*piVar2 + 8);
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(piVar2);
      *in_ECX = 0;
    }
    in_ECX = in_ECX + 3;
  }
  return;
}

