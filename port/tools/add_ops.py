import os, re
p = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoBase\compat.h'
s = open(p, encoding='utf-8').read()
if 'operator+' not in s:
    old = '''struct GhidraExtAny {
  template <typename T> operator T() const { return T(); }
  template <typename T> GhidraExtAny& operator=(const T&) { return *this; }
  GhidraExtAny& operator=(const GhidraExtAny&) { return *this; }
};'''
    new = '''struct GhidraExtAny {
  template <typename T> operator T() const { return T(); }
  template <typename T> GhidraExtAny& operator=(const T&) { return *this; }
  GhidraExtAny& operator=(const GhidraExtAny&) { return *this; }
  template <typename T> GhidraExtAny operator+(const T&) const { return {}; }
  template <typename T> GhidraExtAny operator-(const T&) const { return {}; }
  template <typename T> GhidraExtAny operator*(const T&) const { return {}; }
  template <typename T> GhidraExtAny operator/(const T&) const { return {}; }
  template <typename T> GhidraExtAny operator|(const T&) const { return {}; }
  template <typename T> GhidraExtAny operator&(const T&) const { return {}; }
  template <typename T> GhidraExtAny operator^(const T&) const { return {}; }
  template <typename T> GhidraExtAny operator<<(const T&) const { return {}; }
  template <typename T> GhidraExtAny operator>>(const T&) const { return {}; }
  template <typename T> GhidraExtAny& operator+=(const T&) { return *this; }
  template <typename T> GhidraExtAny& operator-=(const T&) { return *this; }
  template <typename T> GhidraExtAny& operator|=(const T&) { return *this; }
  template <typename T> GhidraExtAny& operator&=(const T&) { return *this; }
  template <typename T> bool operator==(const T&) const { return false; }
  template <typename T> bool operator!=(const T&) const { return false; }
  template <typename T> bool operator<(const T&) const { return false; }
  template <typename T> bool operator>(const T&) const { return false; }
  GhidraExtAny operator[](int) const { return {}; }
  GhidraExtAny operator*() const { return {}; }
};'''
    if old in s:
        s = s.replace(old, new)
        open(p, 'w', encoding='utf-8', newline='\n').write(s)
        print('operators added')
    else:
        print('pattern not found')
else:
    print('already')