// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: TweakerUtility
#include "../types.h"

// ==========================================================================
// TweakerUtility::GetRotationMatrix
// Address: 10040b89   Size: 299 bytes
// Mangled: ?GetRotationMatrix@TweakerUtility@@YGXPAUMatrix@@PBUPointF@@J@Z
// ==========================================================================
/* void __stdcall TweakerUtility::GetRotationMatrix(struct Matrix *,struct PointF const *,long) */

void TweakerUtility::GetRotationMatrix(Matrix *param_1,PointF *param_2,long param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float *in_ECX;
  float *in_EDX;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  long lVar9;
  
  if ((in_ECX == (float *)0x0) || (in_EDX == (float *)0x0)) {
    lVar9 = -0x7fffbffd;
  }
  else {
    if ((int)param_1 % 0x5a == 0) {
      iVar4 = (int)param_1 % 0x168;
      iVar3 = iVar4 + 0x168;
      if (-1 < iVar4) {
        iVar3 = iVar4;
      }
      memset(in_ECX,0,0x40);
      in_ECX[0xf] = 1.0;
      in_ECX[10] = 1.0;
      in_ECX[5] = 1.0;
      *in_ECX = 1.0;
      if (iVar3 != 0) {
        fVar5 = -*in_EDX;
        fVar6 = -in_EDX[1];
        if (iVar3 % 0xb4 == 0) {
          fVar7 = fVar6;
          fVar8 = fVar5;
        }
        else {
          fVar7 = fVar5;
          fVar8 = fVar6;
        }
        fVar1 = *(float *)(&DAT_10005f70 + (iVar3 / 0x5a) * 4);
        fVar2 = *(float *)(&DAT_10005f80 + (iVar3 / 0x5a) * 4);
        in_ECX[1] = fVar1;
        in_ECX[4] = -fVar1;
        *in_ECX = fVar2;
        in_ECX[5] = fVar2;
        in_ECX[0xc] = -fVar1 * fVar6 + fVar2 * fVar5 + -fVar8;
        in_ECX[0xd] = fVar1 * fVar5 + fVar2 * fVar6 + -fVar7;
      }
      return;
    }
    lVar9 = -0x7ff8ffa9;
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar9);
}

// ==========================================================================
// TweakerUtility::ConvertBytesToMegaBytes
// Address: 10040cba   Size: 62 bytes
// Mangled: ?ConvertBytesToMegaBytes@TweakerUtility@@YGK_K@Z
// ==========================================================================
/* unsigned long __stdcall TweakerUtility::ConvertBytesToMegaBytes(unsigned __int64) */

ulong TweakerUtility::ConvertBytesToMegaBytes(__uint64 param_1)

{
  longlong lVar1;
  
  if (param_1 != 0) {
    __ultod3((uint)param_1);
  }
  lVar1 = __dtol3();
  return (ulong)lVar1;
}

// ==========================================================================
// TweakerUtility::GetPhodeoFileSizeInMegaBytes
// Address: 10040cfe   Size: 128 bytes
// Mangled: ?GetPhodeoFileSizeInMegaBytes@TweakerUtility@@YGKPAVIEaselPhodeo@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* unsigned long __stdcall TweakerUtility::GetPhodeoFileSizeInMegaBytes(class IEaselPhodeo *) */

ulong TweakerUtility::GetPhodeoFileSizeInMegaBytes(IEaselPhodeo *param_1)

{
  code *pcVar1;
  ulong uVar2;
  int *in_ECX;
  int *piVar3;
  undefined *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 local_1c;
  undefined4 local_18;
  int *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xc;
  local_8 = 0x10040d0a;
  if (in_ECX == (int *)0x0) {
    iVar5 = -0x7fffbffd;
  }
  else {
    local_14[0] = (int *)0x0;
    local_8 = 0;
    pcVar1 = *(code **)(*in_ECX + 0x38);
    __empty_global_delete();
    iVar5 = (*pcVar1)();
    if (-1 < iVar5) {
      pcVar1 = *(code **)(*local_14[0] + 0x4c);
      puVar6 = &local_1c;
      puVar4 = &_PKEY_Size;
      piVar3 = local_14[0];
      __empty_global_delete();
      iVar5 = (*pcVar1)(piVar3,puVar4,puVar6);
      if (-1 < iVar5) {
        uVar2 = ConvertBytesToMegaBytes(CONCAT44(local_18,local_1c));
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_14);
        return uVar2;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar5);
}

