// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CRegParser::CParseBuffer
#include "../../compat.h"

// ==========================================================================
// ATL__CRegParser::(void (*)(void))0
// Address: 1000e892   Size: 10 bytes
// Mangled: ??1CParseBuffer@CRegParser@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CRegParser__CParseBuffer__dtor_CParseBuffer(void) */

void __thiscall ATL__CRegParser__CParseBuffer__dtor_CParseBuffer(CParseBuffer *self)

{
  CoTaskMemFree(*(LPVOID *)&self->field_0x8);
  return;
}

// ==========================================================================
// ATL__CRegParser::CParseBuffer::Append
// Address: 1000e926   Size: 163 bytes
// Mangled: ?Append@CParseBuffer@CRegParser@ATL@@QAEHPBGH@Z
// ==========================================================================
/* public: int __thiscall ATL_CRegParser_CParseBuffer_Append(unsigned short const *,int) */

int __thiscall ATL_CRegParser_CParseBuffer_Append(CParseBuffer *self,ushort *param_1,int param_2)

{
  LPVOID pvVar1;
  int iVar2;
  rsize_t unaff_ESI;
  uint uVar3;
  void *unaff_EDI;
  
  iVar2 = param_2 + 1 + *(int *)self->pad_0x0;
  if ((*(int *)self->pad_0x0 < iVar2) && (param_2 < iVar2)) {
    uVar3 = *(uint *)(self->pad_0x0 + 4);
    if ((int)uVar3 <= iVar2) {
      do {
        if (0x3fffffff < (int)uVar3) {
          return 0;
        }
        uVar3 = uVar3 * 2;
      } while ((int)uVar3 <= iVar2);
      if ((int)((ulonglong)uVar3 * 2 >> 0x20) != 0) {
        return 0;
      }
      pvVar1 = CoTaskMemRealloc(*(LPVOID *)&self->field_0x8,(SIZE_T)((ulonglong)uVar3 * 2));
      if (pvVar1 == (LPVOID)0x0) {
        return 0;
      }
      *(LPVOID *)&self->field_0x8 = pvVar1;
      *(uint *)(self->pad_0x0 + 4) = uVar3;
    }
    iVar2 = *(int *)self->pad_0x0;
    if (((-1 < iVar2) && (iVar2 < (int)uVar3)) && ((int)(uVar3 - iVar2) <= (int)uVar3)) {
      memcpy_s(param_1,param_2 * 2,unaff_EDI,unaff_ESI);
      AtlCrtErrorCheck((int)unaff_EDI);
      *(int *)self->pad_0x0 = *(int *)self->pad_0x0 + param_2;
      *(undefined2 *)(*(int *)&self->field_0x8 + *(int *)self->pad_0x0 * 2) = 0;
      return 1;
    }
  }
  return 0;
}


