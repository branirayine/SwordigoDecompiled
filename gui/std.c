// std::allocator<Caver::GUIApplication::QueuedEvent> >::_M_initialize_map(unsigned long)
// source: libswordigo_v1.4.12.so.c:513750-514550 (impl)
void __thiscall std::_Deque_base<>::_M_initialize_map(_Deque_base<> *this,ulong param_1)

{
  ulong uVar1;
  long lVar2;
  QueuedEvent **ppQVar3;
  QueuedEvent **ppQVar4;
  void *pvVar5;
  QueuedEvent *pQVar6;
  
  uVar1 = param_1 / 7 + 3;
                    // try { // try from 00593500 to 00693503 has its CatchHandler @ 0059350c
  if (uVar1 < 9) {
    uVar1 = 8;
  }
                    // try { // try from 00593504 to 0069352f has its CatchHandler @ 00593430
                    // catch() { ... } // from try @ 0059346c with catch @ 0059350c
                    // catch() { ... } // from try @ 00593500 with catch @ 0059350c
  *(ulong *)(this + 8) = uVar1;
  if (uVar1 >> 0x3d == 0) {
    lVar2 = param_1 / 7 + 1;
    pvVar5 = operator_new(uVar1 << 3);
    *(void **)this = pvVar5;
                    // try { // try from 00593530 to 00693557 has its CatchHandler @ 00593560
    ppQVar3 = (QueuedEvent **)
              ((long)pvVar5 + ((*(long *)(this + 8) - lVar2) * 4 & 0xfffffffffffffff8U));
    ppQVar4 = ppQVar3 + lVar2;
    _M_create_nodes(this,ppQVar3,ppQVar4);
    pQVar6 = *ppQVar3;
    *(QueuedEvent ***)(this + 0x48) = ppQVar4 + -1;
                    // try { // try from 00593558 to 00693563 has its CatchHandler @ 00593430
                    // catch() { ... } // from try @ 00593530 with catch @ 00593560
    *(QueuedEvent **)(this + 0x10) = pQVar6;
    *(QueuedEvent **)(this + 0x18) = pQVar6;
    *(QueuedEvent **)(this + 0x20) = pQVar6 + 0x1f8;
    *(QueuedEvent ***)(this + 0x28) = ppQVar3;
    pQVar6 = ppQVar4[-1];
    *(QueuedEvent **)(this + 0x30) = pQVar6 + (param_1 % 7) * 0x48;
    *(QueuedEvent **)(this + 0x38) = pQVar6;
    *(QueuedEvent **)(this + 0x40) = pQVar6 + 0x1f8;
    return;
  }
                    // WARNING: Subroutine does not return
  FUN_00665294();
}



// std::_Deque_base<Caver::GUIApplication::QueuedEvent,
// std::allocator<Caver::GUIApplication::QueuedEvent>
// >::_M_create_nodes(Caver::GUIApplication::QueuedEvent**, Caver::GUIApplication::QueuedEvent**)

_Deque_base<> * __thiscall
std::_Deque_base<>::_M_create_nodes(_Deque_base<> *this,QueuedEvent **param_1,QueuedEvent **param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    this = operator_new(0x1f8);
    *param_1 = (QueuedEvent *)this;
  }
  return this;
}



// std::deque<Caver::GUIApplication::QueuedEvent, std::allocator<Caver::GUIApplication::QueuedEvent>
// >::~deque()

void __thiscall std::deque<>::~deque(deque<> *this)

{
  long lVar1;
  void *pvVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uStack_50 = *(undefined8 *)(this + 0x18);
  local_58 = *(undefined8 *)(this + 0x10);
  local_48 = *(undefined8 *)(this + 0x20);
  uStack_40 = *(undefined8 *)(this + 0x28);
  uStack_70 = *(undefined8 *)(this + 0x38);
  local_78 = *(undefined8 *)(this + 0x30);
  local_68 = *(undefined8 *)(this + 0x40);
  uStack_60 = *(undefined8 *)(this + 0x48);
  _M_destroy_data_aux(this,&local_58,&local_78);
  pvVar2 = *(void **)this;
  if (pvVar2 != (void *)0x0) {
    puVar3 = *(undefined8 **)(this + 0x48);
    if (*(undefined8 **)(this + 0x28) < puVar3 + 1) {
      puVar4 = *(undefined8 **)(this + 0x28) + -1;
      do {
        puVar4 = puVar4 + 1;
        operator_delete((void *)*puVar4);
      } while (puVar4 < puVar3);
      pvVar2 = *(void **)this;
    }
    operator_delete(pvVar2);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// std::deque<Caver::GUIApplication::QueuedEvent, std::allocator<Caver::GUIApplication::QueuedEvent>
// >::_M_destroy_data_aux(std::_Deque_iterator<Caver::GUIApplication::QueuedEvent,
// Caver::GUIApplication::QueuedEvent&, Caver::GUIApplication::QueuedEvent*>,
// std::_Deque_iterator<Caver::GUIApplication::QueuedEvent, Caver::GUIApplication::QueuedEvent&,
// Caver::GUIApplication::QueuedEvent*>)

void __thiscall
std::deque<>::_M_destroy_data_aux(undefined8 param_1,undefined8 *param_2,long *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  QueuedEvent *pQVar3;
  QueuedEvent *pQVar4;
  undefined8 *puVar5;
  
  puVar2 = (undefined8 *)param_2[3];
  puVar1 = (undefined8 *)param_3[3];
  puVar5 = puVar2 + 1;
  if (puVar2 + 1 < puVar1) {
    do {
      puVar2 = puVar5 + 1;
      pQVar4 = (QueuedEvent *)*puVar5;
      Caver::GUIApplication::QueuedEvent::~QueuedEvent(pQVar4);
      Caver::GUIApplication::QueuedEvent::~QueuedEvent(pQVar4 + 0x48);
      Caver::GUIApplication::QueuedEvent::~QueuedEvent(pQVar4 + 0x90);
      Caver::GUIApplication::QueuedEvent::~QueuedEvent(pQVar4 + 0xd8);
      Caver::GUIApplication::QueuedEvent::~QueuedEvent(pQVar4 + 0x120);
      Caver::GUIApplication::QueuedEvent::~QueuedEvent(pQVar4 + 0x168);
      Caver::GUIApplication::QueuedEvent::~QueuedEvent(pQVar4 + 0x1b0);
      puVar1 = (undefined8 *)param_3[3];
      puVar5 = puVar2;
    } while (puVar2 < puVar1);
    puVar2 = (undefined8 *)param_2[3];
  }
  pQVar4 = (QueuedEvent *)*param_2;
  if (puVar2 == puVar1) {
    pQVar3 = (QueuedEvent *)*param_3;
    for (; pQVar4 != pQVar3; pQVar4 = pQVar4 + 0x48) {
      Caver::GUIApplication::QueuedEvent::~QueuedEvent(pQVar4);
    }
  }
  else {
    pQVar3 = (QueuedEvent *)param_2[2];
    for (; pQVar4 != pQVar3; pQVar4 = pQVar4 + 0x48) {
      Caver::GUIApplication::QueuedEvent::~QueuedEvent(pQVar4);
    }
    pQVar3 = (QueuedEvent *)*param_3;
    for (pQVar4 = (QueuedEvent *)param_3[1]; pQVar4 != pQVar3; pQVar4 = pQVar4 + 0x48) {
      Caver::GUIApplication::QueuedEvent::~QueuedEvent(pQVar4);
    }
  }
  return;
}



// std::deque<Caver::GUIApplication::QueuedEvent, std::allocator<Caver::GUIApplication::QueuedEvent>
// >::_M_push_back_aux(Caver::GUIApplication::QueuedEvent const&)

void __thiscall std::deque<>::_M_push_back_aux(deque<> *this,QueuedEvent *param_1)

{
  void *pvVar1;
  ulong uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  
  if ((ulong)(*(long *)(this + 8) - (*(long *)(this + 0x48) - *(long *)this >> 3)) < 2) {
    _M_reallocate_map(this,1,false);
  }
  pvVar1 = operator_new(0x1f8);
  *(void **)(*(long *)(this + 0x48) + 8) = pvVar1;
  puVar4 = *(undefined8 **)(this + 0x30);
  *puVar4 = *(undefined8 *)param_1;
  puVar4[1] = 0;
  uVar2 = *(ulong *)(param_1 + 8);
  if (uVar2 != 0) {
    puVar4[1] = uVar2;
    if ((uVar2 & 1) == 0) {
      (**(code **)(uVar2 & 0xfffffffffffffffe))(param_1 + 0x10,puVar4 + 2,0);
    }
    else {
      puVar4[4] = *(undefined8 *)(param_1 + 0x20);
      uVar5 = *(undefined8 *)(param_1 + 0x10);
      puVar4[3] = *(undefined8 *)(param_1 + 0x18);
      puVar4[2] = uVar5;
    }
  }
  puVar4[5] = *(undefined8 *)(param_1 + 0x28);
  lVar3 = *(long *)(param_1 + 0x30);
  puVar4[6] = lVar3;
  if (lVar3 != 0) {
    *(long *)(lVar3 + 8) = *(long *)(lVar3 + 8) + 1;
  }
  puVar4[7] = *(undefined8 *)(param_1 + 0x38);
  lVar3 = *(long *)(param_1 + 0x40);
  puVar4[8] = lVar3;
  if (lVar3 != 0) {
    *(long *)(lVar3 + 8) = *(long *)(lVar3 + 8) + 1;
  }
  lVar3 = *(long *)(this + 0x48);
  *(long *)(this + 0x48) = lVar3 + 8;
  lVar3 = *(long *)(lVar3 + 8);
  *(long *)(this + 0x30) = lVar3;
  *(long *)(this + 0x38) = lVar3;
  *(long *)(this + 0x40) = lVar3 + 0x1f8;
  return;
}



// std::deque<Caver::GUIApplication::QueuedEvent, std::allocator<Caver::GUIApplication::QueuedEvent>
// >::_M_reallocate_map(unsigned long, bool)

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
  
  __src = *(long **)(this + 0x28);
  uVar5 = *(ulong *)(this + 8);
  lVar6 = *(long *)(this + 0x48) - (long)__src >> 3;
  lVar4 = lVar6 + 1 + param_1;
  if ((ulong)(lVar4 * 2) < uVar5) {
    if (!param_2) {
      param_1 = 0;
    }
    __dest_00 = (long *)(*(long *)this + ((uVar5 - lVar4) * 4 & 0xfffffffffffffff8) + param_1 * 8);
    sVar3 = (*(long *)(this + 0x48) + 8) - (long)__src;
    if (__dest_00 < __src) {
      __dest = __dest_00;
      if (sVar3 == 0) goto LAB_00593a60;
    }
    else {
      if (sVar3 == 0) goto LAB_00593a60;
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
    if (!param_2) {
      param_1 = 0;
    }
    sVar3 = (*(long *)(this + 0x48) + 8) - (long)*(void **)(this + 0x28);
    __dest_00 = (long *)((long)pvVar2 + param_1 * 8 + ((uVar5 - lVar4) * 4 & 0xfffffffffffffff8));
    if (sVar3 != 0) {
      memmove(__dest_00,*(void **)(this + 0x28),sVar3);
    }
    operator_delete(*(void **)this);
    *(void **)this = pvVar2;
    *(ulong *)(this + 8) = uVar5;
  }
LAB_00593a60:
  *(long **)(this + 0x28) = __dest_00;
  lVar4 = *__dest_00;
  *(long **)(this + 0x48) = __dest_00 + lVar6;
  *(long *)(this + 0x18) = lVar4;
  *(long *)(this + 0x20) = lVar4 + 0x1f8;
  lVar4 = __dest_00[lVar6];
  *(long *)(this + 0x38) = lVar4;
  *(long *)(this + 0x40) = lVar4 + 0x1f8;
  return;
}



// std::deque<Caver::GUIApplication::QueuedEvent, std::allocator<Caver::GUIApplication::QueuedEvent>
// >::_M_erase(std::_Deque_iterator<Caver::GUIApplication::QueuedEvent,
// Caver::GUIApplication::QueuedEvent&, Caver::GUIApplication::QueuedEvent*>)

void std::deque<>::_M_erase(long *param_1,long param_2,long *param_3)

{
  QueuedEvent *pQVar1;
  QueuedEvent *pQVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  QueuedEvent *pQVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  ulong uVar10;
  undefined8 *puVar11;
  long lVar12;
  QueuedEvent *pQVar13;
  QueuedEvent *pQVar14;
  QueuedEvent *pQVar15;
  QueuedEvent *pQVar16;
  QueuedEvent *pQVar17;
  QueuedEvent *pQVar18;
  QueuedEvent *this;
  ulong uVar19;
  undefined1 auStack_d8 [32];
  QueuedEvent *local_b8;
  QueuedEvent *pQStack_b0;
  QueuedEvent *local_a8;
  undefined8 *puStack_a0;
  QueuedEvent *local_98;
  QueuedEvent *pQStack_90;
  QueuedEvent *local_88;
  undefined8 *local_80;
  QueuedEvent *local_78;
  QueuedEvent *local_70;
  QueuedEvent *local_68;
  undefined8 *local_60;
  long local_58;
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  this = (QueuedEvent *)*param_3;
  pQVar2 = (QueuedEvent *)param_3[1];
  pQVar1 = (QueuedEvent *)param_3[2];
  puVar3 = (undefined8 *)param_3[3];
  pQVar13 = this + 0x48;
  puVar11 = puVar3;
  pQVar14 = pQVar1;
  pQVar15 = pQVar2;
  if (pQVar13 == pQVar1) {
    puVar11 = puVar3 + 1;
    pQVar13 = (QueuedEvent *)*puVar11;
    pQVar14 = pQVar13 + 0x1f8;
    pQVar15 = pQVar13;
  }
  pQVar18 = *(QueuedEvent **)(param_2 + 0x10);
  pQVar16 = *(QueuedEvent **)(param_2 + 0x20);
  puVar4 = *(undefined8 **)(param_2 + 0x28);
  pQVar17 = *(QueuedEvent **)(param_2 + 0x30);
  pQVar6 = *(QueuedEvent **)(param_2 + 0x38);
  lVar8 = (long)*(undefined8 **)(param_2 + 0x48) - (long)puVar4;
  lVar7 = ((long)pQVar16 - (long)pQVar18 >> 3) * -0x71c71c71c71c71c7;
  uVar19 = (lVar7 + ((long)this - (long)pQVar2 >> 3) * -0x71c71c71c71c71c7 +
           (((long)puVar3 - (long)puVar4) - ((long)puVar3 - (long)puVar4 >> 3))) - 7;
  if (uVar19 < (lVar7 + (lVar8 - (lVar8 >> 3)) +
               ((long)pQVar17 - (long)pQVar6 >> 3) * -0x71c71c71c71c71c7) - 7U >> 1) {
    if (this != pQVar18) {
      local_70 = *(QueuedEvent **)(param_2 + 0x18);
      local_b8 = pQVar13;
      pQStack_b0 = pQVar15;
      local_a8 = pQVar14;
      puStack_a0 = puVar11;
      local_98 = this;
      pQStack_90 = pQVar2;
      local_88 = pQVar1;
      local_80 = puVar3;
      local_78 = pQVar18;
      local_68 = pQVar16;
      local_60 = puVar4;
      copy_backward<>(auStack_d8,&local_78,&local_98,&local_b8);
      this = *(QueuedEvent **)(param_2 + 0x10);
      pQVar16 = *(QueuedEvent **)(param_2 + 0x20);
    }
    Caver::GUIApplication::QueuedEvent::~QueuedEvent(this);
    if (this == pQVar16 + -0x48) {
      operator_delete(*(void **)(param_2 + 0x18));
      lVar7 = *(long *)(param_2 + 0x28);
      *(long *)(param_2 + 0x28) = lVar7 + 8;
      lVar7 = *(long *)(lVar7 + 8);
      *(long *)(param_2 + 0x10) = lVar7;
      *(long *)(param_2 + 0x18) = lVar7;
      *(long *)(param_2 + 0x20) = lVar7 + 0x1f8;
    }
    else {
      *(long *)(param_2 + 0x10) = *(long *)(param_2 + 0x10) + 0x48;
    }
  }
  else {
    if (pQVar13 == pQVar17) {
      if (pQVar17 != pQVar6) goto LAB_00593c08;
LAB_00593c48:
      operator_delete(pQVar6);
      lVar7 = *(long *)(param_2 + 0x48);
      *(long *)(param_2 + 0x48) = lVar7 + -8;
      lVar7 = *(long *)(lVar7 + -8);
      pQVar17 = (QueuedEvent *)(lVar7 + 0x1b0);
      *(QueuedEvent **)(param_2 + 0x30) = pQVar17;
      *(long *)(param_2 + 0x38) = lVar7;
      *(long *)(param_2 + 0x40) = lVar7 + 0x1f8;
    }
    else {
      local_88 = *(QueuedEvent **)(param_2 + 0x40);
      local_b8 = this;
      pQStack_b0 = pQVar2;
      local_a8 = pQVar1;
      puStack_a0 = puVar3;
      local_98 = pQVar17;
      pQStack_90 = pQVar6;
      local_80 = *(undefined8 **)(param_2 + 0x48);
      local_78 = pQVar13;
      local_70 = pQVar15;
      local_68 = pQVar14;
      local_60 = puVar11;
      copy<>(auStack_d8,&local_78,&local_98,&local_b8);
      pQVar17 = *(QueuedEvent **)(param_2 + 0x30);
      pQVar6 = *(QueuedEvent **)(param_2 + 0x38);
      if (pQVar17 == pQVar6) goto LAB_00593c48;
LAB_00593c08:
      pQVar17 = pQVar17 + -0x48;
      *(QueuedEvent **)(param_2 + 0x30) = pQVar17;
    }
    Caver::GUIApplication::QueuedEvent::~QueuedEvent(pQVar17);
  }
  lVar7 = *(long *)(param_2 + 0x18);
  plVar9 = *(long **)(param_2 + 0x28);
  uVar10 = uVar19 + (*(long *)(param_2 + 0x10) - lVar7 >> 3) * -0x71c71c71c71c71c7;
  if ((long)uVar10 < 0) {
    uVar19 = ~uVar10 / 7 ^ 0xffffffffffffffff;
  }
  else {
    if ((long)uVar10 < 7) {
      lVar8 = *(long *)(param_2 + 0x20);
      lVar12 = *(long *)(param_2 + 0x10) + uVar19 * 0x48;
      goto LAB_00593d44;
    }
    uVar19 = uVar10 / 7;
  }
  plVar9 = plVar9 + uVar19;
  lVar7 = *plVar9;
  lVar8 = lVar7 + 0x1f8;
  lVar12 = lVar7 + (uVar19 * -7 + uVar10) * 0x48;
LAB_00593d44:
  *param_1 = lVar12;
  param_1[1] = lVar7;
  param_1[2] = lVar8;
  param_1[3] = (long)plVar9;
  if (*(long *)(lVar5 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// std::_Deque_iterator<Caver::GUIApplication::QueuedEvent, Caver::GUIApplication::QueuedEvent&,
// Caver::GUIApplication::QueuedEvent*>
// std::copy_backward<Caver::GUIApplication::QueuedEvent>(std::_Deque_iterator<Caver::GUIApplication::QueuedEvent,
// Caver::GUIApplication::QueuedEvent const&, Caver::GUIApplication::QueuedEvent const*>,
// std::_Deque_iterator<Caver::GUIApplication::QueuedEvent, Caver::GUIApplication::QueuedEvent
// const&, Caver::GUIApplication::QueuedEvent const*>,
// std::_Deque_iterator<Caver::GUIApplication::QueuedEvent, Caver::GUIApplication::QueuedEvent&,
// Caver::GUIApplication::QueuedEvent*>)

void std::copy_backward<>(long *param_1,long *param_2,long *param_3,long *param_4)

{
  undefined8 uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  
  lVar12 = *param_3;
  lVar10 = param_3[1];
  lVar11 = ((param_3[3] - param_2[3]) - (param_3[3] - param_2[3] >> 3)) +
           (lVar12 - lVar10 >> 3) * -0x71c71c71c71c71c7 +
           (param_2[2] - *param_2 >> 3) * -0x71c71c71c71c71c7 + -7;
  if (lVar11 < 1) {
    lVar7 = *param_4;
    lVar4 = param_4[1];
  }
  else {
    lVar7 = *param_4;
    lVar4 = param_4[1];
    do {
      lVar4 = lVar7 - lVar4;
      if (lVar12 - lVar10 == 0) {
        lVar9 = *(long *)(param_3[3] + -8) + 0x1f8;
        lVar2 = 7;
        if (lVar4 != 0) goto LAB_00593e38;
LAB_00593e58:
        lVar7 = *(long *)(param_4[3] + -8) + 0x1f8;
        lVar5 = 7;
      }
      else {
        lVar2 = (lVar12 - lVar10 >> 3) * -0x71c71c71c71c71c7;
        lVar9 = lVar12;
        if (lVar4 == 0) goto LAB_00593e58;
LAB_00593e38:
        lVar5 = (lVar4 >> 3) * -0x71c71c71c71c71c7;
      }
      if (lVar2 <= lVar5) {
        lVar5 = lVar2;
      }
      if (lVar11 <= lVar5) {
        lVar5 = lVar11;
      }
      if (0 < lVar5 * 0x48) {
        lVar10 = 0;
        lVar12 = (ulong)(lVar5 * 0x48) / 0x48 + 1;
        do {
          lVar4 = lVar9 + lVar10;
          lVar2 = lVar7 + lVar10;
          *(undefined8 *)(lVar2 + -0x48) = *(undefined8 *)(lVar4 + -0x48);
          boost::function<>::operator=((function<> *)(lVar2 + -0x40),(function *)(lVar4 + -0x40));
          uVar1 = *(undefined8 *)(lVar4 + -0x20);
          lVar4 = *(long *)(lVar4 + -0x18);
          if (lVar4 != 0) {
            *(long *)(lVar4 + 8) = *(long *)(lVar4 + 8) + 1;
          }
          plVar8 = *(long **)(lVar2 + -0x18);
          *(undefined8 *)(lVar2 + -0x20) = uVar1;
          *(long *)(lVar2 + -0x18) = lVar4;
          if ((plVar8 != (long *)0x0) &&
             (lVar4 = plVar8[1], plVar8[1] = lVar4 + -1, lVar4 + -1 == 0)) {
            (**(code **)(*plVar8 + 0x10))(plVar8);
            lVar4 = plVar8[2];
            plVar8[2] = lVar4 + -1;
            if (lVar4 + -1 == 0) {
              (**(code **)(*plVar8 + 0x18))(plVar8);
            }
          }
          uVar1 = *(undefined8 *)(lVar9 + lVar10 + -0x10);
          lVar4 = *(long *)(lVar9 + lVar10 + -8);
          if (lVar4 != 0) {
            *(long *)(lVar4 + 8) = *(long *)(lVar4 + 8) + 1;
          }
          lVar2 = lVar7 + lVar10;
          plVar8 = *(long **)(lVar2 + -8);
          *(undefined8 *)(lVar2 + -0x10) = uVar1;
          *(long *)(lVar2 + -8) = lVar4;
          if ((plVar8 != (long *)0x0) &&
             (lVar4 = plVar8[1], plVar8[1] = lVar4 + -1, lVar4 + -1 == 0)) {
            (**(code **)(*plVar8 + 0x10))(plVar8);
            lVar4 = plVar8[2];
                    // try { // try from 00593f74 to 00694027 has its CatchHandler @ 00593f74
                    // catch(type#1 @ 00000000) { ... } // from try @ 00593f74 with catch @ 00593f74
                    // catch(type#1 @ 00000000) { ... } // from try @ 0059403c with catch @ 00593f74
                    // catch(type#1 @ 00000000) { ... } // from try @ 0059411c with catch @ 00593f74
            plVar8[2] = lVar4 + -1;
            if (lVar4 + -1 == 0) {
              (**(code **)(*plVar8 + 0x18))(plVar8);
            }
          }
          lVar12 = lVar12 + -1;
          lVar10 = lVar10 + -0x48;
        } while (1 < lVar12);
        lVar12 = *param_3;
        lVar10 = param_3[1];
      }
      uVar3 = (lVar12 - lVar10 >> 3) * -0x71c71c71c71c71c7 - lVar5;
      if ((long)uVar3 < 0) {
        uVar6 = ~uVar3 / 7 ^ 0xffffffffffffffff;
LAB_0059401c:
        lVar12 = param_3[3];
                    // try { // try from 00594028 to 0069403b has its CatchHandler @ 005940d0
        param_3[3] = lVar12 + uVar6 * 8;
        lVar10 = *(long *)(lVar12 + uVar6 * 8);
                    // try { // try from 0059403c to 006940f3 has its CatchHandler @ 00593f74
        param_3[1] = lVar10;
        param_3[2] = lVar10 + 0x1f8;
        lVar12 = lVar10 + (uVar6 * -7 + uVar3) * 0x48;
      }
      else {
        if (6 < (long)uVar3) {
          uVar6 = uVar3 / 7;
          goto LAB_0059401c;
        }
        lVar12 = lVar12 + lVar5 * -0x48;
      }
      *param_3 = lVar12;
      lVar4 = param_4[1];
      uVar3 = (*param_4 - lVar4 >> 3) * -0x71c71c71c71c71c7 - lVar5;
      if ((long)uVar3 < 0) {
        uVar6 = ~uVar3 / 7 ^ 0xffffffffffffffff;
LAB_005940a0:
        lVar7 = param_4[3];
        param_4[3] = lVar7 + uVar6 * 8;
        lVar4 = *(long *)(lVar7 + uVar6 * 8);
        lVar7 = lVar4 + (uVar6 * -7 + uVar3) * 0x48;
        param_4[1] = lVar4;
        param_4[2] = lVar4 + 0x1f8;
      }
      else {
        if (6 < (long)uVar3) {
          uVar6 = uVar3 / 7;
          goto LAB_005940a0;
        }
        lVar7 = *param_4 + lVar5 * -0x48;
      }
      lVar11 = lVar11 - lVar5;
                    // catch(type#1 @ 00000000) { ... } // from try @ 00594028 with catch @ 005940d0
      *param_4 = lVar7;
    } while (0 < lVar11);
  }
  *param_1 = lVar7;
  param_1[1] = lVar4;
                    // try { // try from 005940f4 to 0069411b has its CatchHandler @ 00594124
  param_1[2] = param_4[2];
  param_1[3] = param_4[3];
                    // try { // try from 0059411c to 00694127 has its CatchHandler @ 00593f74
  return;
}



// std::_Deque_iterator<Caver::GUIApplication::QueuedEvent, Caver::GUIApplication::QueuedEvent&,
// Caver::GUIApplication::QueuedEvent*>
// std::copy<Caver::GUIApplication::QueuedEvent>(std::_Deque_iterator<Caver::GUIApplication::QueuedEvent,
// Caver::GUIApplication::QueuedEvent const&, Caver::GUIApplication::QueuedEvent const*>,
// std::_Deque_iterator<Caver::GUIApplication::QueuedEvent, Caver::GUIApplication::QueuedEvent
// const&, Caver::GUIApplication::QueuedEvent const*>,
// std::_Deque_iterator<Caver::GUIApplication::QueuedEvent, Caver::GUIApplication::QueuedEvent&,
// Caver::GUIApplication::QueuedEvent*>)

void std::copy<>(long *param_1,undefined8 *param_2,long *param_3,long *param_4)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long *plVar9;
  long lVar10;
  
                    // catch(type#1 @ 00000000) { ... } // from try @ 005940f4 with catch @ 00594124
  lVar5 = param_2[2];
  puVar8 = (undefined8 *)*param_2;
  lVar10 = ((param_3[3] - param_2[3]) - (param_3[3] - param_2[3] >> 3)) +
           (*param_3 - param_3[1] >> 3) * -0x71c71c71c71c71c7 +
           (lVar5 - (long)puVar8 >> 3) * -0x71c71c71c71c71c7 + -7;
  if (0 < lVar10) {
    puVar7 = (undefined8 *)*param_4;
    do {
      lVar5 = (lVar5 - (long)puVar8 >> 3) * -0x71c71c71c71c71c7;
      lVar2 = (param_4[2] - (long)puVar7 >> 3) * -0x71c71c71c71c71c7;
      if (lVar5 <= lVar2) {
        lVar2 = lVar5;
      }
      if (lVar10 <= lVar2) {
        lVar2 = lVar10;
      }
      if (0 < lVar2 * 0x48) {
        lVar5 = lVar2 + 1;
        do {
          *puVar7 = *puVar8;
          boost::function<>::operator=((function<> *)(puVar7 + 1),(function *)(puVar8 + 1));
          uVar1 = puVar8[5];
          lVar3 = puVar8[6];
                    // try { // try from 00594244 to 006942bb has its CatchHandler @ 00594244
                    // catch() { ... } // from try @ 00594244 with catch @ 00594244
                    // catch() { ... } // from try @ 005942d0 with catch @ 00594244
                    // catch() { ... } // from try @ 00594344 with catch @ 00594244
                    // catch() { ... } // from try @ 00594410 with catch @ 00594244
                    // catch() { ... } // from try @ 00594484 with catch @ 00594244
                    // catch() { ... } // from try @ 00594630 with catch @ 00594244
          if (lVar3 != 0) {
            *(long *)(lVar3 + 8) = *(long *)(lVar3 + 8) + 1;
          }
          plVar9 = (long *)puVar7[6];
          puVar7[5] = uVar1;
          puVar7[6] = lVar3;
          if ((plVar9 == (long *)0x0) ||
             (lVar3 = plVar9[1], plVar9[1] = lVar3 + -1, lVar3 + -1 != 0)) {
LAB_00594290:
            uVar1 = puVar8[7];
            lVar3 = puVar8[8];
          }
          else {
            (**(code **)(*plVar9 + 0x10))(plVar9);
            lVar3 = plVar9[2];
            plVar9[2] = lVar3 + -1;
            if (lVar3 + -1 != 0) goto LAB_00594290;
            (**(code **)(*plVar9 + 0x18))(plVar9);
            uVar1 = puVar8[7];
            lVar3 = puVar8[8];
          }
          if (lVar3 != 0) {
            *(long *)(lVar3 + 8) = *(long *)(lVar3 + 8) + 1;
          }
          plVar9 = (long *)puVar7[8];
          puVar7[7] = uVar1;
          puVar7[8] = lVar3;
                    // try { // try from 005942bc to 006942cf has its CatchHandler @ 005945e4
          if ((plVar9 != (long *)0x0) &&
             (lVar3 = plVar9[1], plVar9[1] = lVar3 + -1, lVar3 + -1 == 0)) {
            (**(code **)(*plVar9 + 0x10))(plVar9);
                    // try { // try from 005942d0 to 0069432f has its CatchHandler @ 00594244
            lVar3 = plVar9[2];
            plVar9[2] = lVar3 + -1;
            if (lVar3 + -1 == 0) {
              (**(code **)(*plVar9 + 0x18))(plVar9);
            }
          }
          lVar5 = lVar5 + -1;
          puVar8 = puVar8 + 9;
          puVar7 = puVar7 + 9;
        } while (1 < lVar5);
        puVar8 = (undefined8 *)*param_2;
      }
      uVar4 = lVar2 + ((long)puVar8 - param_2[1] >> 3) * -0x71c71c71c71c71c7;
      if ((long)uVar4 < 0) {
                    // try { // try from 00594344 to 006943fb has its CatchHandler @ 00594244
        uVar6 = ~uVar4 / 7 ^ 0xffffffffffffffff;
LAB_0059436c:
        lVar5 = param_2[3];
        param_2[3] = lVar5 + uVar6 * 8;
        lVar5 = *(long *)(lVar5 + uVar6 * 8);
        puVar8 = (undefined8 *)(lVar5 + (uVar6 * -7 + uVar4) * 0x48);
        param_2[1] = lVar5;
        param_2[2] = lVar5 + 0x1f8;
      }
      else {
                    // try { // try from 00594330 to 00694343 has its CatchHandler @ 00594594
        if (6 < (long)uVar4) {
          uVar6 = uVar4 / 7;
          goto LAB_0059436c;
        }
        puVar8 = puVar8 + lVar2 * 9;
      }
      *param_2 = puVar8;
      lVar5 = param_4[1];
      uVar4 = lVar2 + (*param_4 - lVar5 >> 3) * -0x71c71c71c71c71c7;
      if ((long)uVar4 < 0) {
        uVar6 = ~uVar4 / 7 ^ 0xffffffffffffffff;
LAB_005943e8:
        lVar5 = param_4[3];
                    // try { // try from 005943fc to 0069440f has its CatchHandler @ 00594544
        param_4[3] = lVar5 + uVar6 * 8;
        lVar5 = *(long *)(lVar5 + uVar6 * 8);
        puVar7 = (undefined8 *)(lVar5 + (uVar6 * -7 + uVar4) * 0x48);
        param_4[1] = lVar5;
        param_4[2] = lVar5 + 0x1f8;
      }
      else {
        if (6 < (long)uVar4) {
          uVar6 = uVar4 / 7;
          goto LAB_005943e8;
        }
        puVar7 = (undefined8 *)(*param_4 + lVar2 * 0x48);
      }
                    // try { // try from 00594410 to 0069446f has its CatchHandler @ 00594244
      lVar10 = lVar10 - lVar2;
      *param_4 = (long)puVar7;
      if (lVar10 < 1) goto LAB_00594434;
      lVar5 = param_2[2];
    } while( true );
  }
  puVar7 = (undefined8 *)*param_4;
  lVar5 = param_4[1];
LAB_00594434:
  *param_1 = (long)puVar7;
  param_1[1] = lVar5;
  param_1[2] = param_4[2];
  param_1[3] = param_4[3];
  return;
}



// Caver::GUIBubbleView::GUIBubbleView()



// std::allocator<std::pair<unsigned long const, Caver::FWTouch> > >::erase(unsigned long const&)
// source: libswordigo_v1.4.12.so.c:528402-528494 (impl)
long __thiscall std::_Rb_tree<>::erase(_Rb_tree<> *this,ulong *param_1)

{
  _Rb_tree<> *p_Var1;
  _Rb_tree<> *p_Var2;
  void *pvVar3;
  _Rb_tree_node *p_Var4;
  ulong uVar5;
  long lVar6;
  _Rb_tree<> *p_Var7;
  _Rb_tree<> *p_Var8;
  _Rb_tree<> *p_Var9;
  _Rb_tree<> *p_Var10;
  long lVar11;
  
                    // catch() { ... } // from try @ 005a5144 with catch @ 005a5758
                    // catch() { ... } // from try @ 005a50f0 with catch @ 005a575c
  p_Var4 = *(_Rb_tree_node **)(this + 0x10);
  p_Var1 = this + 8;
  p_Var9 = p_Var1;
  p_Var10 = p_Var1;
  if (p_Var4 != (_Rb_tree_node *)0x0) {
    uVar5 = *param_1;
    p_Var2 = (_Rb_tree<> *)p_Var4;
    do {
      while (p_Var8 = p_Var2, p_Var10 = p_Var9, uVar5 <= *(ulong *)(p_Var8 + 0x20)) {
        p_Var2 = *(_Rb_tree<> **)(p_Var8 + 0x10);
                    // catch() { ... } // from try @ 005a4fdc with catch @ 005a57ac
                    // catch() { ... } // from try @ 005a4fd0 with catch @ 005a57b0
        if (*(ulong *)(p_Var8 + 0x20) <= uVar5) {
          p_Var7 = *(_Rb_tree<> **)(p_Var8 + 0x18);
          while (p_Var2 != (_Rb_tree<> *)0x0) {
                    // catch() { ... } // from try @ 005a4f50 with catch @ 005a57e4
                    // catch() { ... } // from try @ 005a4f48 with catch @ 005a57e8
            p_Var9 = p_Var2 + 0x18;
            if (uVar5 <= *(ulong *)(p_Var2 + 0x20)) {
              p_Var8 = p_Var2;
              p_Var9 = p_Var2 + 0x10;
            }
            p_Var2 = *(_Rb_tree<> **)p_Var9;
                    // catch() { ... } // from try @ 005a5190 with catch @ 005a57f8
                    // catch() { ... } // from try @ 005a527c with catch @ 005a57f8
          }
          while (p_Var9 = p_Var8, p_Var7 != (_Rb_tree<> *)0x0) {
                    // catch() { ... } // from try @ 005a5160 with catch @ 005a5800
                    // catch() { ... } // from try @ 005a52b0 with catch @ 005a5800
                    // catch() { ... } // from try @ 005a4f64 with catch @ 005a5808
                    // catch() { ... } // from try @ 005a4fa8 with catch @ 005a5808
            p_Var9 = p_Var7;
            p_Var2 = p_Var7 + 0x10;
            if (*(ulong *)(p_Var7 + 0x20) <= uVar5) {
              p_Var9 = p_Var10;
              p_Var2 = p_Var7 + 0x18;
            }
            p_Var10 = p_Var9;
            p_Var7 = *(_Rb_tree<> **)p_Var2;
          }
          goto LAB_005a5820;
        }
                    // catch() { ... } // from try @ 005a4f78 with catch @ 005a57b4
        p_Var9 = p_Var8;
        p_Var10 = p_Var8;
        if (p_Var2 == (_Rb_tree<> *)0x0) goto LAB_005a5820;
      }
      p_Var2 = *(_Rb_tree<> **)(p_Var8 + 0x18);
    } while (*(_Rb_tree<> **)(p_Var8 + 0x18) != (_Rb_tree<> *)0x0);
  }
LAB_005a5820:
  lVar11 = *(long *)(this + 0x28);
  lVar6 = lVar11;
  if ((p_Var1 == p_Var10) && (*(_Rb_tree<> **)(this + 0x18) == p_Var9)) {
    _M_erase(this,p_Var4);
    lVar6 = 0;
    *(undefined8 *)(this + 0x10) = 0;
    *(_Rb_tree<> **)(this + 0x18) = p_Var1;
                    // catch() { ... } // from try @ 005a51a4 with catch @ 005a5848
                    // catch() { ... } // from try @ 005a5234 with catch @ 005a5848
    *(_Rb_tree<> **)(this + 0x20) = p_Var1;
    *(undefined8 *)(this + 0x28) = 0;
  }
  else {
    while (p_Var9 != p_Var10) {
      p_Var2 = (_Rb_tree<> *)FUN_0064c6a0(p_Var9);
      pvVar3 = (void *)FUN_0064ca60(p_Var9,p_Var1);
      operator_delete(pvVar3);
      lVar6 = *(long *)(this + 0x28);
      *(long *)(this + 0x28) = lVar6 + -1;
      lVar6 = lVar6 + -1;
      p_Var9 = p_Var2;
    }
  }
  return lVar11 - lVar6;
}


