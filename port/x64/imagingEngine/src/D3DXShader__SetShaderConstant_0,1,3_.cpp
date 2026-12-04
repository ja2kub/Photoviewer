// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader__SetShaderConstant<0,1,3>
#include "../types.h"

// ==========================================================================
// D3DXShader__SetShaderConstant<0,1,3>::Set
// Address: 18012ef40   Size: 73 bytes
// Mangled: ?Set@?$SetShaderConstant@$0A@$00$02@D3DXShader@@SAJPEBXI0PEAKI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl D3DXShader__SetShaderConstant__0_1_3__Set(void const *
   __ptr64,unsigned int,void const * __ptr64,unsigned long * __ptr64,unsigned int) */

long __cdecl
D3DXShader__SetShaderConstant__0_1_3__Set
          (void *param_1,uint param_2,void *param_3,ulong *param_4,uint param_5)

{
  long lVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if (param_5 * 4 != 0) {
    uVar3 = (ulonglong)(param_5 * 4);
    lVar2 = (longlong)param_3 - (longlong)param_4;
    do {
      *param_4 = (int)*(float *)(lVar2 + (longlong)param_4);
      param_4 = param_4 + 1;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  lVar1 = (**(code **)(*(longlong *)param_1 + 0x300))((void *)(param_1));
  return lVar1;
}

