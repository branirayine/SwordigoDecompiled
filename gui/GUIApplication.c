// Caver::GUIApplication::sharedApplication()
// source: libswordigo_v1.4.12.so.c:513338-513531 (impl)
// address: 0x002ff95d
undefined * Caver::GUIApplication::sharedApplication(void)

{
  int iVar1;
  
  if (((DAT_007e9e40 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_007e9e40), iVar1 != 0)) {
    memset(&DAT_007e9de8,0,0x50);
    std::_Deque_base<>::_M_initialize_map((_Deque_base<> *)&DAT_007e9de8,0);
    __cxa_atexit(~GUIApplication,&DAT_007e9de8,&PTR_LOOP_007e8000);
    __cxa_guard_release(&DAT_007e9e40);
                    // try { // try from 00592dd0 to 00692df7 has its CatchHandler @ 00593070
  }
  return &DAT_007e9de8;
}



// Caver::GUIApplication::~GUIApplication()

void __thiscall Caver::GUIApplication::~GUIApplication(GUIApplication *this)

{
  std::deque<>::~deque((deque<> *)this);
  return;
}



// Caver::GUIApplication::SendEvent(void*, boost::function<void (void*, Caver::GUIEvent*)> const&,
// boost::shared_ptr<void> const&, boost::shared_ptr<Caver::GUIEvent> const&)

void __thiscall
Caver::GUIApplication::SendEvent
          (GUIApplication *this,void *param_1,function *param_2,shared_ptr *param_3,
          shared_ptr *param_4)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  undefined8 *puVar5;
  void *local_80;
  ulong local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_58;
  long *local_50;
  undefined8 local_48;
  long *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  **(undefined8 **)param_4 = *(undefined8 *)(this + 0x50);
  local_78 = 0;
                    // try { // try from 00592e34 to 0069305b has its CatchHandler @ 00593064
  local_48 = 0;
  local_40 = (long *)0x0;
  local_58 = 0;
  local_50 = (long *)0x0;
  local_80 = param_1;
  boost::function<>::operator=((function<> *)&local_78,param_2);
  plVar3 = local_50;
  local_58 = *(undefined8 *)param_3;
  plVar1 = *(long **)(param_3 + 8);
  if (plVar1 != (long *)0x0) {
    *(long *)((long)plVar1 + 8) = *(long *)((long)plVar1 + 8) + 1;
  }
  if ((local_50 != (long *)0x0) && (lVar4 = local_50[1], local_50[1] = lVar4 + -1, lVar4 + -1 == 0))
  {
    lVar4 = *local_50;
    local_50 = plVar1;
    (**(code **)(lVar4 + 0x10))(plVar3);
    lVar4 = plVar3[2];
    plVar3[2] = lVar4 + -1;
    plVar1 = local_50;
    if (lVar4 + -1 == 0) {
      (**(code **)(*plVar3 + 0x18))(plVar3);
      plVar1 = local_50;
    }
  }
  local_50 = plVar1;
  plVar3 = local_40;
  local_48 = *(undefined8 *)param_4;
  plVar1 = *(long **)(param_4 + 8);
  if (plVar1 != (long *)0x0) {
    *(long *)((long)plVar1 + 8) = *(long *)((long)plVar1 + 8) + 1;
  }
  if ((local_40 != (long *)0x0) && (lVar4 = local_40[1], local_40[1] = lVar4 + -1, lVar4 + -1 == 0))
  {
    lVar4 = *local_40;
    local_40 = plVar1;
    (**(code **)(lVar4 + 0x10))(plVar3);
    lVar4 = plVar3[2];
    plVar3[2] = lVar4 + -1;
    plVar1 = local_40;
    if (lVar4 + -1 == 0) {
      (**(code **)(*plVar3 + 0x18))(plVar3);
      plVar1 = local_40;
    }
  }
  local_40 = plVar1;
  puVar5 = *(undefined8 **)(this + 0x30);
  if (puVar5 == (undefined8 *)(*(long *)(this + 0x40) + -0x48)) {
    std::deque<>::_M_push_back_aux((deque<> *)this,(QueuedEvent *)&local_80);
  }
  else {
    *puVar5 = local_80;
    puVar5[1] = 0;
    if (local_78 != 0) {
      puVar5[1] = local_78;
      if ((local_78 & 1) == 0) {
        (**(code **)(local_78 & 0xfffffffffffffffe))(&local_70,puVar5 + 2,0);
      }
      else {
        puVar5[4] = local_60;
        puVar5[3] = uStack_68;
        puVar5[2] = local_70;
      }
    }
    puVar5[5] = local_58;
    puVar5[6] = local_50;
    if (local_50 != (long *)0x0) {
      *(long *)((long)local_50 + 8) = *(long *)((long)local_50 + 8) + 1;
    }
    puVar5[7] = local_48;
    puVar5[8] = local_40;
    if (local_40 != (long *)0x0) {
      *(long *)((long)local_40 + 8) = *(long *)((long)local_40 + 8) + 1;
    }
    *(long *)(this + 0x30) = *(long *)(this + 0x30) + 0x48;
  }
  QueuedEvent::~QueuedEvent((QueuedEvent *)&local_80);
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GUIApplication::QueuedEvent::~QueuedEvent()

void __thiscall Caver::GUIApplication::QueuedEvent::~QueuedEvent(QueuedEvent *this)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  
  plVar3 = *(long **)(this + 0x40);
  if ((plVar3 != (long *)0x0) && (lVar1 = plVar3[1], plVar3[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    lVar1 = plVar3[2];
    plVar3[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
                    // try { // try from 0059305c to 00693093 has its CatchHandler @ 0058df1c
      (**(code **)(*plVar3 + 0x18))(plVar3);
    }
  }
  plVar3 = *(long **)(this + 0x30);
                    // catch() { ... } // from try @ 00591170 with catch @ 00593064
                    // catch() { ... } // from try @ 00592e34 with catch @ 00593064
                    // catch() { ... } // from try @ 00592dd0 with catch @ 00593070
  if ((plVar3 != (long *)0x0) && (lVar1 = plVar3[1], plVar3[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    lVar1 = plVar3[2];
    plVar3[2] = lVar1 + -1;
                    // try { // try from 00593094 to 0069329b has its CatchHandler @ 00593094
                    // catch() { ... } // from try @ 00593094 with catch @ 00593094
                    // catch() { ... } // from try @ 005932b0 with catch @ 00593094
                    // catch() { ... } // from try @ 00593308 with catch @ 00593094
                    // catch() { ... } // from try @ 00593424 with catch @ 00593094
    if (lVar1 + -1 == 0) {
      (**(code **)(*plVar3 + 0x18))(plVar3);
    }
  }
  uVar2 = *(ulong *)(this + 8);
  if (uVar2 != 0) {
    if (((uVar2 & 1) == 0) && (*(code **)(uVar2 & 0xfffffffffffffffe) != (code *)0x0)) {
      (**(code **)(uVar2 & 0xfffffffffffffffe))(this + 0x10,this + 0x10,2);
    }
    *(undefined8 *)(this + 8) = 0;
  }
  return;
}



// Caver::GUIApplication::CancelEventsWithTargetAndSender(void*, void*)



// Caver::GUIApplication::CancelEventsWithTargetAndSender(void*, void*)
// source: libswordigo_v1.4.12.so.c:513532-513585 (impl)
// address: 0x002ffbb5
void __thiscall
Caver::GUIApplication::CancelEventsWithTargetAndSender
          (GUIApplication *this,void *param_1,void *param_2)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long *plVar4;
  undefined8 *puVar5;
  undefined8 *local_78 [2];
  undefined8 *local_68;
  long *plStack_60;
  undefined8 *local_58;
  long local_50;
  long local_48;
  long *plStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  puVar2 = *(undefined8 **)(this + 0x10);
  puVar3 = *(undefined8 **)(this + 0x30);
  if (puVar3 != puVar2) {
    puVar5 = *(undefined8 **)(this + 0x20);
    plVar4 = *(long **)(this + 0x28);
    do {
      if (((void *)*puVar2 == param_1) && ((void *)puVar2[5] == param_2)) {
        local_50 = *plVar4;
        local_48 = local_50 + 0x1f8;
        local_58 = puVar2;
        plStack_40 = plVar4;
        std::deque<>::_M_erase(local_78,this,&local_58);
        puVar3 = *(undefined8 **)(this + 0x30);
        puVar2 = local_78[0];
        plVar4 = plStack_60;
        puVar5 = local_68;
      }
      else {
        puVar2 = puVar2 + 9;
        if (puVar2 == puVar5) {
          puVar2 = (undefined8 *)plVar4[1];
          plVar4 = plVar4 + 1;
          puVar5 = puVar2 + 0x3f;
        }
      }
    } while (puVar3 != puVar2);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::GUIApplication::CancelEventsWithSender(void*)
// source: libswordigo_v1.4.12.so.c:513591-513650 (impl)
// address: 0x002ffc49
void __thiscall Caver::GUIApplication::CancelEventsWithSender(GUIApplication *this,void *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long local_78 [2];
  long local_68;
  long *plStack_60;
  long local_58;
  long local_50;
  long local_48;
  long *plStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  lVar2 = *(long *)(this + 0x10);
  lVar3 = *(long *)(this + 0x30);
  if (lVar3 != lVar2) {
    lVar5 = *(long *)(this + 0x20);
    plVar4 = *(long **)(this + 0x28);
    do {
      if (*(void **)(lVar2 + 0x28) == param_1) {
        local_50 = *plVar4;
                    // try { // try from 005932b0 to 006932f3 has its CatchHandler @ 00593094
        local_48 = local_50 + 0x1f8;
        local_58 = lVar2;
        plStack_40 = plVar4;
        std::deque<>::_M_erase(local_78,this,&local_58);
        lVar3 = *(long *)(this + 0x30);
        lVar2 = local_78[0];
        plVar4 = plStack_60;
        lVar5 = local_68;
      }
      else {
        lVar2 = lVar2 + 0x48;
        if (lVar2 == lVar5) {
                    // try { // try from 0059329c to 006932af has its CatchHandler @ 005933d8
          lVar2 = plVar4[1];
          plVar4 = plVar4 + 1;
          lVar5 = lVar2 + 0x1f8;
        }
      }
    } while (lVar3 != lVar2);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    // try { // try from 005932f4 to 00693307 has its CatchHandler @ 00593388
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GUIApplication::DispatchEvents()



// Caver::GUIApplication::DispatchEvents()
// source: libswordigo_v1.4.12.so.c:513651-513749 (impl)
// address: 0x002ffcd1
void __thiscall Caver::GUIApplication::DispatchEvents(GUIApplication *this)

{
  long lVar1;
  QueuedEvent *this_00;
  ulong uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 local_90;
  ulong local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_68;
  long local_60;
  undefined8 local_58;
  long local_50;
  bad_function_call abStack_48 [16];
  long local_38;
  
                    // try { // try from 00593308 to 006933ab has its CatchHandler @ 00593094
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  puVar4 = *(undefined8 **)(this + 0x10);
  if (*(undefined8 **)(this + 0x30) != puVar4) {
    do {
      local_90 = *puVar4;
      local_88 = 0;
      uVar2 = puVar4[1];
      if (uVar2 != 0) {
        local_88 = uVar2;
        if ((uVar2 & 1) == 0) {
          (**(code **)(uVar2 & 0xfffffffffffffffe))(puVar4 + 2,&local_80,0);
        }
        else {
          local_70 = puVar4[4];
          uStack_78 = puVar4[3];
          local_80 = puVar4[2];
        }
      }
                    // catch() { ... } // from try @ 005932f4 with catch @ 00593388
      local_68 = puVar4[5];
      local_60 = puVar4[6];
      if (local_60 != 0) {
        *(long *)(local_60 + 8) = *(long *)(local_60 + 8) + 1;
      }
      local_58 = puVar4[7];
                    // try { // try from 005933ac to 00693423 has its CatchHandler @ 0059342c
      local_50 = puVar4[8];
      if (local_50 != 0) {
        *(long *)(local_50 + 8) = *(long *)(local_50 + 8) + 1;
      }
      this_00 = *(QueuedEvent **)(this + 0x10);
                    // catch() { ... } // from try @ 0059329c with catch @ 005933d8
      if (this_00 == (QueuedEvent *)(*(long *)(this + 0x20) + -0x48)) {
        QueuedEvent::~QueuedEvent(this_00);
        operator_delete(*(void **)(this + 0x18));
        lVar3 = *(long *)(this + 0x28);
        *(long *)(this + 0x28) = lVar3 + 8;
        lVar3 = *(long *)(lVar3 + 8);
        *(long *)(this + 0x10) = lVar3;
        *(long *)(this + 0x18) = lVar3;
        *(long *)(this + 0x20) = lVar3 + 0x1f8;
      }
      else {
        QueuedEvent::~QueuedEvent(this_00);
        *(long *)(this + 0x10) = *(long *)(this + 0x10) + 0x48;
      }
                    // try { // try from 00593424 to 0069342f has its CatchHandler @ 00593094
      if (local_88 == 0) {
        boost::bad_function_call::bad_function_call(abStack_48);
        boost::throw_exception<>(abStack_48);
        goto LAB_0059348c;
      }
                    // catch() { ... } // from try @ 005933ac with catch @ 0059342c
                    // try { // try from 00593430 to 0069346b has its CatchHandler @ 00593430
                    // catch() { ... } // from try @ 00593430 with catch @ 00593430
                    // catch() { ... } // from try @ 00593494 with catch @ 00593430
                    // catch() { ... } // from try @ 00593504 with catch @ 00593430
                    // catch() { ... } // from try @ 00593558 with catch @ 00593430
      (**(code **)((local_88 & 0xfffffffffffffffe) + 8))(&local_80,local_68,local_58);
      QueuedEvent::~QueuedEvent((QueuedEvent *)&local_90);
      puVar4 = *(undefined8 **)(this + 0x10);
    } while (*(undefined8 **)(this + 0x30) != puVar4);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    // try { // try from 0059346c to 00693493 has its CatchHandler @ 0059350c
    return;
  }
LAB_0059348c:
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// std::_Deque_base<Caver::GUIApplication::QueuedEvent,
// std::allocator<Caver::GUIApplication::QueuedEvent> >::_M_initialize_map(unsigned long)



