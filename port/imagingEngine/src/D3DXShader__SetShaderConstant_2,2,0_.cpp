// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SetShaderConstant<2,2,0>
#include "../compat.h"

// ==========================================================================
// SetShaderConstant_2_2_0__Set
// Address: 10177b70   Size: 59 bytes
// Mangled: ?Set@?$SetShaderConstant@$01$01$0A@@D3DXShader@@SGJPBXI0PAKI@Z
// ==========================================================================
/* public: static long __stdcall D3DXShader_SetShaderConstant_2_2_0_Set(void const *,unsigned
   int,void const *,unsigned long *,unsigned int) */

long D3DXShader_SetShaderConstant_2_2_0_Set
               (void *param_1,uint param_2,void *param_3,ulong *param_4,uint param_5)

{
  CNodeVariable *self;
  int iVar1;
  
  iVar1 = param_5 << 4;
  self = *(CNodeVariable **)(*(int *)param_1 + 0xc);
  CNodeVariable__Print(self);
  iVar1 = ((code)self)(param_1,param_3,iVar1);
  memcpy((void *)(iVar1 + param_2 * 0x10),param_1,(size_t)param_3);
  return 0;
}

