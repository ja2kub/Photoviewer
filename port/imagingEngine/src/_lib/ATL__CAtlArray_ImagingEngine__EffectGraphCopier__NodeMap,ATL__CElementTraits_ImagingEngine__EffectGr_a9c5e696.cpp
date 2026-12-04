#if 0 // stub: resztki dekompilacji
// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray<NodeMap,ATL__CElementTraits_>
#include "../../compat.h"

// ==========================================================================
// ATL_CAtlArray_NodeMap_ATL_CElementTraits__CallDestructors
// Address: 10054200   Size: 86 bytes
// Mangled: ?CallDestructors@?$CAtlArray@UNodeMap@EffectGraphCopier@ImagingEngine@@V?$CElementTraits@UNodeMap@EffectGraphCopier@ImagingEngine@@@ATL@@@ATL@@CGXPAUNodeMap@EffectGraphCopier@ImagingEngine@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL__CAtlArray<struct
   NodeMap,class ATL__CElementTraits<struct
   NodeMap> >CallDestructors(struct
   NodeMap *,unsigned int) */

void ATL__CAtlArray<NodeMap,ATL__CElementTraits_>
     CallDestructors(NodeMap *param_1,uint param_2)

{
  CNodeVariable *pCVar1;
  int *in_ECX;
  int in_EDX;
  int *piVar2;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    piVar2 = (int *)in_ECX[1];
#if 0 // duplikat definicji: if
    if (piVar2 != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(*piVar2 + 8);
      D3DXShader_CNodeVariable_Print(pCVar1);
      ((code)pCVar1)(piVar2);
      in_ECX[1] = 0;
    }
#endif
    piVar2 = (int *)*in_ECX;
    if (piVar2 != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(*piVar2 + 8);
      D3DXShader_CNodeVariable_Print(pCVar1);
      ((code)pCVar1)(piVar2);
      *in_ECX = 0;
    }
    in_ECX = in_ECX + 3;
  }
  return;
}
#endif

