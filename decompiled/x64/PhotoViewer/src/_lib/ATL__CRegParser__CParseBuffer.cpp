// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CRegParser::CParseBuffer
#include "../../types.h"

// ==========================================================================
// ATL::CRegParser::CParseBuffer::~CParseBuffer
// Address: 180038af0   Size: 11 bytes
// Mangled: ??1CParseBuffer@CRegParser@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL::CRegParser::CParseBuffer::~CParseBuffer(void) __ptr64 */

void __thiscall ATL::CRegParser::CParseBuffer::~CParseBuffer(CParseBuffer *this)

{
                    /* WARNING: Could not recover jumptable at 0x000180038af4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CoTaskMemFree((LPVOID)this->field_0x8);
  return;
}

// ==========================================================================
// ATL::CRegParser::CParseBuffer::Append
// Address: 180039924   Size: 233 bytes
// Mangled: ?Append@CParseBuffer@CRegParser@ATL@@QEAAHPEBGH@Z
// ==========================================================================
/* public: int __cdecl ATL::CRegParser::CParseBuffer::Append(unsigned short const * __ptr64,int)
   __ptr64 */

int __thiscall ATL::CRegParser::CParseBuffer::Append(CParseBuffer *this,ushort *param_1,int param_2)

{
  errno_t eVar1;
  LPVOID pvVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = param_2 + 1 + *(int *)this->pad_0x0;
  if ((*(int *)this->pad_0x0 < iVar3) && (param_2 < iVar3)) {
    uVar4 = *(uint *)(this->pad_0x0 + 4);
    if ((int)uVar4 <= iVar3) {
      for (; (int)uVar4 <= iVar3; uVar4 = uVar4 * 2) {
        if (0x3fffffff < (int)uVar4) {
          return 0;
        }
      }
      if (0xffffffff < (ulonglong)uVar4 * 2) {
        return 0;
      }
      pvVar2 = CoTaskMemRealloc((LPVOID)this->field_0x8,(ulonglong)uVar4 * 2 & 0xffffffff);
      if (pvVar2 == (LPVOID)0x0) {
        return 0;
      }
      this->field_0x8 = pvVar2;
      *(uint *)(this->pad_0x0 + 4) = uVar4;
    }
    if (((-1 < *(int *)this->pad_0x0) && (*(int *)this->pad_0x0 < (int)uVar4)) &&
       (iVar3 = uVar4 - *(int *)this->pad_0x0, iVar3 <= (int)uVar4)) {
      eVar1 = memcpy_s((void *)(this->field_0x8 + (longlong)*(int *)this->pad_0x0 * 2),
                       (longlong)iVar3 * 2,param_1,(longlong)(param_2 * 2));
      AtlCrtErrorCheck(eVar1);
      *(int *)this->pad_0x0 = *(int *)this->pad_0x0 + param_2;
      *(undefined2 *)(this->field_0x8 + (longlong)*(int *)this->pad_0x0 * 2) = 0;
      return 1;
    }
  }
  return 0;
}

