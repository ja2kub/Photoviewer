import os, re
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
cp=os.path.join(PORT,'compat.h')
c=open(cp,encoding='utf-8',errors='replace').read()
if 'unsigned long long operator*' not in c:
    ops = '''
  template <typename T> unsigned long long operator*(const T &v) const { return (unsigned long long)(*this) * (unsigned long long)v; }
  template <typename T> unsigned long long operator+(const T &v) const { return (unsigned long long)(*this) + (unsigned long long)v; }
  template <typename T> unsigned long long operator-(const T &v) const { return (unsigned long long)(*this) - (unsigned long long)v; }
  template <typename T> unsigned long long operator|(const T &v) const { return (unsigned long long)(*this) | (unsigned long long)v; }
  template <typename T> unsigned long long operator&(const T &v) const { return (unsigned long long)(*this) & (unsigned long long)v; }
  template <typename T> unsigned long long operator^(const T &v) const { return (unsigned long long)(*this) ^ (unsigned long long)v; }
  template <typename T> unsigned long long operator<<(const T &v) const { return (unsigned long long)(*this) << (unsigned long long)v; }
  template <typename T> unsigned long long operator>>(const T &v) const { return (unsigned long long)(*this) >> (unsigned long long)v; }
  template <typename T> bool operator==(const T &v) const { return (unsigned long long)(*this) == (unsigned long long)v; }
  template <typename T> bool operator!=(const T &v) const { return (unsigned long long)(*this) != (unsigned long long)v; }
  template <typename T> bool operator<(const T &v) const { return (unsigned long long)(*this) < (unsigned long long)v; }
  template <typename T> bool operator>(const T &v) const { return (unsigned long long)(*this) > (unsigned long long)v; }
'''
    c=c.replace('  template <typename T> GhidraFieldRef &operator=(const T &v)', ops+'  template <typename T> GhidraFieldRef &operator=(const T &v)')
    open(cp,'w',encoding='utf-8',newline='\n').write(c)
print('ops added')