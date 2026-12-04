// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::SetShaderConstant<0,0,3>
#include "../types.h"

// ==========================================================================
// D3DXShader::SetShaderConstant<0,0,3>::Set
// Address: 101781a0   Size: 94 bytes
// Mangled: ?Set@?$SetShaderConstant@$0A@$0A@$02@D3DXShader@@SGJPBXI0PAKI@Z
// ==========================================================================
/* public: static long __stdcall D3DXShader::SetShaderConstant<0,0,3>::Set(void const *,unsigned
   int,void const *,unsigned long *,unsigned int) */

long D3DXShader::SetShaderConstant<0,0,3>::Set
               (void *param_1,uint param_2,void *param_3,ulong *param_4,uint param_5)

{
  CNodeVariable *this;
  long lVar1;
  int iVar2;
  uint uVar3;
  
  if (param_5 != 0) {
    iVar2 = (int)param_3 - (int)param_4;
    uVar3 = param_5;
    do {
      *param_4 = (uint)(*(float *)(iVar2 + (int)param_4) != 0.0);
      param_4 = param_4 + 1;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  this = *(CNodeVariable **)(*(int *)param_1 + 0x188);
  CNodeVariable::Print(this);
  lVar1 = (*(code *)this)(param_1,param_2,param_3,param_5);
  return lVar1;
}

