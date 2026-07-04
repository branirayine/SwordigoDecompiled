// Caver::GroundPolygonComponent::UpdateBounds()
// source: libswordigo_v1.4.12.so.c:183647-183666 (impl)
// address: 0x00225f45
void __thiscall Caver::GroundPolygonComponent::UpdateBounds(GroundPolygonComponent *this)

{
  long lVar1;
  long lVar2;
  undefined8 local_38;
  undefined8 uStack_30;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  Polygon::Bounds();
  *(undefined8 *)(this + 0xa0) = uStack_30;
  *(undefined8 *)(this + 0x98) = local_38;
  Component::UpdateObjectBounds((Component *)this);
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


