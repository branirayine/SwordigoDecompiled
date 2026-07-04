// const&>::move_assign(boost::function3<void, std::string const&, bool, std::string const&>&)
// source: libswordigo_v1.4.12.so.c:550080-550465 (impl)
void __thiscall boost::function3<>::move_assign(function3<> *this,function3 *param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  
  if (param_1 != (function3 *)this) {
    uVar1 = *(ulong *)param_1;
    if (uVar1 == 0) {
      uVar1 = *(ulong *)this;
      if (uVar1 != 0) {
        if (((uVar1 & 1) == 0) && (*(code **)(uVar1 & 0xfffffffffffffffe) != (code *)0x0)) {
          (**(code **)(uVar1 & 0xfffffffffffffffe))(this + 8,this + 8,2);
        }
        *(undefined8 *)this = 0;
      }
    }
    else {
      *(ulong *)this = uVar1;
      if ((uVar1 & 1) == 0) {
        (**(code **)(uVar1 & 0xfffffffffffffffe))(param_1 + 8,this + 8,1);
      }
      else {
                    // try { // try from 005bf3b0 to 006bf3b7 has its CatchHandler @ 005bf700
        *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 0x18);
        uVar2 = *(undefined8 *)(param_1 + 8);
        *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
        *(undefined8 *)(this + 8) = uVar2;
      }
      *(undefined8 *)param_1 = 0;
    }
  }
  return;
}



// std::_Rb_tree<std::string, std::pair<std::string const, Caver::TargetAction<void (std::string
// const&, boost::shared_ptr<Caver::StoreProduct> const&, std::string const&)> >,
// std::_Select1st<std::pair<std::string const, Caver::TargetAction<void (std::string const&,
// boost::shared_ptr<Caver::StoreProduct> const&, std::string const&)> > >, std::less<std::string >,
// std::allocator<std::pair<std::string const, Caver::TargetAction<void (std::string const&,
// boost::shared_ptr<Caver::StoreProduct> const&, std::string const&)> > >
// >::_M_get_insert_hint_unique_pos(std::_Rb_tree_const_iterator<std::pair<std::string const,
// Caver::TargetAction<void (std::string const&, boost::shared_ptr<Caver::StoreProduct> const&,
// std::string const&)> > >, std::string const&)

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
                    // try { // try from 005bf4b0 to 006bf4ff has its CatchHandler @ 005bf5f4
      if (iVar2 != 0) {
        if (-1 < iVar2) goto LAB_005bf5dc;
LAB_005bf5ac:
        p_Var6 = (_Rb_tree<> *)0x0;
        goto LAB_005bf5f0;
      }
      if (lVar1 < 0x80000000) {
        iVar2 = (int)lVar1;
        if (lVar1 < -0x7fffffff) {
          iVar2 = -0x80000000;
        }
        if (iVar2 < 0) goto LAB_005bf5ac;
      }
    }
LAB_005bf5dc:
    auVar8 = _M_get_insert_unique_pos(this,param_3);
    p_Var6 = auVar8._0_8_;
    p_Var3 = auVar8._8_8_;
  }
  else {
    __s1 = *(void **)param_3;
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
      if (lVar1 < 0x80000000) {
        iVar2 = (int)lVar1;
        if (lVar1 < -0x7fffffff) {
          iVar2 = -0x80000000;
        }
        goto joined_r0x005bf4d8;
      }
    }
    else {
joined_r0x005bf4d8:
      if (iVar2 < 0) {
        p_Var6 = *(_Rb_tree<> **)(this + 0x18);
        p_Var3 = p_Var6;
        if (p_Var6 == param_2) goto LAB_005bf5f0;
        p_Var3 = (_Rb_tree<> *)FUN_0064c700(param_2);
        uVar7 = *(ulong *)((long)*(void **)(p_Var3 + 0x20) + -0x18);
        lVar1 = uVar7 - __n;
        if (uVar7 < __n || lVar1 == 0) {
          __n = uVar7;
        }
        iVar2 = memcmp(*(void **)(p_Var3 + 0x20),__s1,__n);
        if (iVar2 == 0) {
          if (0x7fffffff < lVar1) goto LAB_005bf5dc;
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
          goto LAB_005bf5f0;
        }
        goto LAB_005bf5dc;
      }
    }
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
        goto joined_r0x005bf580;
      }
    }
    else {
joined_r0x005bf580:
      if (iVar2 < 0) {
        p_Var3 = *(_Rb_tree<> **)(this + 0x20);
                    // try { // try from 005bf500 to 006bf6d3 has its CatchHandler @ 005bf2f4
        if (p_Var3 == param_2) goto LAB_005bf5ac;
        p_Var4 = (_Rb_tree<> *)FUN_0064c640(param_2);
        sVar5 = *(ulong *)((long)*(void **)(p_Var4 + 0x20) + -0x18);
        lVar1 = __n - sVar5;
        if (__n < sVar5 || lVar1 == 0) {
          sVar5 = __n;
        }
        iVar2 = memcmp(__s1,*(void **)(p_Var4 + 0x20),sVar5);
        if (iVar2 == 0) {
          if (0x7fffffff < lVar1) goto LAB_005bf5dc;
          iVar2 = (int)lVar1;
          if (lVar1 < -0x7fffffff) {
            iVar2 = -0x80000000;
          }
        }
        if (iVar2 < 0) {
          p_Var6 = (_Rb_tree<> *)0x0;
          p_Var3 = param_2;
          if (*(long *)(param_2 + 0x18) != 0) {
            p_Var6 = p_Var4;
            p_Var3 = p_Var4;
          }
          goto LAB_005bf5f0;
        }
        goto LAB_005bf5dc;
      }
    }
    p_Var6 = param_2;
    p_Var3 = (_Rb_tree<> *)0x0;
  }
LAB_005bf5f0:
                    // catch() { ... } // from try @ 005bf3d8 with catch @ 005bf5f0
  auVar8._8_8_ = p_Var3;
  auVar8._0_8_ = p_Var6;
                    // catch() { ... } // from try @ 005bf4b0 with catch @ 005bf5f4
  return auVar8;
}



// std::_Rb_tree<std::string, std::pair<std::string const, Caver::TargetAction<void (std::string
// const&, boost::shared_ptr<Caver::StoreProduct> const&, std::string const&)> >,
// std::_Select1st<std::pair<std::string const, Caver::TargetAction<void (std::string const&,
// boost::shared_ptr<Caver::StoreProduct> const&, std::string const&)> > >, std::less<std::string >,
// std::allocator<std::pair<std::string const, Caver::TargetAction<void (std::string const&,
// boost::shared_ptr<Caver::StoreProduct> const&, std::string const&)> > >
// >::_M_get_insert_unique_pos(std::string const&)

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
LAB_005bf6d4:
                    // try { // try from 005bf6d4 to 006bf6d7 has its CatchHandler @ 005bf6f0
    if (p_Var6 == *(_Rb_tree<> **)(this + 0x18)) {
      p_Var7 = (_Rb_tree<> *)0x0;
      goto LAB_005bf744;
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
          if (iVar3 < 0) goto LAB_005bf68c;
        }
LAB_005bf6b4:
        bVar2 = false;
        p_Var4 = *(_Rb_tree<> **)(p_Var6 + 0x18);
        if (*(_Rb_tree<> **)(p_Var6 + 0x18) == (_Rb_tree<> *)0x0) goto LAB_005bf6c4;
      }
      if (-1 < iVar3) goto LAB_005bf6b4;
LAB_005bf68c:
      bVar2 = true;
      p_Var4 = *(_Rb_tree<> **)(p_Var6 + 0x10);
    } while (*(_Rb_tree<> **)(p_Var6 + 0x10) != (_Rb_tree<> *)0x0);
LAB_005bf6c4:
    p_Var4 = p_Var6;
    if (bVar2) goto LAB_005bf6d4;
  }
                    // catch() { ... } // from try @ 005bf6d4 with catch @ 005bf6f0
                    // try { // try from 005bf6f4 to 006bf6f7 has its CatchHandler @ 005bf6fc
  uVar8 = *(ulong *)((long)*(void **)(p_Var4 + 0x20) + -0x18);
                    // try { // try from 005bf6f8 to 006bf76b has its CatchHandler @ 005bf2f4
  sVar5 = *(ulong *)((long)*(void **)param_1 + -0x18);
                    // catch() { ... } // from try @ 005bf6f4 with catch @ 005bf6fc
  lVar1 = uVar8 - sVar5;
                    // catch() { ... } // from try @ 005bf3b0 with catch @ 005bf700
  if (uVar8 < sVar5 || lVar1 == 0) {
    sVar5 = uVar8;
  }
  iVar3 = memcmp(*(void **)(p_Var4 + 0x20),*(void **)param_1,sVar5);
  if (iVar3 == 0) {
    if (0x7fffffff < lVar1) {
      p_Var6 = (_Rb_tree<> *)0x0;
      p_Var7 = p_Var4;
      goto LAB_005bf744;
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
LAB_005bf744:
  auVar9._8_8_ = p_Var6;
  auVar9._0_8_ = p_Var7;
  return auVar9;
}



// std::_Rb_tree<std::string, std::pair<std::string const, Caver::TargetAction<void (std::string
// const&, boost::shared_ptr<Caver::StoreProduct> const&, std::string const&)> >,
// std::_Select1st<std::pair<std::string const, Caver::TargetAction<void (std::string const&,
// boost::shared_ptr<Caver::StoreProduct> const&, std::string const&)> > >, std::less<std::string >,
// std::allocator<std::pair<std::string const, Caver::TargetAction<void (std::string const&,
// boost::shared_ptr<Caver::StoreProduct> const&, std::string const&)> > >
// >::_M_create_node(std::pair<std::string const, Caver::TargetAction<void (std::string const&,
// boost::shared_ptr<Caver::StoreProduct> const&, std::string const&)> > const&)

void * __thiscall std::_Rb_tree<>::_M_create_node(_Rb_tree<> *this,pair *param_1)

{
  void *pvVar1;
  
                    // catch(type#1 @ 00000000) { ... } // from try @ 005bf7b4 with catch @ 005bf76c
                    // catch(type#1 @ 00000000) { ... } // from try @ 005bf898 with catch @ 005bf76c
  pvVar1 = operator_new(0x58);
  pair<>::pair((pair<> *)((long)pvVar1 + 0x20),param_1);
  return pvVar1;
}



// std::pair<std::string const, Caver::TargetAction<void (std::string const&,
// boost::shared_ptr<Caver::StoreProduct> const&, std::string const&)> >::pair(std::pair<std::string
// const, Caver::TargetAction<void (std::string const&, boost::shared_ptr<Caver::StoreProduct>
// const&, std::string const&)> > const&)

void __thiscall std::pair<>::pair(pair<> *this,pair *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  FUN_0066a528();
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 8);
  lVar3 = *(long *)(param_1 + 0x10);
  *(long *)(this + 0x10) = lVar3;
  if (lVar3 != 0) {
                    // catch(type#1 @ 00000000) { ... } // from try @ 005bf7a8 with catch @ 005bf80c
    *(long *)(lVar3 + 0x10) = *(long *)(lVar3 + 0x10) + 1;
  }
  *(undefined8 *)(this + 0x18) = 0;
  uVar4 = *(ulong *)(param_1 + 0x18);
  if (uVar4 != 0) {
    *(ulong *)(this + 0x18) = uVar4;
    if ((uVar4 & 1) == 0) {
      (**(code **)(uVar4 & 0xfffffffffffffffe))(param_1 + 0x20,this + 0x20,0);
    }
    else {
      *(undefined8 *)(this + 0x30) = *(undefined8 *)(param_1 + 0x30);
      uVar5 = *(undefined8 *)(param_1 + 0x20);
      *(undefined8 *)(this + 0x28) = *(undefined8 *)(param_1 + 0x28);
      *(undefined8 *)(this + 0x20) = uVar5;
    }
  }
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// std::_Rb_tree<std::string, std::pair<std::string const, Caver::TargetAction<void (std::string
// const&, bool, std::string const&)> >, std::_Select1st<std::pair<std::string const,
// Caver::TargetAction<void (std::string const&, bool, std::string const&)> > >,
// std::less<std::string >, std::allocator<std::pair<std::string const, Caver::TargetAction<void
// (std::string const&, bool, std::string const&)> > >
// >::_M_get_insert_hint_unique_pos(std::_Rb_tree_const_iterator<std::pair<std::string const,
// Caver::TargetAction<void (std::string const&, bool, std::string const&)> > >, std::string const&)



