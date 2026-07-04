// boost::shared_ptr<Caver::Model const> > > >::find(std::string const&)
// source: libswordigo_v1.4.12.so.c:459544-459626 (impl)
_Rb_tree<> * __thiscall std::_Rb_tree<>::find(_Rb_tree<> *this,string *param_1)

{
  _Rb_tree<> *p_Var1;
  _Rb_tree<> *p_Var2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  size_t sVar6;
  void *__s2;
  _Rb_tree<> *p_Var7;
  ulong uVar8;
  _Rb_tree<> *p_Var9;
  
  p_Var1 = this + 8;
                    // catch() { ... } // from try @ 0054c52c with catch @ 0054cfcc
  if (*(_Rb_tree<> **)(this + 0x10) == (_Rb_tree<> *)0x0) {
    return p_Var1;
  }
  __s2 = *(void **)param_1;
  uVar8 = *(ulong *)((long)__s2 + -0x18);
  p_Var7 = p_Var1;
  p_Var9 = *(_Rb_tree<> **)(this + 0x10);
  do {
    while( true ) {
      uVar5 = *(ulong *)((long)*(void **)(p_Var9 + 0x20) + -0x18);
      lVar3 = uVar5 - uVar8;
      sVar6 = uVar8;
      if (uVar5 < uVar8 || lVar3 == 0) {
        sVar6 = uVar5;
      }
      iVar4 = memcmp(*(void **)(p_Var9 + 0x20),__s2,sVar6);
      if (iVar4 != 0) break;
      if (lVar3 < 0x80000000) {
        iVar4 = (int)lVar3;
        if (lVar3 < -0x7fffffff) {
          iVar4 = -0x80000000;
        }
                    // catch() { ... } // from try @ 0054c520 with catch @ 0054d028
        if (iVar4 < 0) goto LAB_0054d008;
      }
LAB_0054d02c:
      p_Var2 = p_Var9 + 0x10;
                    // catch() { ... } // from try @ 0054c250 with catch @ 0054d030
                    // catch() { ... } // from try @ 0054c040 with catch @ 0054d038
      p_Var7 = p_Var9;
      p_Var9 = *(_Rb_tree<> **)p_Var2;
      if (*(_Rb_tree<> **)p_Var2 == (_Rb_tree<> *)0x0) goto LAB_0054d03c;
    }
    if (-1 < iVar4) goto LAB_0054d02c;
LAB_0054d008:
    p_Var2 = p_Var9 + 0x18;
    p_Var9 = *(_Rb_tree<> **)p_Var2;
  } while (*(_Rb_tree<> **)p_Var2 != (_Rb_tree<> *)0x0);
LAB_0054d03c:
  if (p_Var7 == p_Var1) {
    return p_Var1;
  }
  uVar8 = *(ulong *)((long)*(void **)param_1 + -0x18);
  sVar6 = *(ulong *)((long)*(void **)(p_Var7 + 0x20) + -0x18);
  lVar3 = uVar8 - sVar6;
  if (uVar8 < sVar6 || lVar3 == 0) {
    sVar6 = uVar8;
  }
  iVar4 = memcmp(*(void **)param_1,*(void **)(p_Var7 + 0x20),sVar6);
  if (iVar4 == 0) {
    if (0x7fffffff < lVar3) {
      return p_Var7;
    }
                    // catch() { ... } // from try @ 0054c038 with catch @ 0054d090
    iVar4 = (int)lVar3;
    if (lVar3 < -0x7fffffff) {
      iVar4 = -0x80000000;
    }
  }
                    // catch() { ... } // from try @ 0054c010 with catch @ 0054d098
  if (-1 < iVar4) {
                    // catch() { ... } // from try @ 0054c5bc with catch @ 0054d09c
                    // catch() { ... } // from try @ 0054c6c8 with catch @ 0054d09c
    return p_Var7;
  }
  return p_Var1;
}


// boost::shared_ptr<Caver::Model const> > > >::_M_get_insert_unique_pos(std::string const&)
// source: libswordigo_v1.4.12.so.c:459926-460014 (impl)
undefined1  [16] __thiscall
std::_Rb_tree<>::_M_get_insert_unique_pos(_Rb_tree<> *this,string *param_1)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  _Rb_tree<> *p_Var4;
  size_t sVar5;
  _Rb_tree<> *p_Var6;
  void *__s1;
  _Rb_tree<> *p_Var7;
  ulong uVar8;
  undefined1 auVar9 [16];
  
  if (*(_Rb_tree<> **)(this + 0x10) == (_Rb_tree<> *)0x0) {
    p_Var6 = this + 8;
LAB_0054d630:
    if (p_Var6 == *(_Rb_tree<> **)(this + 0x18)) {
      p_Var7 = (_Rb_tree<> *)0x0;
      goto LAB_0054d6a0;
    }
    p_Var4 = (_Rb_tree<> *)FUN_0064c700(p_Var6);
  }
  else {
    __s1 = *(void **)param_1;
    uVar8 = *(ulong *)((long)__s1 + -0x18);
    p_Var4 = *(_Rb_tree<> **)(this + 0x10);
    do {
      while( true ) {
        p_Var6 = p_Var4;
        sVar5 = *(ulong *)((long)*(void **)(p_Var6 + 0x20) + -0x18);
        lVar1 = uVar8 - sVar5;
        if (uVar8 < sVar5 || lVar1 == 0) {
          sVar5 = uVar8;
        }
        iVar3 = memcmp(__s1,*(void **)(p_Var6 + 0x20),sVar5);
        if (iVar3 != 0) break;
                    // catch() { ... } // from try @ 0054d50c with catch @ 0054d5fc
        if (lVar1 < 0x80000000) {
          iVar3 = (int)lVar1;
          if (lVar1 < -0x7fffffff) {
            iVar3 = -0x80000000;
          }
          if (iVar3 < 0) goto LAB_0054d5e8;
        }
LAB_0054d610:
        bVar2 = false;
        p_Var4 = *(_Rb_tree<> **)(p_Var6 + 0x18);
        if (*(_Rb_tree<> **)(p_Var6 + 0x18) == (_Rb_tree<> *)0x0) goto LAB_0054d620;
      }
      if (-1 < iVar3) goto LAB_0054d610;
LAB_0054d5e8:
      bVar2 = true;
      p_Var4 = *(_Rb_tree<> **)(p_Var6 + 0x10);
    } while (*(_Rb_tree<> **)(p_Var6 + 0x10) != (_Rb_tree<> *)0x0);
LAB_0054d620:
    p_Var4 = p_Var6;
    if (bVar2) goto LAB_0054d630;
  }
  uVar8 = *(ulong *)((long)*(void **)(p_Var4 + 0x20) + -0x18);
  sVar5 = *(ulong *)((long)*(void **)param_1 + -0x18);
  lVar1 = uVar8 - sVar5;
  if (uVar8 < sVar5 || lVar1 == 0) {
    sVar5 = uVar8;
  }
                    // catch() { ... } // from try @ 0054d4d0 with catch @ 0054d660
  iVar3 = memcmp(*(void **)(p_Var4 + 0x20),*(void **)param_1,sVar5);
  if (iVar3 == 0) {
    if (0x7fffffff < lVar1) {
      p_Var6 = (_Rb_tree<> *)0x0;
      p_Var7 = p_Var4;
      goto LAB_0054d6a0;
    }
    iVar3 = (int)lVar1;
    if (lVar1 < -0x7fffffff) {
      iVar3 = -0x80000000;
    }
  }
  p_Var7 = (_Rb_tree<> *)0x0;
  if (-1 < iVar3) {
    p_Var6 = (_Rb_tree<> *)0x0;
    p_Var7 = p_Var4;
  }
LAB_0054d6a0:
  auVar9._8_8_ = p_Var6;
  auVar9._0_8_ = p_Var7;
  return auVar9;
}


// boost::intrusive_ptr<Caver::Texture> > > >::find(std::string const&)
// source: libswordigo_v1.4.12.so.c:561483-561751 (impl)
_Rb_tree<> * __thiscall std::_Rb_tree<>::find(_Rb_tree<> *this,string *param_1)

{
  _Rb_tree<> *p_Var1;
  _Rb_tree<> *p_Var2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  size_t sVar6;
  void *__s2;
  _Rb_tree<> *p_Var7;
  ulong uVar8;
  _Rb_tree<> *p_Var9;
  
                    // try { // try from 005ce0c8 to 006ce0ef has its CatchHandler @ 005ce3c8
  p_Var1 = this + 8;
  if (*(_Rb_tree<> **)(this + 0x10) == (_Rb_tree<> *)0x0) {
    return p_Var1;
  }
  __s2 = *(void **)param_1;
  uVar8 = *(ulong *)((long)__s2 + -0x18);
  p_Var7 = p_Var1;
  p_Var9 = *(_Rb_tree<> **)(this + 0x10);
  do {
    while( true ) {
      uVar5 = *(ulong *)((long)*(void **)(p_Var9 + 0x20) + -0x18);
      lVar3 = uVar5 - uVar8;
      sVar6 = uVar8;
      if (uVar5 < uVar8 || lVar3 == 0) {
        sVar6 = uVar5;
      }
                    // try { // try from 005ce110 to 006ce113 has its CatchHandler @ 005ce3a8
      iVar4 = memcmp(*(void **)(p_Var9 + 0x20),__s2,sVar6);
      if (iVar4 != 0) break;
      if (lVar3 < 0x80000000) {
                    // try { // try from 005ce134 to 006ce137 has its CatchHandler @ 005ce3b8
                    // try { // try from 005ce138 to 006ce22b has its CatchHandler @ 005cdb58
        iVar4 = (int)lVar3;
        if (lVar3 < -0x7fffffff) {
          iVar4 = -0x80000000;
        }
        if (iVar4 < 0) goto LAB_005ce11c;
      }
LAB_005ce140:
      p_Var2 = p_Var9 + 0x10;
      p_Var7 = p_Var9;
      p_Var9 = *(_Rb_tree<> **)p_Var2;
      if (*(_Rb_tree<> **)p_Var2 == (_Rb_tree<> *)0x0) goto LAB_005ce150;
    }
    if (-1 < iVar4) goto LAB_005ce140;
LAB_005ce11c:
    p_Var2 = p_Var9 + 0x18;
    p_Var9 = *(_Rb_tree<> **)p_Var2;
  } while (*(_Rb_tree<> **)p_Var2 != (_Rb_tree<> *)0x0);
LAB_005ce150:
  if (p_Var7 == p_Var1) {
    return p_Var1;
  }
  uVar8 = *(ulong *)((long)*(void **)param_1 + -0x18);
  sVar6 = *(ulong *)((long)*(void **)(p_Var7 + 0x20) + -0x18);
  lVar3 = uVar8 - sVar6;
  if (uVar8 < sVar6 || lVar3 == 0) {
    sVar6 = uVar8;
  }
  iVar4 = memcmp(*(void **)param_1,*(void **)(p_Var7 + 0x20),sVar6);
  if (iVar4 == 0) {
    if (0x7fffffff < lVar3) {
      return p_Var7;
    }
    iVar4 = (int)lVar3;
    if (lVar3 < -0x7fffffff) {
      iVar4 = -0x80000000;
    }
  }
  if (-1 < iVar4) {
    return p_Var7;
  }
  return p_Var1;
}



// std::_Rb_tree<std::string, std::pair<std::string const, boost::intrusive_ptr<Caver::Texture> >,
// std::_Select1st<std::pair<std::string const, boost::intrusive_ptr<Caver::Texture> > >,
// std::less<std::string >, std::allocator<std::pair<std::string const,
// boost::intrusive_ptr<Caver::Texture> > >
// >::_M_get_insert_hint_unique_pos(std::_Rb_tree_const_iterator<std::pair<std::string const,
// boost::intrusive_ptr<Caver::Texture> > >, std::string const&)

undefined1  [16] __thiscall
std::_Rb_tree<>::_M_get_insert_hint_unique_pos(_Rb_tree<> *this,_Rb_tree<> *param_2,string *param_3)

{
  long lVar1;
  int iVar2;
  _Rb_tree<> *p_Var3;
  _Rb_tree<> *p_Var4;
  size_t sVar5;
  void *__s1;
  void *__s2;
  _Rb_tree<> *p_Var6;
  size_t __n;
  ulong uVar7;
  undefined1 auVar8 [16];
  
                    // catch() { ... } // from try @ 005cdea0 with catch @ 005ce1f4
                    // catch() { ... } // from try @ 005cdf0c with catch @ 005ce1f8
                    // catch() { ... } // from try @ 005cdfa4 with catch @ 005ce1f8
                    // catch() { ... } // from try @ 005ce034 with catch @ 005ce1f8
                    // catch() { ... } // from try @ 005ce09c with catch @ 005ce1fc
                    // catch() { ... } // from try @ 005ce07c with catch @ 005ce200
  if (this + 8 == param_2) {
    if (*(long *)(this + 0x28) != 0) {
      p_Var3 = *(_Rb_tree<> **)(this + 0x20);
      sVar5 = *(ulong *)((long)*(void **)param_3 + -0x18);
      uVar7 = *(ulong *)((long)*(void **)(p_Var3 + 0x20) + -0x18);
      lVar1 = uVar7 - sVar5;
      if (uVar7 < sVar5 || lVar1 == 0) {
        sVar5 = uVar7;
      }
      iVar2 = memcmp(*(void **)(p_Var3 + 0x20),*(void **)param_3,sVar5);
      if (iVar2 != 0) {
        if (-1 < iVar2) goto LAB_005ce3c0;
LAB_005ce390:
        p_Var6 = (_Rb_tree<> *)0x0;
        goto LAB_005ce3d4;
      }
      if (lVar1 < 0x80000000) {
        iVar2 = (int)lVar1;
        if (lVar1 < -0x7fffffff) {
          iVar2 = -0x80000000;
        }
        if (iVar2 < 0) goto LAB_005ce390;
      }
    }
LAB_005ce3c0:
                    // catch() { ... } // from try @ 005cdec8 with catch @ 005ce3c8
                    // catch() { ... } // from try @ 005ce0c8 with catch @ 005ce3c8
    auVar8 = _M_get_insert_unique_pos(this,param_3);
    p_Var6 = auVar8._0_8_;
    p_Var3 = auVar8._8_8_;
  }
  else {
                    // catch() { ... } // from try @ 005cdfec with catch @ 005ce204
    __s1 = *(void **)param_3;
                    // catch() { ... } // from try @ 005cdf5c with catch @ 005ce208
    __s2 = *(void **)(param_2 + 0x20);
    __n = *(ulong *)((long)__s1 + -0x18);
    uVar7 = *(ulong *)((long)__s2 + -0x18);
    lVar1 = __n - uVar7;
    sVar5 = uVar7;
    if (__n < uVar7 || lVar1 == 0) {
      sVar5 = __n;
    }
    iVar2 = memcmp(__s1,__s2,sVar5);
    if (iVar2 == 0) {
                    // catch() { ... } // from try @ 005cddc0 with catch @ 005ce2a8
      if (lVar1 < 0x80000000) {
        iVar2 = (int)lVar1;
        if (lVar1 < -0x7fffffff) {
          iVar2 = -0x80000000;
        }
        goto joined_r0x005ce2bc;
      }
    }
    else {
joined_r0x005ce2bc:
      if (iVar2 < 0) {
        p_Var6 = *(_Rb_tree<> **)(this + 0x18);
        p_Var3 = p_Var6;
        if (p_Var6 == param_2) goto LAB_005ce3d4;
        p_Var3 = (_Rb_tree<> *)FUN_0064c700(param_2);
        uVar7 = *(ulong *)((long)*(void **)(p_Var3 + 0x20) + -0x18);
        lVar1 = uVar7 - __n;
                    // catch() { ... } // from try @ 005cde74 with catch @ 005ce258
        if (uVar7 < __n || lVar1 == 0) {
          __n = uVar7;
        }
        iVar2 = memcmp(*(void **)(p_Var3 + 0x20),__s1,__n);
        if (iVar2 == 0) {
                    // catch() { ... } // from try @ 005cdd34 with catch @ 005ce3a4
                    // catch() { ... } // from try @ 005cdd74 with catch @ 005ce3a8
                    // catch() { ... } // from try @ 005ce110 with catch @ 005ce3a8
          if (0x7fffffff < lVar1) goto LAB_005ce3c0;
                    // catch() { ... } // from try @ 005cdd2c with catch @ 005ce3b8
                    // catch() { ... } // from try @ 005ce134 with catch @ 005ce3b8
          iVar2 = (int)lVar1;
          if (lVar1 < -0x7fffffff) {
            iVar2 = -0x80000000;
          }
        }
        if (iVar2 < 0) {
          p_Var6 = (_Rb_tree<> *)0x0;
          if (*(long *)(p_Var3 + 0x18) != 0) {
            p_Var6 = param_2;
            p_Var3 = param_2;
          }
          goto LAB_005ce3d4;
        }
        goto LAB_005ce3c0;
      }
    }
                    // catch() { ... } // from try @ 005cdd90 with catch @ 005ce2c0
    lVar1 = uVar7 - __n;
    sVar5 = __n;
    if (uVar7 < __n || lVar1 == 0) {
      sVar5 = uVar7;
    }
    iVar2 = memcmp(__s2,__s1,sVar5);
    if (iVar2 == 0) {
      if (lVar1 < 0x80000000) {
        iVar2 = (int)lVar1;
        if (lVar1 < -0x7fffffff) {
          iVar2 = -0x80000000;
        }
        goto joined_r0x005ce364;
      }
    }
    else {
joined_r0x005ce364:
      if (iVar2 < 0) {
        p_Var3 = *(_Rb_tree<> **)(this + 0x20);
        if (p_Var3 == param_2) goto LAB_005ce390;
        p_Var4 = (_Rb_tree<> *)FUN_0064c640(param_2);
        sVar5 = *(ulong *)((long)*(void **)(p_Var4 + 0x20) + -0x18);
        lVar1 = __n - sVar5;
        if (__n < sVar5 || lVar1 == 0) {
          sVar5 = __n;
        }
        iVar2 = memcmp(__s1,*(void **)(p_Var4 + 0x20),sVar5);
        if (iVar2 == 0) {
          if (0x7fffffff < lVar1) goto LAB_005ce3c0;
          iVar2 = (int)lVar1;
          if (lVar1 < -0x7fffffff) {
            iVar2 = -0x80000000;
          }
        }
                    // catch() { ... } // from try @ 005cdd7c with catch @ 005ce32c
        if (iVar2 < 0) {
                    // catch() { ... } // from try @ 005cdd48 with catch @ 005ce330
          p_Var6 = (_Rb_tree<> *)0x0;
          p_Var3 = param_2;
          if (*(long *)(param_2 + 0x18) != 0) {
            p_Var6 = p_Var4;
            p_Var3 = p_Var4;
          }
          goto LAB_005ce3d4;
        }
        goto LAB_005ce3c0;
      }
    }
    p_Var6 = param_2;
    p_Var3 = (_Rb_tree<> *)0x0;
  }
LAB_005ce3d4:
  auVar8._8_8_ = p_Var3;
  auVar8._0_8_ = p_Var6;
                    // catch() { ... } // from try @ 005cddb4 with catch @ 005ce3d8
                    // catch() { ... } // from try @ 005cddc8 with catch @ 005ce3d8
  return auVar8;
}



// std::_Rb_tree<std::string, std::pair<std::string const, boost::intrusive_ptr<Caver::Texture> >,
// std::_Select1st<std::pair<std::string const, boost::intrusive_ptr<Caver::Texture> > >,
// std::less<std::string >, std::allocator<std::pair<std::string const,
// boost::intrusive_ptr<Caver::Texture> > > >::_M_get_insert_unique_pos(std::string const&)



// boost::intrusive_ptr<Caver::Texture> > > >::_M_get_insert_unique_pos(std::string const&)
// source: libswordigo_v1.4.12.so.c:561752-561877 (impl)
undefined1  [16] __thiscall
std::_Rb_tree<>::_M_get_insert_unique_pos(_Rb_tree<> *this,string *param_1)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  _Rb_tree<> *p_Var4;
  size_t sVar5;
  _Rb_tree<> *p_Var6;
  void *__s1;
  _Rb_tree<> *p_Var7;
  ulong uVar8;
  undefined1 auVar9 [16];
  
  if (*(_Rb_tree<> **)(this + 0x10) == (_Rb_tree<> *)0x0) {
    p_Var6 = this + 8;
LAB_005ce4b8:
    if (p_Var6 == *(_Rb_tree<> **)(this + 0x18)) {
      p_Var7 = (_Rb_tree<> *)0x0;
      goto LAB_005ce528;
    }
    p_Var4 = (_Rb_tree<> *)FUN_0064c700(p_Var6);
  }
  else {
    __s1 = *(void **)param_1;
    uVar8 = *(ulong *)((long)__s1 + -0x18);
    p_Var4 = *(_Rb_tree<> **)(this + 0x10);
    do {
      while( true ) {
        p_Var6 = p_Var4;
        sVar5 = *(ulong *)((long)*(void **)(p_Var6 + 0x20) + -0x18);
        lVar1 = uVar8 - sVar5;
        if (uVar8 < sVar5 || lVar1 == 0) {
          sVar5 = uVar8;
        }
        iVar3 = memcmp(__s1,*(void **)(p_Var6 + 0x20),sVar5);
        if (iVar3 != 0) break;
        if (lVar1 < 0x80000000) {
          iVar3 = (int)lVar1;
          if (lVar1 < -0x7fffffff) {
            iVar3 = -0x80000000;
          }
          if (iVar3 < 0) goto LAB_005ce470;
        }
LAB_005ce498:
        bVar2 = false;
        p_Var4 = *(_Rb_tree<> **)(p_Var6 + 0x18);
        if (*(_Rb_tree<> **)(p_Var6 + 0x18) == (_Rb_tree<> *)0x0) goto LAB_005ce4a8;
      }
      if (-1 < iVar3) goto LAB_005ce498;
LAB_005ce470:
      bVar2 = true;
      p_Var4 = *(_Rb_tree<> **)(p_Var6 + 0x10);
    } while (*(_Rb_tree<> **)(p_Var6 + 0x10) != (_Rb_tree<> *)0x0);
LAB_005ce4a8:
    p_Var4 = p_Var6;
    if (bVar2) goto LAB_005ce4b8;
  }
  uVar8 = *(ulong *)((long)*(void **)(p_Var4 + 0x20) + -0x18);
  sVar5 = *(ulong *)((long)*(void **)param_1 + -0x18);
  lVar1 = uVar8 - sVar5;
  if (uVar8 < sVar5 || lVar1 == 0) {
    sVar5 = uVar8;
  }
  iVar3 = memcmp(*(void **)(p_Var4 + 0x20),*(void **)param_1,sVar5);
  if (iVar3 == 0) {
    if (0x7fffffff < lVar1) {
      p_Var6 = (_Rb_tree<> *)0x0;
      p_Var7 = p_Var4;
      goto LAB_005ce528;
    }
    iVar3 = (int)lVar1;
    if (lVar1 < -0x7fffffff) {
      iVar3 = -0x80000000;
    }
  }
                    // try { // try from 005ce51c to 006ce527 has its CatchHandler @ 005cdb58
  p_Var7 = (_Rb_tree<> *)0x0;
  if (-1 < iVar3) {
                    // catch() { ... } // from try @ 005ce22c with catch @ 005ce524
    p_Var6 = (_Rb_tree<> *)0x0;
    p_Var7 = p_Var4;
  }
LAB_005ce528:
  auVar9._8_8_ = p_Var6;
  auVar9._0_8_ = p_Var7;
  return auVar9;
}



// std::_Rb_tree<std::string, std::pair<std::string const, boost::intrusive_ptr<Caver::Texture> >,
// std::_Select1st<std::pair<std::string const, boost::intrusive_ptr<Caver::Texture> > >,
// std::less<std::string >, std::allocator<std::pair<std::string const,
// boost::intrusive_ptr<Caver::Texture> > > >::_M_create_node(std::pair<std::string const,
// boost::intrusive_ptr<Caver::Texture> > const&)

void * __thiscall std::_Rb_tree<>::_M_create_node(_Rb_tree<> *this,pair *param_1)

{
  void *pvVar1;
  long lVar2;
  
                    // try { // try from 005ce554 to 006ce617 has its CatchHandler @ 005ce554
                    // catch() { ... } // from try @ 005ce554 with catch @ 005ce554
                    // catch() { ... } // from try @ 005ce678 with catch @ 005ce554
                    // catch() { ... } // from try @ 005ce724 with catch @ 005ce554
                    // catch() { ... } // from try @ 005ce800 with catch @ 005ce554
                    // catch() { ... } // from try @ 005ce940 with catch @ 005ce554
                    // catch() { ... } // from try @ 005ceac4 with catch @ 005ce554
                    // catch() { ... } // from try @ 005cec6c with catch @ 005ce554
                    // catch() { ... } // from try @ 005cf18c with catch @ 005ce554
  pvVar1 = operator_new(0x30);
  FUN_0066a528((long)pvVar1 + 0x20,param_1);
  lVar2 = *(long *)(param_1 + 8);
  *(long *)((long)pvVar1 + 0x28) = lVar2;
  if (lVar2 != 0) {
    *(int *)(lVar2 + 8) = *(int *)(lVar2 + 8) + 1;
  }
  return pvVar1;
}



// WARNING: Removing unreachable block (ram,0x005ce690)


