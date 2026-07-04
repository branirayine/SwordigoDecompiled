// boost::checked_array_deleter<Caver::FloatDataBuffer> >::dispose()
// source: libswordigo_v1.4.12.so.c:462388-462415 (impl)
void __thiscall boost::detail::sp_counted_impl_pd<>::dispose(sp_counted_impl_pd<> *this)

{
  long lVar1;
  long lVar2;
  
  lVar2 = *(long *)(this + 0x18);
  if (lVar2 != 0) {
    lVar1 = *(long *)(lVar2 + -8);
    if (lVar1 != 0) {
      lVar1 = lVar1 << 4;
      do {
        Caver::FloatDataBuffer::~FloatDataBuffer((FloatDataBuffer *)(lVar2 + lVar1 + -0x10));
        lVar1 = lVar1 + -0x10;
      } while (lVar1 != 0);
    }
    operator_delete__((long *)(lVar2 + -8));
    return;
  }
                    // try { // try from 00550448 to 00650453 has its CatchHandler @ 00550540
  return;
}



// boost::detail::sp_counted_impl_pd<Caver::FloatDataBuffer*,
// boost::checked_array_deleter<Caver::FloatDataBuffer> >::get_deleter(std::type_info const&)



// boost::checked_array_deleter<Caver::FloatDataBuffer> >::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:462416-462435 (impl)
sp_counted_impl_pd<> * __thiscall
boost::detail::sp_counted_impl_pd<>::get_deleter(sp_counted_impl_pd<> *this,type_info *param_1)

{
  int iVar1;
  sp_counted_impl_pd<> *psVar2;
  char *__s1;
  
  __s1 = *(char **)(param_1 + 8);
  if ((__s1 == "N5boost21checked_array_deleterIN5Caver15FloatDataBufferEEE") ||
     ((*__s1 != '*' &&
      (iVar1 = strcmp(__s1,"N5boost21checked_array_deleterIN5Caver15FloatDataBufferEEE"), iVar1 == 0
      )))) {
    psVar2 = this + 0x20;
  }
  else {
    psVar2 = (sp_counted_impl_pd<> *)0x0;
  }
  return psVar2;
}


// boost::shared_ptr<Caver::MusicPlaylist> > > >::_M_get_insert_unique_pos(std::string const&)
// source: libswordigo_v1.4.12.so.c:501099-501186 (impl)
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
  
                    // catch() { ... } // from try @ 00581520 with catch @ 005830b4
  if (*(_Rb_tree<> **)(this + 0x10) == (_Rb_tree<> *)0x0) {
    p_Var6 = this + 8;
LAB_00583138:
    if (p_Var6 == *(_Rb_tree<> **)(this + 0x18)) {
      p_Var7 = (_Rb_tree<> *)0x0;
      goto LAB_005831a8;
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
          if (iVar3 < 0) goto LAB_005830f0;
        }
LAB_00583118:
        bVar2 = false;
        p_Var4 = *(_Rb_tree<> **)(p_Var6 + 0x18);
        if (*(_Rb_tree<> **)(p_Var6 + 0x18) == (_Rb_tree<> *)0x0) goto LAB_00583128;
      }
      if (-1 < iVar3) goto LAB_00583118;
LAB_005830f0:
      bVar2 = true;
      p_Var4 = *(_Rb_tree<> **)(p_Var6 + 0x10);
    } while (*(_Rb_tree<> **)(p_Var6 + 0x10) != (_Rb_tree<> *)0x0);
LAB_00583128:
    p_Var4 = p_Var6;
    if (bVar2) goto LAB_00583138;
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
      goto LAB_005831a8;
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
LAB_005831a8:
  auVar9._8_8_ = p_Var6;
  auVar9._0_8_ = p_Var7;
  return auVar9;
}


// boost::intrusive_ptr<Caver::SoundEffect> > > >::equal_range(std::string const&)
// source: libswordigo_v1.4.12.so.c:503880-504031 (impl)
undefined1  [16] __thiscall std::_Rb_tree<>::equal_range(_Rb_tree<> *this,string *param_1)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  size_t sVar4;
  _Rb_tree<> *p_Var5;
  _Rb_tree<> *p_Var6;
  void *__s2;
  void *__s1;
  _Rb_tree<> *p_Var7;
  ulong uVar8;
  size_t __n;
  _Rb_tree<> *p_Var9;
  undefined1 auVar10 [16];
  
                    // catch() { ... } // from try @ 005869a0 with catch @ 00586fdc
                    // catch() { ... } // from try @ 005868cc with catch @ 00586fe0
  p_Var5 = this + 8;
  p_Var7 = p_Var5;
  if (*(_Rb_tree<> **)(this + 0x10) != (_Rb_tree<> *)0x0) {
    __s2 = *(void **)param_1;
    uVar8 = *(ulong *)((long)__s2 + -0x18);
    p_Var6 = *(_Rb_tree<> **)(this + 0x10);
LAB_00587010:
    do {
      __s1 = *(void **)(p_Var6 + 0x20);
      __n = *(ulong *)((long)__s1 + -0x18);
      lVar1 = __n - uVar8;
      sVar4 = uVar8;
      if (__n < uVar8 || lVar1 == 0) {
        sVar4 = __n;
      }
      iVar2 = memcmp(__s1,__s2,sVar4);
      if (iVar2 == 0) {
        if (lVar1 < 0x80000000) {
          iVar2 = (int)lVar1;
          if (lVar1 < -0x7fffffff) {
            iVar2 = -0x80000000;
          }
          goto joined_r0x00587054;
        }
LAB_00587058:
        lVar1 = uVar8 - __n;
        if (uVar8 < __n || lVar1 == 0) {
          __n = uVar8;
        }
        iVar2 = memcmp(__s2,__s1,__n);
        if (iVar2 == 0) {
          if (lVar1 < 0x80000000) {
            iVar2 = (int)lVar1;
            if (lVar1 < -0x7fffffff) {
              iVar2 = -0x80000000;
            }
            goto LAB_00587080;
          }
          p_Var9 = *(_Rb_tree<> **)(p_Var6 + 0x10);
        }
        else {
LAB_00587080:
          p_Var9 = *(_Rb_tree<> **)(p_Var6 + 0x10);
                    // catch() { ... } // from try @ 00586598 with catch @ 00587084
          if (iVar2 < 0) {
                    // catch() { ... } // from try @ 00586b0c with catch @ 00587088
            p_Var5 = p_Var6;
            p_Var7 = p_Var6;
            p_Var6 = p_Var9;
            if (p_Var9 == (_Rb_tree<> *)0x0) break;
            goto LAB_00587010;
          }
        }
        p_Var7 = *(_Rb_tree<> **)(p_Var6 + 0x18);
        goto joined_r0x005870c4;
      }
joined_r0x00587054:
      if (-1 < iVar2) goto LAB_00587058;
                    // catch() { ... } // from try @ 0058662c with catch @ 00587034
      p_Var9 = p_Var6 + 0x18;
      p_Var7 = p_Var5;
      p_Var6 = *(_Rb_tree<> **)p_Var9;
    } while (*(_Rb_tree<> **)p_Var9 != (_Rb_tree<> *)0x0);
  }
LAB_00587098:
  auVar10._8_8_ = p_Var5;
  auVar10._0_8_ = p_Var7;
  return auVar10;
joined_r0x005870c4:
  if (p_Var9 != (_Rb_tree<> *)0x0) {
    do {
                    // catch() { ... } // from try @ 00586da4 with catch @ 005870d8
      uVar3 = *(ulong *)((long)*(void **)(p_Var9 + 0x20) + -0x18);
      lVar1 = uVar3 - uVar8;
      sVar4 = uVar8;
      if (uVar3 < uVar8 || lVar1 == 0) {
        sVar4 = uVar3;
      }
      iVar2 = memcmp(*(void **)(p_Var9 + 0x20),__s2,sVar4);
      if (iVar2 == 0) {
        if (0x7fffffff < lVar1) goto LAB_00587118;
        iVar2 = (int)lVar1;
        if (lVar1 < -0x7fffffff) {
          iVar2 = -0x80000000;
        }
      }
      if (-1 < iVar2) goto LAB_00587118;
      p_Var9 = *(_Rb_tree<> **)(p_Var9 + 0x18);
      if (p_Var9 == (_Rb_tree<> *)0x0) break;
    } while( true );
  }
  goto joined_r0x00587128;
LAB_00587118:
  p_Var6 = p_Var9;
  p_Var9 = *(_Rb_tree<> **)(p_Var9 + 0x10);
  goto joined_r0x005870c4;
joined_r0x00587128:
  p_Var9 = p_Var7;
                    // catch() { ... } // from try @ 00586c90 with catch @ 00587128
  p_Var7 = p_Var6;
  if (p_Var9 != (_Rb_tree<> *)0x0) {
    do {
      sVar4 = *(ulong *)((long)*(void **)(p_Var9 + 0x20) + -0x18);
      lVar1 = uVar8 - sVar4;
      if (uVar8 < sVar4 || lVar1 == 0) {
        sVar4 = uVar8;
      }
      iVar2 = memcmp(__s2,*(void **)(p_Var9 + 0x20),sVar4);
      if (iVar2 == 0) {
        if (lVar1 < 0x80000000) {
          iVar2 = (int)lVar1;
          if (lVar1 < -0x7fffffff) {
            iVar2 = -0x80000000;
          }
          goto joined_r0x0058717c;
        }
      }
      else {
joined_r0x0058717c:
                    // catch() { ... } // from try @ 005869c8 with catch @ 0058717c
        if (iVar2 < 0) goto LAB_00587158;
      }
                    // catch() { ... } // from try @ 00586978 with catch @ 00587180
      p_Var9 = *(_Rb_tree<> **)(p_Var9 + 0x18);
      if (p_Var9 == (_Rb_tree<> *)0x0) break;
    } while( true );
  }
  goto LAB_00587098;
LAB_00587158:
  p_Var7 = *(_Rb_tree<> **)(p_Var9 + 0x10);
  p_Var5 = p_Var9;
  goto joined_r0x00587128;
}


// boost::weak_ptr<Caver::AudioBuffer> > > >::_M_get_insert_unique_pos(std::string const&)
// source: libswordigo_v1.4.12.so.c:504325-504462 (impl)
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
LAB_0058762c:
    if (p_Var6 == *(_Rb_tree<> **)(this + 0x18)) {
      p_Var7 = (_Rb_tree<> *)0x0;
      goto LAB_0058769c;
    }
    p_Var4 = (_Rb_tree<> *)FUN_0064c700(p_Var6);
  }
  else {
    __s1 = *(void **)param_1;
    uVar8 = *(ulong *)((long)__s1 + -0x18);
    p_Var4 = *(_Rb_tree<> **)(this + 0x10);
    do {
      while( true ) {
                    // try { // try from 005875c0 to 006875cb has its CatchHandler @ 00586478
        p_Var6 = p_Var4;
                    // catch() { ... } // from try @ 00586f5c with catch @ 005875c8
                    // try { // try from 005875cc to 0068768b has its CatchHandler @ 005875cc
                    // catch() { ... } // from try @ 005875cc with catch @ 005875cc
                    // catch() { ... } // from try @ 005876e8 with catch @ 005875cc
                    // catch() { ... } // from try @ 00587798 with catch @ 005875cc
                    // catch() { ... } // from try @ 00587820 with catch @ 005875cc
                    // catch() { ... } // from try @ 0058794c with catch @ 005875cc
                    // catch() { ... } // from try @ 005879fc with catch @ 005875cc
                    // catch() { ... } // from try @ 00587cdc with catch @ 005875cc
                    // catch() { ... } // from try @ 00587dcc with catch @ 005875cc
                    // catch() { ... } // from try @ 00587e94 with catch @ 005875cc
                    // catch() { ... } // from try @ 00587f30 with catch @ 005875cc
                    // catch() { ... } // from try @ 0058811c with catch @ 005875cc
                    // catch() { ... } // from try @ 005882c0 with catch @ 005875cc
                    // catch() { ... } // from try @ 00588440 with catch @ 005875cc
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
          if (iVar3 < 0) goto LAB_005875e4;
        }
LAB_0058760c:
        bVar2 = false;
        p_Var4 = *(_Rb_tree<> **)(p_Var6 + 0x18);
        if (*(_Rb_tree<> **)(p_Var6 + 0x18) == (_Rb_tree<> *)0x0) goto LAB_0058761c;
      }
      if (-1 < iVar3) goto LAB_0058760c;
LAB_005875e4:
      bVar2 = true;
      p_Var4 = *(_Rb_tree<> **)(p_Var6 + 0x10);
    } while (*(_Rb_tree<> **)(p_Var6 + 0x10) != (_Rb_tree<> *)0x0);
LAB_0058761c:
    p_Var4 = p_Var6;
    if (bVar2) goto LAB_0058762c;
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
      goto LAB_0058769c;
    }
                    // try { // try from 0058768c to 0068769f has its CatchHandler @ 005882c8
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
LAB_0058769c:
  auVar9._8_8_ = p_Var6;
  auVar9._0_8_ = p_Var7;
                    // try { // try from 005876a0 to 006876b3 has its CatchHandler @ 00588334
                    // try { // try from 005876b4 to 006876c3 has its CatchHandler @ 00588294
  return auVar9;
}



// std::_Rb_tree<std::string, std::pair<std::string const, boost::weak_ptr<Caver::AudioBuffer> >,
// std::_Select1st<std::pair<std::string const, boost::weak_ptr<Caver::AudioBuffer> > >,
// std::less<std::string >, std::allocator<std::pair<std::string const,
// boost::weak_ptr<Caver::AudioBuffer> > > >::_M_create_node(std::pair<std::string const,
// boost::weak_ptr<Caver::AudioBuffer> > const&)

void * __thiscall std::_Rb_tree<>::_M_create_node(_Rb_tree<> *this,pair *param_1)

{
  void *pvVar1;
  long lVar2;
  
  pvVar1 = operator_new(0x38);
                    // try { // try from 005876e4 to 006876e7 has its CatchHandler @ 00588334
  FUN_0066a528((long)pvVar1 + 0x20,param_1);
                    // try { // try from 005876e8 to 0068773b has its CatchHandler @ 005875cc
  *(undefined8 *)((long)pvVar1 + 0x28) = *(undefined8 *)(param_1 + 8);
  lVar2 = *(long *)(param_1 + 0x10);
  *(long *)((long)pvVar1 + 0x30) = lVar2;
  if (lVar2 != 0) {
    *(long *)(lVar2 + 0x10) = *(long *)(lVar2 + 0x10) + 1;
  }
  return pvVar1;
}



// boost::detail::shared_count::shared_count<Caver::AudioBuffer>(Caver::AudioBuffer*)



