// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::SetShaderConstant<0,0,0>
#include "../types.h"

// ==========================================================================
// D3DXShader::SetShaderConstant<0,0,0>::Set
// Address: 10178270   Size: 42 bytes
// Mangled: ?Set@?$SetShaderConstant@$0A@$0A@$0A@@D3DXShader@@SGJPBXI0PAKI@Z
// ==========================================================================
/* public: static long __stdcall D3DXShader::SetShaderConstant<0,0,0>::Set(void const *,unsigned
   int,void const *,unsigned long *,unsigned int) */

long D3DXShader::SetShaderConstant<0,0,0>::Set
               (void *param_1,uint param_2,void *param_3,ulong *param_4,uint param_5)

{
  CNodeVariable *this;
  long lVar1;
  
  this = *(CNodeVariable **)(*(int *)param_1 + 0x188);
  CNodeVariable::Print(this);
  lVar1 = (*(code *)this)(param_1,param_2,param_3,param_5);
  return lVar1;
}

