// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: DragDrop::HDropData
#include "../compat.h"

// ==========================================================================
// DragDrop::(void (*)(void))0
// Address: 1007922d   Size: 47 bytes
// Mangled: ??1HDropData@DragDrop@@QAE@XZ
// ==========================================================================
/* public: __thiscall DragDrop__HDropData__dtor_HDropData(void) */

void __thiscall DragDrop__HDropData__dtor_HDropData(HDropData *self)

{
  if (*(int *)(self->pad_0x0 + 0xc) != 0) {
    GlobalUnlock(*(HGLOBAL *)(self->pad_0x0 + 4));
    *(undefined4 *)(self->pad_0x0 + 0xc) = 0;
  }
  BasePrivate__Delete(*(void **)&self->field_0x10);
  *(undefined4 *)&self->field_0x10 = 0;
  ReleaseStgMedium((LPSTGMEDIUM)self);
  return;
}

// ==========================================================================
// DragDrop::HDropData::GetFromDataObject
// Address: 10079262   Size: 188 bytes
// Mangled: ?GetFromDataObject@HDropData@DragDrop@@QAEJPAUIDataObject@@@Z
// ==========================================================================
/* public: long __thiscall DragDrop_HDropData_GetFromDataObject(struct IDataObject *) */

long __thiscall DragDrop_HDropData_GetFromDataObject(HDropData *self,IDataObject *param_1)

{
  IDataObjectVtbl *pIVar1;
  _func_5422 *p_Var2;
  char *pcVar3;
  long lVar4;
  LPVOID pvVar5;
  ushort *puVar6;
  DWORD DVar7;
  int iVar8;
  undefined4 *puVar9;
  FORMATETC *pFVar10;
  HDropData *pmedium;
  FORMATETC local_24;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007db81;
  local_10 = ExceptionList;
  pcVar3 = (char *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  if (param_1 == (IDataObject *)0x0) {
    lVar4 = -0x7ff8ffa9;
  }
  else {
    pIVar1 = param_1->lpVtbl;
    puVar9 = &DAT_10009d90;
    pFVar10 = &local_24;
    for (iVar8 = 5; iVar8 != 0; iVar8 = iVar8 + -1) {
      *(undefined4 *)pFVar10 = *puVar9;
      puVar9 = puVar9 + 1;
      pFVar10 = (FORMATETC *)&pFVar10->ptd;
    }
    p_Var2 = pIVar1->GetData;
    pFVar10 = &local_24;
    pmedium = self;
    __empty_global_delete();
    lVar4 = (*p_Var2)(param_1,pFVar10,(STGMEDIUM *)pmedium);
    if (-1 < lVar4) {
      if ((*(int *)self->pad_0x0 == 1) && (*(int *)(self->pad_0x0 + 4) != 0)) {
        pvVar5 = GlobalLock(*(HGLOBAL *)(self->pad_0x0 + 4));
        *(LPVOID *)(self->pad_0x0 + 0xc) = pvVar5;
        if (pvVar5 != (LPVOID)0x0) {
          if (*(int *)((int)pvVar5 + 0x10) == 0) {
            puVar6 = DragDropPrivate_MultiThunkAtoW(pcVar3);
            *(ushort **)&self->field_0x10 = puVar6;
            if (puVar6 == (ushort *)0x0) {
              DVar7 = GetLastError();
              ExceptionList = local_10;
              return DVar7 & 0xffff | 0x80070000;
            }
          }
          ExceptionList = local_10;
          return 0;
        }
      }
      lVar4 = -0x7fffbffb;
    }
  }
  ExceptionList = local_10;
  return lVar4;
}

// ==========================================================================
// DragDrop::HDropData::WszFiles
// Address: 10079329   Size: 18 bytes
// Mangled: ?WszFiles@HDropData@DragDrop@@QBEPBGXZ
// ==========================================================================
/* public: unsigned short const * __thiscall DragDrop_HDropData_WszFiles(void)const  */

ushort * __thiscall DragDrop_HDropData_WszFiles(HDropData *self)

{
  int *piVar1;
  
  piVar1 = *(int **)(self->pad_0x0 + 0xc);
  if (piVar1[4] == 0) {
    return *(ushort **)&self->field_0x10;
  }
  return (ushort *)(*piVar1 + (int)piVar1);
}


