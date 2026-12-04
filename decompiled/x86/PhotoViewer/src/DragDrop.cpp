// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: DragDrop
#include "../types.h"

// ==========================================================================
// DragDrop::GetPathsFromDataObject
// Address: 10079016   Size: 479 bytes
// Mangled: ?GetPathsFromDataObject@DragDrop@@YGXPAUIDataObject@@PAV?$CAtlArray@VPath@Base@@V?$CElementTraits@VPath@Base@@@ATL@@@ATL@@1@Z
// ==========================================================================
/* void __stdcall DragDrop::GetPathsFromDataObject(struct IDataObject *,class ATL::CAtlArray<class
   Base::Path,class ATL::CElementTraits<class Base::Path> > *,class ATL::CAtlArray<class
   Base::Path,class ATL::CElementTraits<class Base::Path> > *) */

void DragDrop::GetPathsFromDataObject
               (IDataObject *param_1,CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_> *param_2
               ,CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_> *param_3)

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
    ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::SetCount
              ((CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_> *)param_1,0,(int)in_ECX);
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
        local_8._0_1_ = 4;
        pcVar1 = *(code **)(*local_228 + 0x20);
        ppiVar9 = &local_224;
        piVar5 = local_228;
        uVar6 = local_234;
        __empty_global_delete();
        iVar4 = (*pcVar1)(piVar5,uVar6,ppiVar9);
        if (-1 < iVar4) {
          local_22c = (ushort *)0x0;
          local_8._0_1_ = 5;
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
              Base::String::String((String *)&local_230,local_220);
              local_8._0_1_ = 6;
              ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::Add
                        ((CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_> *)param_1,
                         (Path *)&local_230);
              ATL::CStringData::Release((CStringData *)(local_230 + -0x10));
            }
          }
          CoTaskMemFree(local_22c);
        }
        local_8 = CONCAT31(local_8._1_3_,3);
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_224);
      }
    }
  }
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_228);
  ExceptionList = local_10;
  __security_check_cookie(local_18 ^ (uint)(local_220 + 0x10e));
  return;
}

