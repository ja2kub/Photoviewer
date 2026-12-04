// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::String
#include "../types.h"

// ==========================================================================
// Base::String::String
// Address: 1003f590   Size: 194 bytes
// Mangled: ??0String@Base@@QAE@PBG@Z
// ==========================================================================
/* public: __thiscall Base::String::String(unsigned short const *) */

String * __thiscall Base::String::String(String *this,ushort *param_1)

{
  ushort uVar1;
  CNodeVariable *this_00;
  uint uVar2;
  CAtlStringMgr *pCVar3;
  int iVar4;
  ushort *puVar5;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bda7d;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_8 = 0;
  pCVar3 = Base::String::GetBaseStringManager();
  local_8 = 0xffffffff;
  if (pCVar3 == (CAtlStringMgr *)0x0) {
    ATL::BaseAtlThrow(-0x7fffbffb);
  }
  this_00 = *(CNodeVariable **)(*(int *)pCVar3 + 0xc);
  D3DXShader::CNodeVariable::Print(this_00);
  iVar4 = (*(code *)this_00)(uVar2);
  *(int *)this = iVar4 + 0x10;
  local_8 = 1;
  if (param_1 == (ushort *)0x0) {
    iVar4 = 0;
  }
  else {
    if (((uint)param_1 & 0xffff0000) == 0) {
      ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
      ::LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                     *)this,(uint)param_1 & 0xffff);
      ExceptionList = local_10;
      return this;
    }
    puVar5 = param_1;
    do {
      uVar1 = *puVar5;
      puVar5 = puVar5 + 1;
    } while (uVar1 != 0);
    iVar4 = (int)puVar5 - (int)(param_1 + 1) >> 1;
  }
  ATL::CSimpleStringT<unsigned_short,0>::SetString
            ((CSimpleStringT<unsigned_short,0> *)this,param_1,iVar4);
  ExceptionList = local_10;
  return this;
}

// ==========================================================================
// Base::String::operator=
// Address: 1005b3a0   Size: 124 bytes
// Mangled: ??4String@Base@@QAEAAV01@ABV01@@Z
// ==========================================================================
/* public: class Base::String & __thiscall Base::String::operator=(class Base::String const &) */

String * __thiscall Base::String::operator=(String *this,String *param_1)

{
  int *piVar1;
  ushort *puVar2;
  int iVar3;
  CNodeVariable *this_00;
  CStringData *pCVar4;
  ushort *puVar5;
  CStringData *unaff_EDI;
  
  puVar2 = *(ushort **)param_1;
  iVar3 = *(int *)this;
  puVar5 = (ushort *)(iVar3 + -0x10);
  if (puVar2 + -8 != puVar5) {
    piVar1 = (int *)(iVar3 + -4);
    if ((-1 < *(int *)(iVar3 + -4)) && (*(int *)(puVar2 + -8) == *(int *)puVar5)) {
      pCVar4 = ATL::CSimpleStringT<unsigned_short,0>::CloneData(unaff_EDI);
      LOCK();
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 + -1 < 1) {
        this_00 = *(CNodeVariable **)(**(int **)puVar5 + 4);
        D3DXShader::CNodeVariable::Print(this_00);
        (*(code *)this_00)(puVar5);
      }
      *(CStringData **)this = pCVar4 + 0x10;
      return this;
    }
    ATL::CSimpleStringT<unsigned_short,0>::SetString
              ((CSimpleStringT<unsigned_short,0> *)this,puVar2,*(int *)(puVar2 + -6));
  }
  return this;
}

// ==========================================================================
// Base::String::String
// Address: 1005b430   Size: 117 bytes
// Mangled: ??0String@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base::String::String(void) */

String * __thiscall Base::String::String(String *this)

{
  CNodeVariable *this_00;
  uint uVar1;
  CAtlStringMgr *pCVar2;
  int iVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bfc60;
  local_10 = ExceptionList;
  uVar1 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_8 = 1;
  pCVar2 = Base::String::GetBaseStringManager();
  local_8 = local_8 & 0xffffff00;
  if (pCVar2 == (CAtlStringMgr *)0x0) {
    ATL::BaseAtlThrow(-0x7fffbffb);
  }
  this_00 = *(CNodeVariable **)(*(int *)pCVar2 + 0xc);
  D3DXShader::CNodeVariable::Print(this_00);
  iVar3 = (*(code *)this_00)(uVar1);
  *(int *)this = iVar3 + 0x10;
  ExceptionList = local_10;
  return this;
}

// ==========================================================================
// Base::String::String
// Address: 100e2d20   Size: 199 bytes
// Mangled: ??0String@Base@@QAE@PBGH@Z
// ==========================================================================
/* public: __thiscall Base::String::String(unsigned short const *,int) */

String * __thiscall Base::String::String(String *this,ushort *param_1,int param_2)

{
  CNodeVariable *this_00;
  ushort *puVar1;
  CAtlStringMgr *pCVar2;
  CAtlStringMgr *extraout_EAX;
  int iVar3;
  int unaff_EDI;
  undefined4 uVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bda40;
  local_10 = ExceptionList;
  puVar1 = (ushort *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  local_8 = 0;
  pCVar2 = Base::String::GetBaseStringManager();
  local_8 = 0xffffffff;
  if (pCVar2 == (CAtlStringMgr *)0x0) {
    ATL::BaseAtlThrow(-0x7fffbffb);
    pCVar2 = extraout_EAX;
  }
  if ((param_1 != (ushort *)0x0) || (param_2 == 0)) {
    uVar4 = 2;
    this_00 = (CNodeVariable *)**(undefined4 **)pCVar2;
    iVar3 = param_2;
    D3DXShader::CNodeVariable::Print(this_00);
    iVar3 = (*(code *)this_00)(iVar3,uVar4);
    if (iVar3 == 0) goto LAB_100e2de2;
    *(int *)this = iVar3 + 0x10;
    if ((-1 < param_2) && (param_2 <= *(int *)(iVar3 + 8))) {
      *(int *)(iVar3 + 4) = param_2;
      *(undefined2 *)(*(int *)this + param_2 * 2) = 0;
      ATL::CSimpleStringT<unsigned_short,0>::CopyChars(param_1,param_2,puVar1,unaff_EDI);
      ExceptionList = local_10;
      return this;
    }
  }
  ATL::BaseAtlThrow(-0x7ff8ffa9);
LAB_100e2de2:
                    /* WARNING: Subroutine does not return */
  ATL::CSimpleStringT<unsigned_short,0>::ThrowMemoryException();
}

