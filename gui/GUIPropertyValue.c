// Caver::GUIPropertyValue::ValueWithFloat(float)
// source: libswordigo_v1.4.12.so.c:311470-311567 (impl)
void __thiscall Caver::GUIPropertyValue::ValueWithFloat(GUIPropertyValue *this,float param_1)

{
  long lVar1;
  long *plVar2;
  float *pfVar3;
  undefined4 *in_x8;
  long lVar4;
  float *local_58;
  long *local_50;
  long local_48;
  
                    // try { // try from 0044fcd0 to 0054fcd3 has its CatchHandler @ 0044fce4
                    // try { // try from 0044fcd4 to 0054fcf7 has its CatchHandler @ 0044fcb8
                    // catch() { ... } // from try @ 0044fcd0 with catch @ 0044fce4
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
                    // try { // try from 0044fcf8 to 0054fd0f has its CatchHandler @ 0044fcf8
                    // catch() { ... } // from try @ 0044fcf8 with catch @ 0044fcf8
                    // catch() { ... } // from try @ 0044fd14 with catch @ 0044fcf8
  pfVar3 = operator_new(4);
  *pfVar3 = param_1;
  local_50 = (long *)0x0;
  local_58 = pfVar3;
                    // try { // try from 0044fd10 to 0054fd13 has its CatchHandler @ 0044fd24
  local_50 = operator_new(0x20);
                    // try { // try from 0044fd14 to 0054fd37 has its CatchHandler @ 0044fcf8
                    // catch() { ... } // from try @ 0044fd10 with catch @ 0044fd24
  local_50[3] = (long)pfVar3;
  local_50[2] = 1;
  local_50[1] = 1;
  *local_50 = (long)&PTR__sp_counted_base_007b97d8;
                    // try { // try from 0044fd38 to 0054fd4f has its CatchHandler @ 0044fd38
                    // catch() { ... } // from try @ 0044fd38 with catch @ 0044fd38
                    // catch() { ... } // from try @ 0044fd54 with catch @ 0044fd38
  boost::detail::sp_enable_shared_from_this(&local_58,pfVar3,pfVar3);
  plVar2 = local_50;
  if (local_50 == (long *)0x0) {
    *in_x8 = 1;
    *(float **)(in_x8 + 2) = local_58;
    *(undefined8 *)(in_x8 + 4) = 0;
  }
  else {
                    // try { // try from 0044fd50 to 0054fd53 has its CatchHandler @ 0044fd64
    lVar4 = local_50[1];
                    // try { // try from 0044fd54 to 0054fd77 has its CatchHandler @ 0044fd38
    local_50[1] = lVar4 + 1;
    *in_x8 = 1;
    *(float **)(in_x8 + 2) = local_58;
    *(long **)(in_x8 + 4) = local_50;
                    // catch() { ... } // from try @ 0044fd50 with catch @ 0044fd64
    if (lVar4 + 1 == 0) {
      (**(code **)(*local_50 + 0x10))(local_50);
                    // try { // try from 0044fd78 to 0054fd8f has its CatchHandler @ 0044fd78
                    // catch() { ... } // from try @ 0044fd78 with catch @ 0044fd78
                    // catch() { ... } // from try @ 0044fd94 with catch @ 0044fd78
      lVar4 = plVar2[2];
      plVar2[2] = lVar4 + -1;
      if (lVar4 + -1 == 0) {
                    // try { // try from 0044fd90 to 0054fd93 has its CatchHandler @ 0044fda4
                    // try { // try from 0044fd94 to 0054fdb7 has its CatchHandler @ 0044fd78
        (**(code **)(*plVar2 + 0x18))(plVar2);
      }
    }
  }
                    // catch() { ... } // from try @ 0044fd90 with catch @ 0044fda4
  plVar2 = local_50;
                    // try { // try from 0044fdb8 to 0054fdcf has its CatchHandler @ 0044fdb8
                    // catch() { ... } // from try @ 0044fdb8 with catch @ 0044fdb8
                    // catch() { ... } // from try @ 0044fdd4 with catch @ 0044fdb8
  if ((local_50 != (long *)0x0) && (lVar4 = local_50[1], local_50[1] = lVar4 + -1, lVar4 + -1 == 0))
  {
    (**(code **)(*local_50 + 0x10))(local_50);
    lVar4 = plVar2[2];
                    // try { // try from 0044fdd0 to 0054fdd3 has its CatchHandler @ 0044fde4
                    // try { // try from 0044fdd4 to 0054fdf7 has its CatchHandler @ 0044fdb8
    plVar2[2] = lVar4 + -1;
    if (lVar4 + -1 == 0) {
                    // catch() { ... } // from try @ 0044fdd0 with catch @ 0044fde4
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
                    // try { // try from 0044fdf8 to 0054fe0f has its CatchHandler @ 0044fdf8
                    // catch() { ... } // from try @ 0044fdf8 with catch @ 0044fdf8
                    // catch() { ... } // from try @ 0044fe14 with catch @ 0044fdf8
  if (*(long *)(lVar1 + 0x28) == local_48) {
                    // try { // try from 0044fe10 to 0054fe13 has its CatchHandler @ 0044fe24
    return;
  }
                    // WARNING: Subroutine does not return
                    // try { // try from 0044fe14 to 0054fe37 has its CatchHandler @ 0044fdf8
  __stack_chk_fail();
}



// Caver::GameSceneView::TouchBegan(Caver::FWTouch const&)



// Caver::GUIPropertyValue::ValueWithVector2(Caver::Vector2 const&)
// source: libswordigo_v1.4.12.so.c:395501-395561 (impl)
void __thiscall Caver::GUIPropertyValue::ValueWithVector2(GUIPropertyValue *this,Vector2 *param_1)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  undefined4 *in_x8;
  long lVar4;
  undefined8 *local_48;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  puVar3 = operator_new(8);
  local_40 = (long *)0x0;
  *puVar3 = *(undefined8 *)this;
  local_48 = puVar3;
  local_40 = operator_new(0x20);
  local_40[3] = (long)puVar3;
  local_40[2] = 1;
  local_40[1] = 1;
  *local_40 = (long)&PTR__sp_counted_base_007d00e8;
  boost::detail::sp_enable_shared_from_this(&local_48,puVar3,puVar3);
  plVar2 = local_40;
  if (local_40 == (long *)0x0) {
    *in_x8 = 2;
    *(undefined8 **)(in_x8 + 2) = local_48;
    *(undefined8 *)(in_x8 + 4) = 0;
  }
  else {
    lVar4 = local_40[1];
    local_40[1] = lVar4 + 1;
    *in_x8 = 2;
    *(undefined8 **)(in_x8 + 2) = local_48;
    *(long **)(in_x8 + 4) = local_40;
    if (lVar4 + 1 == 0) {
      (**(code **)(*local_40 + 0x10))(local_40);
      lVar4 = plVar2[2];
      plVar2[2] = lVar4 + -1;
      if (lVar4 + -1 == 0) {
        (**(code **)(*plVar2 + 0x18))(plVar2);
      }
    }
  }
  plVar2 = local_40;
  if ((local_40 != (long *)0x0) && (lVar4 = local_40[1], local_40[1] = lVar4 + -1, lVar4 + -1 == 0))
  {
    (**(code **)(*local_40 + 0x10))(local_40);
    lVar4 = plVar2[2];
    plVar2[2] = lVar4 + -1;
    if (lVar4 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::GUIPropertyValue::ValueWithRectangle(Caver::Rectangle const&)
// source: libswordigo_v1.4.12.so.c:414304-414368 (impl)
void __thiscall
Caver::GUIPropertyValue::ValueWithRectangle(GUIPropertyValue *this,Rectangle *param_1)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  undefined4 *in_x8;
  long lVar4;
  undefined8 uVar5;
  undefined8 *local_48;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  puVar3 = operator_new(0x10);
  uVar5 = *(undefined8 *)this;
  local_40 = (long *)0x0;
  puVar3[1] = *(undefined8 *)(this + 8);
  *puVar3 = uVar5;
  local_48 = puVar3;
  local_40 = operator_new(0x20);
  local_40[3] = (long)puVar3;
  local_40[2] = 1;
  local_40[1] = 1;
  *local_40 = (long)&PTR__sp_counted_base_007b9828;
  boost::detail::sp_enable_shared_from_this(&local_48,puVar3,puVar3);
  plVar2 = local_40;
  if (local_40 == (long *)0x0) {
    *in_x8 = 3;
    *(undefined8 **)(in_x8 + 2) = local_48;
    *(undefined8 *)(in_x8 + 4) = 0;
  }
  else {
    lVar4 = local_40[1];
    local_40[1] = lVar4 + 1;
    *in_x8 = 3;
    *(undefined8 **)(in_x8 + 2) = local_48;
    *(long **)(in_x8 + 4) = local_40;
    if (lVar4 + 1 == 0) {
      (**(code **)(*local_40 + 0x10))(local_40);
      lVar4 = plVar2[2];
      plVar2[2] = lVar4 + -1;
      if (lVar4 + -1 == 0) {
        (**(code **)(*plVar2 + 0x18))(plVar2);
      }
    }
  }
  plVar2 = local_40;
  if ((local_40 != (long *)0x0) && (lVar4 = local_40[1], local_40[1] = lVar4 + -1, lVar4 + -1 == 0))
  {
    (**(code **)(*local_40 + 0x10))(local_40);
    lVar4 = plVar2[2];
    plVar2[2] = lVar4 + -1;
    if (lVar4 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


