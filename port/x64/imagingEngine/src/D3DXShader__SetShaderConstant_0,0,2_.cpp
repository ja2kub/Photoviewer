// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader__SetShaderConstant<0,0,2>
#include "../types.h"

// ==========================================================================
// D3DXShader__SetShaderConstant<0,0,2>::Set
// Address: 18012f0b0   Size: 71 bytes
// Mangled: ?Set@?$SetShaderConstant@$0A@$0A@$01@D3DXShader@@SAJPEBXI0PEAKI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl D3DXShader__SetShaderConstant__0_0_2__Set(void const *
   __ptr64,unsigned int,void const * __ptr64,unsigned long * __ptr64,unsigned int) */

long __cdecl
D3DXShader__SetShaderConstant__0_0_2__Set
          (void *param_1,uint param_2,void *param_3,ulong *param_4,uint param_5)

{
  long lVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  if (param_5 != 0) {
    uVar2 = (ulonglong)param_5;
    lVar3 = (longlong)param_3 - (longlong)param_4;
    do {
      *param_4 = (uint)(*(int *)(lVar3 + (longlong)param_4) != 0);
      param_4 = param_4 + 1;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  lVar1 = (**(code **)(*(longlong *)param_1 + 0x310))((void *)(param_1));
  return lVar1;
}

