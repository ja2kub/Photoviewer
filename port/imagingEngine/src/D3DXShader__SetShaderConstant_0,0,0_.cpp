// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SetShaderConstant<0,0,0>
#include "../compat.h"

// ==========================================================================
// SetShaderConstant_0_0_0__Set
// Address: 10178270   Size: 42 bytes
// Mangled: ?Set@?$SetShaderConstant@$0A@$0A@$0A@@D3DXShader@@SGJPBXI0PAKI@Z
// ==========================================================================
/* public: static long __stdcall D3DXShader_SetShaderConstant_0_0_0_Set(void const *,unsigned
   int,void const *,unsigned long *,unsigned int) */

long D3DXShader_SetShaderConstant_0_0_0_Set
               (void *param_1,uint param_2,void *param_3,ulong *param_4,uint param_5)

{
  CNodeVariable *self;
  long lVar1;
  
  self = *(CNodeVariable **)(*(int *)param_1 + 0x188);
  CNodeVariable__Print(self);
  lVar1 = ((code)self)(param_1,param_2,param_3,param_5);
  return lVar1;
}

