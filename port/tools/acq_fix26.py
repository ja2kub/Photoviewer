import os, re, glob
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoAcq'
files = glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True)
names = ['ATL__CAutoVectorPtr_unsigned_short__dtor_CAutoVectorPtr_unsigned_short',
'ATL__CComPtr_IWiaUIExtension__dtor_CComPtr_IWiaUIExtension',
'ATL__CDialogImplBaseT_ATL_CWindow__StartDialogProc',
'ATL__CHeapPtr_unsigned_short_ATL_CLocalAllocator__dtor_CHeapPtr_unsigned_short_ATL_CLocalAllocator',
'AcquisitionHelpers__SetAndRestoreErrorMode__dtor_SetAndRestoreErrorMode',
'AcquisitionHelpers__SimplePropVariantWrapper__dtor_SimplePropVariantWrapper',
'AcquisitionHelpers__SmartShellChangeNotificationLock__dtor_SmartShellChangeNotificationLock',
'Base__AdviseImpl_DataStructs_IGroupedDataSetNotify__Broadcast1Ret',
'Base__AdviseImpl_DataStructs_IGroupedDataSetNotify__BroadcastRet',
'Base__AdviseImpl_PicList_IListViewNotify__Broadcast1Ret',
'Base__AdviseImpl_PicList_IListViewNotify__Broadcast2Ret',
'Base__AdviseImpl_PicList_IListViewNotify__BroadcastRet',
'Base__AdviseImpl_PicList_IListViewNotify__Broadcast3Ret',
'Base__SmartHandlerProxy_ListViewNotifyKeyProxy_PhotoPickerListView___field_offset',
'GhidraQ_anonymous_namespace__GetUseSystemColors',
'GhidraQ_anonymous_namespace__IsHighColorDepth',
'GhidraQ_UIBase__Acc__GetStandardDefaultAction____l3___dynamic_atexit_destructor_for__s_map__',
'PhotoPickerListView__ListViewNotifyKeyProxy_PhotoPickerListView___dtor',
'UIControls__ButtonEx__operator_assign',
'UIBase__AccPrivate__Accessible_GetName',
'self']
sigs = []
for nm in names:
    found = None
    for fn in files:
        txt = open(fn,encoding='utf-8',errors='replace').read()
        m = re.search(r'((?:[A-Za-z_][\w \*&:<>]*\n)*?)\b' + re.escape(nm) + r'\s*\(([^;{}]*?)\)\s*\n?\s*\{', txt)
        if not m: continue
        ret = m.group(1).strip().splitlines()[-1].strip() if m.group(1).strip() else 'void'
        params = re.sub(r'\s+', ' ', m.group(2)).strip()
        found = ret + ' ' + nm + '(' + params + ');'
        break
    sigs.append((nm, found))
pp = os.path.join(PORT,'protos.h')
p = open(pp,encoding='utf-8',errors='replace').read()
add = []
for nm, sig in sigs:
    if not sig: print('NOTFOUND', nm); continue
    if re.search(r'\b'+re.escape(nm)+r'\s*\(', p): continue
    add.append(sig)
idx = p.rfind('#endif')
if add: open(pp,'w',encoding='utf-8',newline='\n').write(p[:idx] + '\n'.join(add) + '\n' + p[idx:])
print('protos added', len(add))
for s in add: print(' ', s[:120])
