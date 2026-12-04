// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CSimpleStringT<unsigned_short,0>
#include "../../types.h"

// ==========================================================================
// ATL::CSimpleStringT<unsigned_short,0>::Fork
// Address: 1003f1d0   Size: 173 bytes
// Mangled: ?Fork@?$CSimpleStringT@G$0A@@ATL@@AAEXH@Z
// ==========================================================================
/* private: void __thiscall ATL::CSimpleStringT<unsigned short,0>::Fork(int) */

void __thiscall
ATL::CSimpleStringT<unsigned_short,0>::Fork(CSimpleStringT<unsigned_short,0> *this,int param_1)

{
  ushort *puVar1;
  int iVar2;
  CNodeVariable *pCVar3;
  undefined4 *puVar4;
  int iVar5;
  ushort *puVar6;
  int iVar7;
  
  puVar1 = *(ushort **)this;
  iVar2 = *(int *)(puVar1 + -6);
  pCVar3 = *(CNodeVariable **)(**(int **)(puVar1 + -8) + 0x10);
  D3DXShader::CNodeVariable::Print(pCVar3);
  puVar4 = (undefined4 *)(*(code *)pCVar3)();
  iVar7 = 2;
  pCVar3 = *(CNodeVariable **)*puVar4;
  puVar6 = (ushort *)param_1;
  D3DXShader::CNodeVariable::Print(pCVar3);
  iVar5 = (*(code *)pCVar3)();
  if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    ThrowMemoryException();
  }
  if (iVar2 < param_1) {
    param_1 = iVar2;
  }
  CopyChars(puVar1,param_1 + 1,puVar6,iVar7);
  *(int *)(iVar5 + 4) = iVar2;
  puVar6 = puVar1 + -8;
  LOCK();
  puVar1 = puVar1 + -2;
  iVar2 = *(int *)puVar1;
  *(int *)puVar1 = *(int *)puVar1 + -1;
  UNLOCK();
  if (iVar2 + -1 < 1) {
    pCVar3 = *(CNodeVariable **)(**(int **)puVar6 + 4);
    D3DXShader::CNodeVariable::Print(pCVar3);
    (*(code *)pCVar3)(puVar6);
  }
  *(int *)this = iVar5 + 0x10;
  return;
}

// ==========================================================================
// ATL::CSimpleStringT<unsigned_short,0>::ThrowMemoryException
// Address: 1003f290   Size: 12 bytes
// Mangled: ?ThrowMemoryException@?$CSimpleStringT@G$0A@@ATL@@KAXXZ
// ==========================================================================
/* protected: static void __cdecl ATL::CSimpleStringT<unsigned short,0>::ThrowMemoryException(void)
    */

void __cdecl ATL::CSimpleStringT<unsigned_short,0>::ThrowMemoryException(void)

{
  code *pcVar1;
  
  ATL::BaseAtlThrow(-0x7ff8fff2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

// ==========================================================================
// ATL::CSimpleStringT<unsigned_short,0>::Reallocate
// Address: 1003f2b0   Size: 71 bytes
// Mangled: ?Reallocate@?$CSimpleStringT@G$0A@@ATL@@AAEXH@Z
// ==========================================================================
/* private: void __thiscall ATL::CSimpleStringT<unsigned short,0>::Reallocate(int) */

void __thiscall
ATL::CSimpleStringT<unsigned_short,0>::Reallocate
          (CSimpleStringT<unsigned_short,0> *this,int param_1)

{
  CNodeVariable *this_00;
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar2 = (undefined4 *)(*(int *)this + -0x10);
  if ((*(int *)(*(int *)this + -8) < param_1) && (0 < param_1)) {
    uVar3 = 2;
    this_00 = *(CNodeVariable **)(*(int *)*puVar2 + 8);
    D3DXShader::CNodeVariable::Print(this_00);
    iVar1 = (*(code *)this_00)(puVar2,param_1,uVar3);
    if (iVar1 != 0) {
      *(int *)this = iVar1 + 0x10;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  ThrowMemoryException();
}

// ==========================================================================
// ATL::CSimpleStringT<unsigned_short,0>::PrepareWrite2
// Address: 1003f300   Size: 91 bytes
// Mangled: ?PrepareWrite2@?$CSimpleStringT@G$0A@@ATL@@AAEXH@Z
// ==========================================================================
/* private: void __thiscall ATL::CSimpleStringT<unsigned short,0>::PrepareWrite2(int) */

void __thiscall
ATL::CSimpleStringT<unsigned_short,0>::PrepareWrite2
          (CSimpleStringT<unsigned_short,0> *this,int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)this;
  if (param_1 < *(int *)(iVar1 + -0xc)) {
    param_1 = *(int *)(iVar1 + -0xc);
  }
  if (1 < *(int *)(iVar1 + -4)) {
    Fork(this,param_1);
    return;
  }
  iVar1 = *(int *)(iVar1 + -8);
  if (iVar1 < param_1) {
    if (iVar1 < 0x40000001) {
      iVar2 = iVar1 / 2;
    }
    else {
      iVar2 = 0x100000;
    }
    if (param_1 <= iVar2 + iVar1) {
      param_1 = iVar2 + iVar1;
    }
    Reallocate(this,param_1);
  }
  return;
}

// ==========================================================================
// ATL::CSimpleStringT<unsigned_short,0>::CopyChars
// Address: 1003f370   Size: 134 bytes
// Mangled: ?CopyChars@?$CSimpleStringT@G$0A@@ATL@@SAXPAGIPBGH@Z
// ==========================================================================
/* public: static void __cdecl ATL::CSimpleStringT<unsigned short,0>::CopyChars(unsigned short
   *,unsigned int,unsigned short const *,int) */

void __cdecl
ATL::CSimpleStringT<unsigned_short,0>::CopyChars
          (ushort *param_1,uint param_2,ushort *param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  void *in_ECX;
  int in_EDX;
  
  uVar1 = in_EDX * 2;
  uVar2 = param_2 * 2;
  if (uVar2 != 0) {
    if (in_ECX == (void *)0x0) {
      puVar3 = (undefined4 *)o__errno();
      *puVar3 = 0x16;
      __o__invalid_parameter_noinfo();
      return;
    }
    if ((param_1 == (ushort *)0x0) || (uVar1 < uVar2)) {
      memset(in_ECX,0,uVar1);
      if (param_1 == (ushort *)0x0) {
        puVar3 = (undefined4 *)o__errno();
        *puVar3 = 0x16;
        __o__invalid_parameter_noinfo();
        return;
      }
      if (uVar1 < uVar2) {
        puVar3 = (undefined4 *)o__errno();
        *puVar3 = 0x22;
        __o__invalid_parameter_noinfo();
        return;
      }
    }
    else {
      memcpy(in_ECX,param_1,uVar2);
    }
  }
  return;
}

// ==========================================================================
// ATL::CSimpleStringT<unsigned_short,0>::SetString
// Address: 1003f400   Size: 385 bytes
// Mangled: ?SetString@?$CSimpleStringT@G$0A@@ATL@@QAEXPBGH@Z
// ==========================================================================
/* public: void __thiscall ATL::CSimpleStringT<unsigned short,0>::SetString(unsigned short const
   *,int) */

void __thiscall
ATL::CSimpleStringT<unsigned_short,0>::SetString
          (CSimpleStringT<unsigned_short,0> *this,ushort *param_1,int param_2)

{
  int *piVar1;
  void *pvVar2;
  int *piVar3;
  CNodeVariable *pCVar4;
  uint uVar5;
  void *pvVar6;
  ushort *puVar7;
  int extraout_EAX;
  int iVar8;
  undefined4 *puVar9;
  int unaff_EDI;
  uint uVar10;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = -1;
  puStack_c = &DAT_101bda40;
  local_10 = ExceptionList;
  puVar7 = (ushort *)(___security_cookie ^ (int)register0x00000010 - 4U);
  if (param_2 == 0) {
    local_8 = param_2;
    iVar8 = *(int *)this;
    puVar9 = (undefined4 *)(iVar8 + -0x10);
    piVar3 = (int *)*puVar9;
    if (*(int *)(iVar8 + -0xc) == 0) {
      return;
    }
    piVar1 = (int *)(iVar8 + -4);
    if (-1 < *(int *)(iVar8 + -4)) {
      LOCK();
      iVar8 = *piVar1;
      ExceptionList = &local_10;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar8 + -1 < 1) {
        pCVar4 = *(CNodeVariable **)(*(int *)*puVar9 + 4);
        D3DXShader::CNodeVariable::Print(pCVar4);
        (*(code *)pCVar4)(puVar9);
      }
      pCVar4 = *(CNodeVariable **)(*piVar3 + 0xc);
      D3DXShader::CNodeVariable::Print(pCVar4);
      iVar8 = (*(code *)pCVar4)();
      *(int *)this = iVar8 + 0x10;
      ExceptionList = local_10;
      return;
    }
    ExceptionList = &local_10;
    if (-1 < *(int *)(iVar8 + -8)) goto LAB_1003f463;
  }
  else {
    ExceptionList = &local_10;
    if (param_1 != (ushort *)0x0) {
      iVar8 = *(int *)this;
      uVar10 = (int)param_1 - iVar8 >> 1;
      uVar5 = *(uint *)(iVar8 + -0xc);
      if ((int)(1U - *(int *)(iVar8 + -4) | *(int *)(iVar8 + -8) - param_2) < 0) {
        PrepareWrite2(this,param_2);
      }
      pvVar6 = *(void **)this;
      if (uVar5 < uVar10) {
        CopyChars(param_1,param_2,puVar7,unaff_EDI);
      }
      else {
        pvVar2 = (void *)((int)pvVar6 + uVar10 * 2);
        if (param_2 * 2 != 0) {
          if ((pvVar6 == (void *)0x0) || (pvVar2 == (void *)0x0)) {
            puVar9 = (undefined4 *)o__errno();
            *puVar9 = 0x16;
            __o__invalid_parameter_noinfo();
          }
          else {
            memmove(pvVar6,pvVar2,param_2 * 2);
          }
        }
      }
      if ((-1 < param_2) && (param_2 <= *(int *)(*(int *)this + -8))) {
        *(int *)(*(int *)this + -0xc) = param_2;
        *(undefined2 *)(param_2 * 2 + *(int *)this) = 0;
        ExceptionList = local_10;
        return;
      }
    }
  }
  ATL::BaseAtlThrow(-0x7ff8ffa9);
  iVar8 = extraout_EAX;
LAB_1003f463:
  *(undefined4 *)(iVar8 + -0xc) = 0;
  **(undefined2 **)this = 0;
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ATL::CSimpleStringT<unsigned_short,0>::CloneData
// Address: 1005b320   Size: 116 bytes
// Mangled: ?CloneData@?$CSimpleStringT@G$0A@@ATL@@CAPAUCStringData@2@PAU32@@Z
// ==========================================================================
/* private: static struct ATL::CStringData * __cdecl ATL::CSimpleStringT<unsigned
   short,0>::CloneData(struct ATL::CStringData *) */

CStringData * __cdecl ATL::CSimpleStringT<unsigned_short,0>::CloneData(CStringData *param_1)

{
  CNodeVariable *pCVar1;
  undefined4 *puVar2;
  CStringData *pCVar3;
  CStringData *in_ECX;
  ushort *puVar4;
  int iVar5;
  
  pCVar1 = *(CNodeVariable **)(**(int **)in_ECX + 0x10);
  D3DXShader::CNodeVariable::Print(pCVar1);
  puVar2 = (undefined4 *)(*(code *)pCVar1)();
  if ((-1 < *(int *)(in_ECX + 0xc)) && (puVar2 == *(undefined4 **)in_ECX)) {
    LOCK();
    *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + 1;
    UNLOCK();
    return in_ECX;
  }
  iVar5 = 2;
  puVar4 = *(ushort **)(in_ECX + 4);
  pCVar1 = *(CNodeVariable **)*puVar2;
  D3DXShader::CNodeVariable::Print(pCVar1);
  pCVar3 = (CStringData *)(*(code *)pCVar1)();
  if (pCVar3 == (CStringData *)0x0) {
                    /* WARNING: Subroutine does not return */
    ThrowMemoryException();
  }
  *(int *)(pCVar3 + 4) = *(int *)(in_ECX + 4);
  CopyChars((ushort *)(in_ECX + 0x10),*(int *)(in_ECX + 4) + 1,puVar4,iVar5);
  return pCVar3;
}

// ==========================================================================
// ATL::CSimpleStringT<unsigned_short,0>::Concatenate
// Address: 100746c0   Size: 125 bytes
// Mangled: ?Concatenate@?$CSimpleStringT@G$0A@@ATL@@KAXAAV12@PBGH1H@Z
// ==========================================================================
/* protected: static void __cdecl ATL::CSimpleStringT<unsigned short,0>::Concatenate(class
   ATL::CSimpleStringT<unsigned short,0> &,unsigned short const *,int,unsigned short const *,int) */

void __cdecl
ATL::CSimpleStringT<unsigned_short,0>::Concatenate
          (CSimpleStringT<unsigned_short,0> *param_1,ushort *param_2,int param_3,ushort *param_4,
          int param_5)

{
  code *pcVar1;
  CSimpleStringT<unsigned_short,0> *in_ECX;
  ushort *in_EDX;
  int unaff_ESI;
  ushort *unaff_EDI;
  CSimpleStringT<unsigned_short,0> *pCVar2;
  
  pCVar2 = param_1 + param_3;
  if ((int)(1U - *(int *)(*(int *)in_ECX + -4) | *(int *)(*(int *)in_ECX + -8) - (int)pCVar2) < 0) {
    PrepareWrite2(in_ECX,(int)pCVar2);
  }
  CopyChars(in_EDX,(uint)param_1,unaff_EDI,unaff_ESI);
  CopyChars(param_2,param_3,in_EDX,(int)param_1);
  if (((int)pCVar2 < 0) || (*(int *)(*(int *)in_ECX + -8) < (int)pCVar2)) {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  *(CSimpleStringT<unsigned_short,0> **)(*(int *)in_ECX + -0xc) = pCVar2;
  *(undefined2 *)(*(int *)in_ECX + (int)pCVar2 * 2) = 0;
  return;
}

// ==========================================================================
// ATL::CSimpleStringT<unsigned_short,0>::ReleaseBuffer
// Address: 100b5cb0   Size: 69 bytes
// Mangled: ?ReleaseBuffer@?$CSimpleStringT@G$0A@@ATL@@QAEXH@Z
// ==========================================================================
/* public: void __thiscall ATL::CSimpleStringT<unsigned short,0>::ReleaseBuffer(int) */

void __thiscall
ATL::CSimpleStringT<unsigned_short,0>::ReleaseBuffer
          (CSimpleStringT<unsigned_short,0> *this,int param_1)

{
  short sVar1;
  short *psVar2;
  code *pcVar3;
  int iVar4;
  short *psVar5;
  
  psVar2 = *(short **)this;
  if (psVar2 == (short *)0x0) {
    iVar4 = 0;
  }
  else {
    psVar5 = psVar2;
    do {
      sVar1 = *psVar5;
      psVar5 = psVar5 + 1;
    } while (sVar1 != 0);
    iVar4 = (int)psVar5 - (int)(psVar2 + 1) >> 1;
    if (iVar4 < 0) goto LAB_100b5ce9;
  }
  if (iVar4 <= *(int *)(psVar2 + -4)) {
    *(int *)(psVar2 + -6) = iVar4;
    *(undefined2 *)(*(int *)this + iVar4 * 2) = 0;
    return;
  }
LAB_100b5ce9:
  ATL::BaseAtlThrow(-0x7ff8ffa9);
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

// ==========================================================================
// ATL::CSimpleStringT<unsigned_short,0>::Append
// Address: 100e2e00   Size: 132 bytes
// Mangled: ?Append@?$CSimpleStringT@G$0A@@ATL@@QAEXPBGH@Z
// ==========================================================================
/* public: void __thiscall ATL::CSimpleStringT<unsigned short,0>::Append(unsigned short const *,int)
    */

void __thiscall
ATL::CSimpleStringT<unsigned_short,0>::Append
          (CSimpleStringT<unsigned_short,0> *this,ushort *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  ushort *puVar4;
  uint uVar5;
  int unaff_ESI;
  int iVar6;
  ushort *unaff_EDI;
  
  iVar1 = *(int *)this;
  uVar5 = (int)param_1 - iVar1 >> 1;
  uVar2 = *(uint *)(iVar1 + -0xc);
  iVar6 = param_2 + uVar2;
  if ((int)(1U - *(int *)(iVar1 + -4) | *(int *)(iVar1 + -8) - iVar6) < 0) {
    PrepareWrite2(this,iVar6);
  }
  puVar4 = (ushort *)(*(int *)this + uVar5 * 2);
  if (uVar2 < uVar5) {
    puVar4 = param_1;
  }
  CopyChars(puVar4,param_2,unaff_EDI,unaff_ESI);
  if ((iVar6 < 0) || (*(int *)(*(int *)this + -8) < iVar6)) {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  *(int *)(*(int *)this + -0xc) = iVar6;
  *(undefined2 *)(*(int *)this + iVar6 * 2) = 0;
  return;
}

