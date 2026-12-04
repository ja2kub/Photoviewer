// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CRegParser__CParseBuffer
#include "../../types.h"

// ==========================================================================
// ATL__CRegParser__CParseBuffer__Append
// Address: 180039924   Size: 233 bytes
// Mangled: ?Append@CParseBuffer@CRegParser@ATL@@QEAAHPEBGH@Z
// ==========================================================================
/* public: int __cdecl ATL__CRegParser__CParseBuffer__Append(unsigned short const * __ptr64,int)
   __ptr64 */

int __thiscall ATL__CRegParser__CParseBuffer__Append(CParseBuffer *self,ushort *param_1,int param_2)

{
  errno_t eVar1;
  LPVOID pvVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = param_2 + 1 + *(int *)self->pad_0x0;
  if ((*(int *)self->pad_0x0 < iVar3) && (param_2 < iVar3)) {
    uVar4 = *(uint *)(self->pad_0x0 + 4);
    if ((int)uVar4 <= iVar3) {
      for (; (int)uVar4 <= iVar3; uVar4 = uVar4 * 2) {
        if (0x3fffffff < (int)uVar4) {
          return 0;
        }
      }
      if (0xffffffff < (ulonglong)uVar4 * 2) {
        return 0;
      }
      pvVar2 = CoTaskMemRealloc((LPVOID)self->field_0x8,(ulonglong)uVar4 * 2 & 0xffffffff);
      if (pvVar2 == (LPVOID)0x0) {
        return 0;
      }
      self->field_0x8 = pvVar2;
      *(uint *)(self->pad_0x0 + 4) = uVar4;
    }
    if (((-1 < *(int *)self->pad_0x0) && (*(int *)self->pad_0x0 < (int)uVar4)) &&
       (iVar3 = uVar4 - *(int *)self->pad_0x0, iVar3 <= (int)uVar4)) {
      eVar1 = memcpy_s((void *)(self->field_0x8 + (longlong)*(int *)self->pad_0x0 * 2),
                       (longlong)iVar3 * 2,param_1,(longlong)(param_2 * 2));
      AtlCrtErrorCheck(eVar1);
      *(int *)self->pad_0x0 = *(int *)self->pad_0x0 + param_2;
      *(undefined2 *)(self->field_0x8 + (longlong)*(int *)self->pad_0x0 * 2) = 0;
      return 1;
    }
  }
  return 0;
}

