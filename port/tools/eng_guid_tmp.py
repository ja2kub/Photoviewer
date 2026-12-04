
import os, re
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
pat=re.compile(r'__GUID_([0-9a-fA-F]{8})_([0-9a-fA-F]{4})_([0-9a-fA-F]{4})_([0-9a-fA-F]{4})_([0-9a-fA-F]{12})')
def guid_init(m):
    d1,d2,d3,d4,d5=[m.group(i) for i in range(1,6)]
    b=','.join('0x'+d5[i:i+2] for i in range(0,12,2))
    return '{0x%s,0x%s,0x%s,{0x%s,0x%s,0x%s,0x%s,0x%s,0x%s,0x%s,0x%s}}'%(d1,d2,d3,b[:],*[]) if False else '{0x%s,0x%s,0x%s,{0x%s,0x%s,0x%s,0x%s,0x%s,0x%s,0x%s,0x%s}}'%(d1,d2,d3,d5[0:2],d5[2:4],d5[4:6],d5[6:8],d5[8:10],d5[10:12],'', '')
print('skip helper')
