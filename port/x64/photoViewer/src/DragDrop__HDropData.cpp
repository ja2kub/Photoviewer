// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: DragDrop__HDropData
#include "../types.h"

// ==========================================================================
// DragDrop__HDropData__HDropData
// Address: 180083b90   Size: 31 bytes
// Mangled: ??0HDropData@DragDrop@@QEAA@XZ
// ==========================================================================
/* public: __cdecl DragDrop__HDropData__HDropData(void) __ptr64 */

HDropData * __thiscall DragDrop__HDropData__HDropData(HDropData *self)

{
  if (self != (HDropData *)0x0) {
    *(undefined8 *)self->pad_0x0 = 0;
    self->field_0x8 = 0;
    self->field_0x10 = 0;
  }
  self->field_0x18 = 0;
  self->field_0x20 = 0;
  return self;
}

// ==========================================================================
// DragDrop__HDropData__GetFromDataObject
// Address: 180083cb8   Size: 175 bytes
// Mangled: ?GetFromDataObject@HDropData@DragDrop@@QEAAJPEAUIDataObject@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl DragDrop__HDropData__GetFromDataObject(struct IDataObject * __ptr64) __ptr64
    */

long __thiscall DragDrop__HDropData__GetFromDataObject(HDropData *self,IDataObject *param_1)

{
  HRESULT HVar1;
  DWORD DVar2;
  uint *puVar3;
  ushort *puVar4;
  FORMATETC local_28;
  
  if (param_1 == (IDataObject *)0x0) {
    HVar1 = -0x7ff8ffa9;
  }
  else {
    local_28.cfFormat = 0xf;
    GhidraSub((void *)&(local_28), 2, 2) = 0;
    GhidraSub((void *)&(local_28), 4, 4) = 0;
    GhidraSub((void *)&(local_28.ptd), 0, 4) = 0;
    GhidraSub((void *)&(local_28.ptd), 4, 4) = 0;
    local_28.dwAspect = 1;
    local_28.lindex = -1;
    local_28.tymed = 1;
    GhidraSub((void *)&(local_28), 28, 4) = 0;
    HVar1 = (*param_1->lpVtbl->GetData)(param_1,&local_28,(STGMEDIUM *)self);
    if (-1 < HVar1) {
      if ((*(int *)self->pad_0x0 == 1) && ((HGLOBAL)self->field_0x8 != (HGLOBAL)0x0)) {
        puVar3 = GlobalLock((HGLOBAL)self->field_0x8);
        self->field_0x18 = puVar3;
        if (puVar3 != (uint *)0x0) {
          if (puVar3[4] == 0) {
            puVar4 = DragDropPrivate__MultiThunkAtoW
                               ((char *)((ulonglong)*puVar3 + (longlong)puVar3));
            self->field_0x20 = puVar4;
            if (puVar4 == (ushort *)0x0) {
              DVar2 = GetLastError();
              return DVar2 & 0xffff | 0x80070000;
            }
          }
          return 0;
        }
      }
      HVar1 = -0x7fffbffb;
    }
  }
  return HVar1;
}

// ==========================================================================
// DragDrop__HDropData__WszFiles
// Address: 1800841c0   Size: 21 bytes
// Mangled: ?WszFiles@HDropData@DragDrop@@QEBAPEBGXZ
// ==========================================================================
/* public: unsigned short const * __ptr64 __cdecl DragDrop__HDropData__WszFiles(void)const __ptr64
    */

ushort * __thiscall DragDrop__HDropData__WszFiles(HDropData *self)

{
  uint *puVar1;
  
  puVar1 = (uint *)self->field_0x18;
  if (puVar1[4] == 0) {
    return (ushort *)self->field_0x20;
  }
  return (ushort *)((ulonglong)*puVar1 + (longlong)puVar1);
}

