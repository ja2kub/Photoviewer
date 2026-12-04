// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::SetShaderConstant<2,2,2>
#include "../types.h"

// ==========================================================================
// D3DXShader::SetShaderConstant<2,2,2>::Set
// Address: 10177bc0   Size: 96 bytes
// Mangled: ?Set@?$SetShaderConstant@$01$01$01@D3DXShader@@SGJPBXI0PAKI@Z
// ==========================================================================
/* public: static long __stdcall D3DXShader::SetShaderConstant<2,2,2>::Set(void const *,unsigned
   int,void const *,unsigned long *,unsigned int) */

long D3DXShader::SetShaderConstant<2,2,2>::Set
               (void *param_1,uint param_2,void *param_3,ulong *param_4,uint param_5)

{
  CNodeVariable *this;
  int iVar1;
  int iVar2;
  
  iVar1 = param_5 << 2;
  if (iVar1 != 0) {
    iVar2 = (int)param_3 - (int)param_4;
    do {
      *param_4 = (ulong)(float)*(int *)(iVar2 + (int)param_4);
      param_4 = param_4 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  iVar1 = param_5 << 4;
  this = *(CNodeVariable **)(*(int *)param_1 + 0xc);
  CNodeVariable::Print(this);
  iVar1 = (*(code *)this)(param_1,param_3,iVar1);
  memcpy((void *)(iVar1 + param_2 * 0x10),param_1,(size_t)param_3);
  return 0;
}

