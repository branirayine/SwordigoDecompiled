// std::allocator<boost::shared_ptr<Caver::Achievement> > >::_M_initialize_map(unsigned long)
// source: libswordigo_v1.4.12.so.c:338611-338644 (impl)
void __thiscall std::_Deque_base<>::_M_initialize_map(_Deque_base<> *this,ulong param_1)

{
  ulong uVar1;
  long lVar2;
  shared_ptr **ppsVar3;
  shared_ptr **ppsVar4;
  void *pvVar5;
  shared_ptr *psVar6;
  
  uVar1 = (param_1 >> 5) + 3;
  if (uVar1 < 9) {
    uVar1 = 8;
  }
  *(ulong *)(this + 8) = uVar1;
  lVar2 = (param_1 >> 5) + 1;
  pvVar5 = operator_new(uVar1 << 3);
  *(void **)this = pvVar5;
  ppsVar3 = (shared_ptr **)
            ((long)pvVar5 + ((*(long *)(this + 8) - lVar2) * 4 & 0xfffffffffffffff8U));
  ppsVar4 = ppsVar3 + lVar2;
  _M_create_nodes(this,ppsVar3,ppsVar4);
  psVar6 = *ppsVar3;
  *(shared_ptr ***)(this + 0x48) = ppsVar4 + -1;
  *(shared_ptr **)(this + 0x10) = psVar6;
  *(shared_ptr **)(this + 0x18) = psVar6;
  *(shared_ptr **)(this + 0x20) = psVar6 + 0x200;
  *(shared_ptr ***)(this + 0x28) = ppsVar3;
  psVar6 = ppsVar4[-1];
  *(shared_ptr **)(this + 0x30) = psVar6 + (param_1 & 0x1f) * 0x10;
  *(shared_ptr **)(this + 0x38) = psVar6;
  *(shared_ptr **)(this + 0x40) = psVar6 + 0x200;
  return;
}


// std::allocator<boost::shared_ptr<Caver::Achievement> > >::_M_reallocate_map(unsigned long, bool)
// source: libswordigo_v1.4.12.so.c:340212-340287 (impl)
void __thiscall std::deque<>::_M_reallocate_map(deque<> *this,ulong param_1,bool param_2)

{
  ulong uVar1;
  void *pvVar2;
  long *__dest;
  long *__src;
  size_t sVar3;
  long lVar4;
  ulong uVar5;
  long *__dest_00;
  long lVar6;
  
                    // try { // try from 00480c04 to 00580c0f has its CatchHandler @ 004811c0
  __src = *(long **)(this + 0x28);
  uVar5 = *(ulong *)(this + 8);
  lVar6 = *(long *)(this + 0x48) - (long)__src >> 3;
  lVar4 = lVar6 + 1 + param_1;
  if ((ulong)(lVar4 * 2) < uVar5) {
                    // try { // try from 00480c30 to 00580c6b has its CatchHandler @ 00481164
    if (!param_2) {
      param_1 = 0;
    }
    __dest_00 = (long *)(*(long *)this + ((uVar5 - lVar4) * 4 & 0xfffffffffffffff8) + param_1 * 8);
    sVar3 = (*(long *)(this + 0x48) + 8) - (long)__src;
    if (__dest_00 < __src) {
      __dest = __dest_00;
      if (sVar3 == 0) goto LAB_00480ce4;
    }
    else {
      if (sVar3 == 0) goto LAB_00480ce4;
                    // try { // try from 00480cdc to 00580d17 has its CatchHandler @ 004810cc
      __dest = (long *)((long)__dest_00 + ((lVar6 + 1) * 8 - sVar3));
    }
    memmove(__dest,__src,sVar3);
  }
  else {
    uVar1 = param_1;
    if (param_1 <= uVar5) {
      uVar1 = uVar5;
    }
    uVar5 = uVar5 + uVar1 + 2;
    if (uVar5 >> 0x3d != 0) {
                    // WARNING: Subroutine does not return
      FUN_00665294();
    }
    pvVar2 = operator_new(uVar5 * 8);
                    // try { // try from 00480c8c to 00580c9f has its CatchHandler @ 00481160
    if (!param_2) {
      param_1 = 0;
    }
                    // try { // try from 00480cb0 to 00580cbb has its CatchHandler @ 00481128
    sVar3 = (*(long *)(this + 0x48) + 8) - (long)*(void **)(this + 0x28);
    __dest_00 = (long *)((long)pvVar2 + param_1 * 8 + ((uVar5 - lVar4) * 4 & 0xfffffffffffffff8));
    if (sVar3 != 0) {
      memmove(__dest_00,*(void **)(this + 0x28),sVar3);
    }
    operator_delete(*(void **)this);
    *(void **)this = pvVar2;
    *(ulong *)(this + 8) = uVar5;
  }
LAB_00480ce4:
  *(long **)(this + 0x28) = __dest_00;
  lVar4 = *__dest_00;
  *(long **)(this + 0x48) = __dest_00 + lVar6;
  *(long *)(this + 0x18) = lVar4;
  *(long *)(this + 0x20) = lVar4 + 0x200;
  lVar4 = __dest_00[lVar6];
  *(long *)(this + 0x38) = lVar4;
  *(long *)(this + 0x40) = lVar4 + 0x200;
  return;
}



// WARNING: Removing unreachable block (ram,0x0048261c)


