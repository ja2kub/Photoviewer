// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PixelFormatInfo
#include "../compat.h"

// ==========================================================================
// PixelFormatInfo__PixelFormatInfo
// Address: 10047220   Size: 354 bytes
// Mangled: ??0PixelFormatInfo@ImagingEngine@@QAE@ABU_GUID@@@Z
// ==========================================================================
/* public: __thiscall ImagingEngine_PixelFormatInfo_PixelFormatInfo(struct _GUID const &) */

PixelFormatInfo * __thiscall
ImagingEngine_PixelFormatInfo_PixelFormatInfo(PixelFormatInfo *self,_GUID *param_1)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined *puVar5;
  int **ppiVar6;
  int *piVar7;
  int *local_1c;
  int *local_18;
  int *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bdfd5;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  *(undefined4 *)self = 0;
  local_8 = 0;
  local_1c = (int *)0x0;
  CoCreateInstance((IID *)&_CLSID_WICImagingFactory2,(LPUNKNOWN)0x0,1,
                   (IID *)&__GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,&local_1c);
  local_14 = (int *)0x0;
  GhidraSub(&(local_8), 0, 1) = 2;
  pCVar1 = *(CNodeVariable **)(*local_1c + 0x18);
  ppiVar6 = &local_14;
  piVar4 = local_1c;
  D3DXShader_CNodeVariable_Print(pCVar1);
  iVar3 = ((code)pCVar1)(piVar4,param_1,ppiVar6,uVar2);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar3);
  }
  GhidraSub(&(local_8), 0, 1) = 3;
  local_18 = (int *)0x0;
  if (local_14 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)*local_14;
    ppiVar6 = &local_18;
    puVar5 = (undefined*)&__GUID_e8eda601_3d48_431a_ab44_69059be88bbe;
    piVar4 = local_14;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar4,puVar5,ppiVar6);
  }
  piVar4 = local_18;
  GhidraSub(&(local_8), 0, 1) = 4;
  if (local_18 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  if (*(int **)self != local_18) {
    pCVar1 = *(CNodeVariable **)(*local_18 + 4);
    piVar7 = local_18;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar7);
    piVar7 = *(int **)self;
    if (piVar7 != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(*piVar7 + 8);
      D3DXShader_CNodeVariable_Print(pCVar1);
      ((code)pCVar1)(piVar7);
    }
    *(int **)self = piVar4;
  }
  GhidraSub(&(local_8), 0, 1) = 5;
  if (local_18 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*local_18 + 8);
    piVar4 = local_18;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar4);
  }
  GhidraSub(&(local_8), 0, 1) = 6;
  if (local_14 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*local_14 + 8);
    piVar4 = local_14;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar4);
  }
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),7);
  if (local_1c != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*local_1c + 8);
    piVar4 = local_1c;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar4);
  }
  ExceptionList = local_10;
  return self;
}

