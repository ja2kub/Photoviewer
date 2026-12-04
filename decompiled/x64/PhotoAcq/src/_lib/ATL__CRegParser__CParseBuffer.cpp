// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CRegParser::CParseBuffer
#include "../../types.h"

// ==========================================================================
// ATL::CRegParser::CParseBuffer::~CParseBuffer
// Address: 1800031d8   Size: 11 bytes
// Mangled: ??1CParseBuffer@CRegParser@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL::CRegParser::CParseBuffer::~CParseBuffer(void) __ptr64 */

void __thiscall ATL::CRegParser::CParseBuffer::~CParseBuffer(CParseBuffer *this)

{
                    /* WARNING: Could not recover jumptable at 0x0001800031dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CoTaskMemFree((LPVOID)this->field_0x8);
  return;
}

// ==========================================================================
// ATL::CRegParser::CParseBuffer::Append
// Address: 180003b30   Size: 236 bytes
// Mangled: ?Append@CParseBuffer@CRegParser@ATL@@QEAAHPEBGH@Z
// ==========================================================================
/* public: int __cdecl ATL::CRegParser::CParseBuffer::Append(unsigned short const * __ptr64,int)
   __ptr64 */

int __thiscall ATL::CRegParser::CParseBuffer::Append(CParseBuffer *this,ushort *param_1,int param_2)

{
  long lVar1;
  errno_t eVar2;
  LPVOID pvVar3;
  int iVar4;
  ulong uVar5;
  ulong local_res18 [4];
  
  iVar4 = param_2 + 1 + *(int *)this->pad_0x0;
  if ((*(int *)this->pad_0x0 < iVar4) && (param_2 < iVar4)) {
    uVar5 = *(ulong *)(this->pad_0x0 + 4);
    if ((int)uVar5 <= iVar4) {
      for (; (int)uVar5 <= iVar4; uVar5 = uVar5 * 2) {
        if (0x3fffffff < (int)uVar5) {
          return 0;
        }
      }
      local_res18[0] = 0;
      lVar1 = AtlMultiply<unsigned_long>(local_res18,uVar5,2);
      if (lVar1 < 0) {
        return 0;
      }
      pvVar3 = CoTaskMemRealloc((LPVOID)this->field_0x8,(ulonglong)local_res18[0]);
      if (pvVar3 == (LPVOID)0x0) {
        return 0;
      }
      this->field_0x8 = pvVar3;
      *(ulong *)(this->pad_0x0 + 4) = uVar5;
    }
    if (((-1 < *(int *)this->pad_0x0) && (*(int *)this->pad_0x0 < (int)uVar5)) &&
       (iVar4 = uVar5 - *(int *)this->pad_0x0, iVar4 <= (int)uVar5)) {
      eVar2 = memcpy_s((void *)(this->field_0x8 + (longlong)*(int *)this->pad_0x0 * 2),
                       (longlong)iVar4 * 2,param_1,(longlong)(param_2 * 2));
      AtlCrtErrorCheck(eVar2);
      *(int *)this->pad_0x0 = *(int *)this->pad_0x0 + param_2;
      *(undefined2 *)(this->field_0x8 + (longlong)*(int *)this->pad_0x0 * 2) = 0;
      return 1;
    }
  }
  return 0;
}

