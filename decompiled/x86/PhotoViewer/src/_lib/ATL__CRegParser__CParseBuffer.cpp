// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CRegParser::CParseBuffer
#include "../../types.h"

// ==========================================================================
// ATL::CRegParser::CParseBuffer::~CParseBuffer
// Address: 1000e892   Size: 10 bytes
// Mangled: ??1CParseBuffer@CRegParser@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CRegParser::CParseBuffer::~CParseBuffer(void) */

void __thiscall ATL::CRegParser::CParseBuffer::~CParseBuffer(CParseBuffer *this)

{
  CoTaskMemFree(*(LPVOID *)&this->field_0x8);
  return;
}

// ==========================================================================
// ATL::CRegParser::CParseBuffer::Append
// Address: 1000e926   Size: 163 bytes
// Mangled: ?Append@CParseBuffer@CRegParser@ATL@@QAEHPBGH@Z
// ==========================================================================
/* public: int __thiscall ATL::CRegParser::CParseBuffer::Append(unsigned short const *,int) */

int __thiscall ATL::CRegParser::CParseBuffer::Append(CParseBuffer *this,ushort *param_1,int param_2)

{
  LPVOID pvVar1;
  int iVar2;
  rsize_t unaff_ESI;
  uint uVar3;
  void *unaff_EDI;
  
  iVar2 = param_2 + 1 + *(int *)this->pad_0x0;
  if ((*(int *)this->pad_0x0 < iVar2) && (param_2 < iVar2)) {
    uVar3 = *(uint *)(this->pad_0x0 + 4);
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
      pvVar1 = CoTaskMemRealloc(*(LPVOID *)&this->field_0x8,(SIZE_T)((ulonglong)uVar3 * 2));
      if (pvVar1 == (LPVOID)0x0) {
        return 0;
      }
      *(LPVOID *)&this->field_0x8 = pvVar1;
      *(uint *)(this->pad_0x0 + 4) = uVar3;
    }
    iVar2 = *(int *)this->pad_0x0;
    if (((-1 < iVar2) && (iVar2 < (int)uVar3)) && ((int)(uVar3 - iVar2) <= (int)uVar3)) {
      memcpy_s(param_1,param_2 * 2,unaff_EDI,unaff_ESI);
      AtlCrtErrorCheck((int)unaff_EDI);
      *(int *)this->pad_0x0 = *(int *)this->pad_0x0 + param_2;
      *(undefined2 *)(*(int *)&this->field_0x8 + *(int *)this->pad_0x0 * 2) = 0;
      return 1;
    }
  }
  return 0;
}

