// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SetShaderConstant<0,1,3>
#include "../compat.h"

// ==========================================================================
// SetShaderConstant_0_1_3__Set
// Address: 10178090   Size: 120 bytes
// Mangled: ?Set@?$SetShaderConstant@$0A@$00$02@D3DXShader@@SGJPBXI0PAKI@Z
// ==========================================================================
/* public: static long __stdcall D3DXShader_SetShaderConstant_0_1_3_Set(void const *,unsigned
   int,void const *,unsigned long *,unsigned int) */

long D3DXShader_SetShaderConstant_0_1_3_Set
               (void *param_1,uint param_2,void *param_3,ulong *param_4,uint param_5)

{
  CNodeVariable *self;
  long lVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_5 << 2;
  if (iVar2 != 0) {
    iVar3 = (int)param_3 - (int)param_4;
    do {
      *param_4 = (int)ROUND(*(float *)(iVar3 + (int)param_4));
      param_4 = param_4 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  self = *(CNodeVariable **)(*(int *)param_1 + 0x180);
  CNodeVariable__Print(self);
  lVar1 = ((code)self)(param_1,param_2,param_3,param_5);
  return lVar1;
}

