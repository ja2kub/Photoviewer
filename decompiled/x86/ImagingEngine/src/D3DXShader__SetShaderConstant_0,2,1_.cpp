// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::SetShaderConstant<0,2,1>
#include "../types.h"

// ==========================================================================
// D3DXShader::SetShaderConstant<0,2,1>::Set
// Address: 10178030   Size: 89 bytes
// Mangled: ?Set@?$SetShaderConstant@$0A@$01$00@D3DXShader@@SGJPBXI0PAKI@Z
// ==========================================================================
/* public: static long __stdcall D3DXShader::SetShaderConstant<0,2,1>::Set(void const *,unsigned
   int,void const *,unsigned long *,unsigned int) */

long D3DXShader::SetShaderConstant<0,2,1>::Set
               (void *param_1,uint param_2,void *param_3,ulong *param_4,uint param_5)

{
  CNodeVariable *this;
  long lVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_5 << 2;
  if (iVar2 != 0) {
    iVar3 = (int)param_3 - (int)param_4;
    do {
      *param_4 = (ulong)(float)(*(int *)(iVar3 + (int)param_4) != 0);
      param_4 = param_4 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  this = *(CNodeVariable **)(*(int *)param_1 + 0x178);
  CNodeVariable::Print(this);
  lVar1 = (*(code *)this)(param_1,param_2,param_3,param_5);
  return lVar1;
}

