// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: String
#include "../compat.h"

// ==========================================================================
// String
// Address: 1003f590   Size: 194 bytes
// Mangled: ??0String@Base@@QAE@PBG@Z
// ==========================================================================
/* public: __thiscall Base_String_String(unsigned short const *) */

String * __thiscall Base_String_String(String *self,ushort *param_1)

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
  pCVar3 = Base__String__GetBaseStringManager();
  local_8 = 0xffffffff;
  if (pCVar3 == (CAtlStringMgr *)0x0) {
    ATL__BaseAtlThrow(-0x7fffbffb);
  }
  this_00 = *(CNodeVariable **)(*(int *)pCVar3 + 0xc);
  D3DXShader_CNodeVariable_Print(this_00);
  iVar4 = ((code)this_00)(uVar2);
  *(int *)self = iVar4 + 0x10;
  local_8 = 1;
  if (param_1 == (ushort *)0x0) {
    iVar4 = 0;
  }
  else {
    if (((uint)param_1 & 0xffff0000) == 0) {

      LoadStringW((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short *)self,(uint)param_1 & 0xffff);
      ExceptionList = local_10;
      return self;
    }
    puVar5 = param_1;
    do {
      uVar1 = *puVar5;
      puVar5 = puVar5 + 1;
    } while (uVar1 != 0);
    iVar4 = (int)puVar5 - (int)(param_1 + 1) >> 1;
  }
  ((code)ATL_CSimpleStringT_unsigned_short_0__SetString)((CSimpleStringT_unsigned_short_0 *)self,param_1,iVar4);
  ExceptionList = local_10;
  return self;
}

// ==========================================================================
// Base__String__operator_assign
// Address: 1005b3a0   Size: 124 bytes
// Mangled: ??4String@Base@@QAEAAV01@ABV01@@Z
// ==========================================================================
/* public: class String & __thiscall Base_String_operator(class String const &) */

String * __thiscall Base_String_operator(String *self,String *param_1)

{
  int *piVar1;
  ushort *puVar2;
  int iVar3;
  CNodeVariable *this_00;
  CStringData *pCVar4;
  ushort *puVar5;
  CStringData *unaff_EDI;
  
  puVar2 = *(ushort **)param_1;
  iVar3 = *(int *)self;
  puVar5 = (ushort *)(iVar3 + -0x10);
  if (puVar2 + -8 != puVar5) {
    piVar1 = (int *)(iVar3 + -4);
    if ((-1 < *(int *)(iVar3 + -4)) && (*(int *)(puVar2 + -8) == *(int *)puVar5)) {
      pCVar4 = ATL__CSimpleStringT_unsigned_short_0__CloneData(unaff_EDI);
      LOCK();
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 + -1 < 1) {
        this_00 = *(CNodeVariable **)(**(int **)puVar5 + 4);
        D3DXShader_CNodeVariable_Print(this_00);
        ((code)this_00)(puVar5);
      }
      *(CStringData **)self = pCVar4 + 0x10;
      return self;
    }
    ((code)ATL_CSimpleStringT_unsigned_short_0__SetString)((CSimpleStringT_unsigned_short_0 *)self,puVar2,*(int *)(puVar2 + -6));
  }
  return self;
}

// ==========================================================================
// String
// Address: 1005b430   Size: 117 bytes
// Mangled: ??0String@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base_String_String(void) */

String * __thiscall Base_String_String(String *self)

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
  pCVar2 = Base__String__GetBaseStringManager();
  local_8 = local_8 & 0xffffff00;
  if (pCVar2 == (CAtlStringMgr *)0x0) {
    ATL__BaseAtlThrow(-0x7fffbffb);
  }
  this_00 = *(CNodeVariable **)(*(int *)pCVar2 + 0xc);
  D3DXShader_CNodeVariable_Print(this_00);
  iVar3 = ((code)this_00)(uVar1);
  *(int *)self = iVar3 + 0x10;
  ExceptionList = local_10;
  return self;
}

// ==========================================================================
// String
// Address: 100e2d20   Size: 199 bytes
// Mangled: ??0String@Base@@QAE@PBGH@Z
// ==========================================================================
/* public: __thiscall Base_String_String(unsigned short const *,int) */

String * __thiscall Base_String_String(String *self,ushort *param_1,int param_2)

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
  pCVar2 = Base__String__GetBaseStringManager();
  local_8 = 0xffffffff;
  if (pCVar2 == (CAtlStringMgr *)0x0) {
    ATL__BaseAtlThrow(-0x7fffbffb);
    pCVar2 = extraout_EAX;
  }
  if ((param_1 != (ushort *)0x0) || (param_2 == 0)) {
    uVar4 = 2;
    this_00 = (CNodeVariable *)**(undefined4 **)pCVar2;
    iVar3 = param_2;
    D3DXShader_CNodeVariable_Print(this_00);
    iVar3 = ((code)this_00)(iVar3,uVar4);
    if (iVar3 == 0) goto LAB_100e2de2;
    *(int *)self = iVar3 + 0x10;
    if ((-1 < param_2) && (param_2 <= *(int *)(iVar3 + 8))) {
      *(int *)(iVar3 + 4) = param_2;
      *(undefined2 *)(*(int *)self + param_2 * 2) = 0;
      ATL__CSimpleStringT_unsigned_short_0__CopyChars(param_1,param_2,puVar1,unaff_EDI);
      ExceptionList = local_10;
      return self;
    }
  }
  ATL__BaseAtlThrow(-0x7ff8ffa9);
LAB_100e2de2:
                    /* WARNING: Subroutine does not return */
  ATL__CSimpleStringT_unsigned_short_0__ThrowMemoryException();
}

