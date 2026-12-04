// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader__SetShaderConstant<2,2,2>
#include "../types.h"

// ==========================================================================
// D3DXShader__SetShaderConstant<2,2,2>::Set
// Address: 18012edc0   Size: 126 bytes
// Mangled: ?Set@?$SetShaderConstant@$01$01$01@D3DXShader@@SAJPEBXI0PEAKI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl D3DXShader__SetShaderConstant__2_2_2__Set(void const *
   __ptr64,unsigned int,void const * __ptr64,unsigned long * __ptr64,unsigned int) */

long __cdecl
D3DXShader__SetShaderConstant__2_2_2__Set
          (void *param_1,uint param_2,void *param_3,ulong *param_4,uint param_5)

{
  longlong lVar1;
  ulonglong uVar2;
  
  uVar2 = (ulonglong)(param_5 * 4);
  if (param_5 * 4 != 0) {
    lVar1 = (longlong)param_3 - (longlong)param_4;
    do {
      *param_4 = (ulong)(float)*(int *)(lVar1 + (longlong)param_4);
      param_4 = param_4 + 1;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  lVar1 = (**(code **)(*(longlong *)param_1 + 0x18))((void *)(param_1));
  memcpy((void *)((ulonglong)param_2 * 0x10 + lVar1),param_3,(ulonglong)param_5 << 4);
  return 0;
}

