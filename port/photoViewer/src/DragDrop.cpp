// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: DragDrop
#include "../compat.h"

// ==========================================================================
// DragDrop::GetPathsFromDataObject
// Address: 10079016   Size: 479 bytes
// Mangled: ?GetPathsFromDataObject@DragDrop@@YGXPAUIDataObject@@PAV?$CAtlArray@VPath@Base@@V?$CElementTraits@VPath@Base@@@ATL@@@ATL@@1@Z
// ==========================================================================
/* void __stdcall DragDrop_GetPathsFromDataObject(struct IDataObject *,class ATL__CAtlArray<class
   Base::Path,class ATL__CElementTraits<class Base::Path> > *,class ATL__CAtlArray<class
   Base::Path,class ATL__CElementTraits<class Base::Path> > *) */

void DragDrop_GetPathsFromDataObject
               (IDataObject *param_1,CAtlArray_Base_Path_ATL_CElementTraits_Base_Path *param_2
               ,CAtlArray_Base_Path_ATL_CElementTraits_Base_Path *param_3)

{
  code *pcVar1;
  uint uVar2;
  HRESULT HVar3;
  int iVar4;
  IDataObject *in_ECX;
  ushort *unaff_EDI;
  undefined1 auStackY_2ec [128];
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  uint *puVar8;
  int **ppiVar9;
  ushort **ppuVar10;
  undefined1 *puVar11;
  undefined1 local_244 [4];
  IDataObject *local_240;
  uint local_238;
  uint local_234;
  int local_230;
  ushort *local_22c;
  int *local_228;
  int *local_224;
  ushort local_220 [260];
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10082c29;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (uint)(local_220 + 0x10e);
  local_14 = auStackY_2ec + 0x8c;
  ExceptionList = &local_10;
  local_240 = param_1;
  local_18 = uVar2;
  puVar11 = auStackY_2ec + 0x8c;
  if (param_1 != (IDataObject *)0x0) {
    local_8 = 1;
    ATL__CAtlArray_Base_Path_ATL_CElementTraits_Base_Path__SetCount((CAtlArray_Base_Path_ATL_CElementTraits_Base_Path *)param_1,0,(int)in_ECX);
    puVar11 = local_14;
  }
  local_14 = puVar11;
  local_228 = (int *)0x0;
  local_8 = 3;
  HVar3 = SHCreateShellItemArrayFromDataObject
                    (in_ECX,(IID *)&__GUID_b63ea76d_1f85_456f_a19c_48159efa858b,&local_228);
  if (-1 < HVar3) {
    pcVar1 = *(code **)(*local_228 + 0x1c);
    puVar8 = &local_238;
    piVar5 = local_228;
    __empty_global_delete();
    iVar4 = (*pcVar1)(piVar5,puVar8);
    if (-1 < iVar4) {
      for (local_234 = 0; local_234 < local_238; local_234 = local_234 + 1) {
        local_224 = (int *)0x0;
        GhidraSub(&(local_8), 0, 1) = 4;
        pcVar1 = *(code **)(*local_228 + 0x20);
        ppiVar9 = &local_224;
        piVar5 = local_228;
        uVar6 = local_234;
        __empty_global_delete();
        iVar4 = (*pcVar1)(piVar5,uVar6,ppiVar9);
        if (-1 < iVar4) {
          local_22c = (ushort *)0x0;
          GhidraSub(&(local_8), 0, 1) = 5;
          pcVar1 = *(code **)(*local_224 + 0x14);
          ppuVar10 = &local_22c;
          uVar7 = 0x80058000;
          piVar5 = local_224;
          __empty_global_delete();
          iVar4 = (*pcVar1)(piVar5,uVar7,ppuVar10);
          if (-1 < iVar4) {
            StringCchCopyW(local_22c,uVar2,unaff_EDI);
            pcVar1 = *(code **)(*local_224 + 0x18);
            puVar11 = local_244;
            uVar7 = 0x400000;
            piVar5 = local_224;
            __empty_global_delete();
            iVar4 = (*pcVar1)(piVar5,uVar7,puVar11);
            if ((iVar4 == 0) && (param_1 != (IDataObject *)0x0)) {
              Base_String_String((String *)&local_230,local_220);
              GhidraSub(&(local_8), 0, 1) = 6;
              ATL__CAtlArray_Base_Path_ATL_CElementTraits_Base_Path__Add((CAtlArray_Base_Path_ATL_CElementTraits_Base_Path *)param_1,
                         (Path *)&local_230);
              ATL_CStringData_Release((CStringData *)(local_230 + -0x10));
            }
          }
          CoTaskMemFree(local_22c);
        }
        local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),3);
        ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_224);
      }
    }
  }
  ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_228);
  ExceptionList = local_10;
  GhidraSecurityCheck(local_18 ^ (uint)(local_220 + 0x10e));
  return;
}


