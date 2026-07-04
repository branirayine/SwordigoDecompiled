// Caver::MagicHookshotComponent::FindGrabbableObject()
// source: libswordigo_v1.4.12.so.c:142967-143089 (impl)
// address: 0x00209f49
void Caver::MagicHookshotComponent::FindGrabbableObject(void)

{
  Scene *pSVar1;
  long *plVar2;
  int iVar3;
  long lVar4;
  bool bVar5;
  long in_x0;
  Scene *this;
  ulong uVar6;
  long lVar7;
  undefined8 *in_x8;
  long *plVar8;
  long lVar9;
  byte bVar10;
  Scene *pSVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  float fVar15;
  long *local_e8;
  undefined8 local_d0;
  undefined8 local_c8;
  float local_c0;
  float fStack_bc;
  Vector2 aVStack_b8 [8];
  undefined8 local_b0;
  long local_a8;
  
  lVar4 = tpidr_el0;
  local_a8 = *(long *)(lVar4 + 0x28);
  *in_x8 = 0;
  this = *(Scene **)(*(long *)(in_x0 + 0x28) + 0x20);
  pSVar11 = *(Scene **)(this + 0x110);
  pSVar1 = this + 0x110;
  if (pSVar1 != pSVar11) {
    fVar15 = 3.4028235e+38;
    local_e8 = (long *)0x0;
    bVar5 = false;
    do {
      uVar6 = Scene::IsObjectVisible(this,*(SceneObject **)(pSVar11 + 0x10));
      if ((uVar6 & 1) != 0) {
        plVar2 = *(long **)(*(long *)(pSVar11 + 0x10) + 200);
        for (plVar8 = *(long **)(*(long *)(pSVar11 + 0x10) + 0xc0); plVar8 != plVar2;
            plVar8 = plVar8 + 1) {
          uVar6 = (**(code **)(*(long *)*plVar8 + 0xa0))
                            ((long *)*plVar8,CollisionShapeComponent::Interface);
          if ((uVar6 & 1) != 0) {
            lVar9 = *plVar8;
            if (*(int *)(lVar9 + 0x180) == 7) {
              bVar10 = 1;
            }
            else {
              if ((*(char *)(lVar9 + 0x17b) == '\0') ||
                 (lVar7 = SceneObject::ComponentWithInterface
                                    (*(SceneObject **)(lVar9 + 0x28),
                                     (long)MonsterEntityComponent::Interface), bVar5 || lVar7 == 0))
              goto LAB_00389e2c;
              bVar10 = 0;
            }
            uVar14 = *(undefined8 *)(*(long *)(in_x0 + 0x28) + 0x70);
            local_b0 = CONCAT44(((float)((ulong)*(undefined8 *)(lVar9 + 0x168) >> 0x20) +
                                (float)((ulong)*(undefined8 *)(lVar9 + 0x170) >> 0x20) * 0.5) -
                                (float)((ulong)uVar14 >> 0x20),
                                ((float)*(undefined8 *)(lVar9 + 0x168) +
                                (float)*(undefined8 *)(lVar9 + 0x170) * 0.5) - (float)uVar14);
            fVar12 = (float)Vector2::Angle((Vector2 *)&local_b0);
            local_c8 = *(undefined8 *)(in_x0 + 0x84);
            local_c0 = *(float *)(in_x0 + 0x8c);
            Vector2::Vector2(aVStack_b8,(Vector3 *)&local_c8);
            fVar13 = (float)Vector2::Angle(aVStack_b8);
            fVar12 = (float)AngleDifference(fVar12,fVar13);
            fVar12 = ABS(fVar12) / -2.3561945 + 1.0;
            if (0.0 <= fVar12) {
              fVar12 = ((float)local_b0 * (float)local_b0 + local_b0._4_4_ * local_b0._4_4_) /
                       (fVar12 * 0.8 + 0.2);
              if ((fVar12 <= 302500.0) && ((fVar12 < fVar15 || (local_e8 == (long *)0x0)))) {
                lVar9 = *(long *)(in_x0 + 0x28);
                local_c0 = *(float *)(lVar9 + 0x70);
                fStack_bc = *(float *)(lVar9 + 0x74);
                local_c8 = CONCAT44(local_b0._4_4_ + fStack_bc,(float)local_b0 + local_c0);
                uVar6 = Scene::LineSegmentIntersectsGround
                                  (*(Scene **)(lVar9 + 0x20),(LineSegment *)&local_c8,
                                   *(float *)(lVar9 + 0x78) + *(float *)(lVar9 + 0xb8),
                                   *(float *)(lVar9 + 0x78) + *(float *)(lVar9 + 0xbc),
                                   (Vector2 *)0x0);
                if ((uVar6 & 1) == 0) {
                  plVar8 = *(long **)(*plVar8 + 0x28);
                  if (plVar8 != (long *)0x0) {
                    *(int *)(plVar8 + 1) = (int)plVar8[1] + 1;
                  }
                  *in_x8 = plVar8;
                  if ((local_e8 != (long *)0x0) &&
                     (iVar3 = (int)local_e8[1] + -1, *(int *)(local_e8 + 1) = iVar3, iVar3 == 0)) {
                    (**(code **)(*local_e8 + 8))();
                  }
                  local_d0 = local_b0;
                  Vector2::Normalize((Vector2 *)&local_d0);
                  *(undefined4 *)(in_x0 + 0x8c) = 0;
                  *(undefined8 *)(in_x0 + 0x84) = local_d0;
                  bVar5 = (bool)(bVar5 | bVar10);
                  fVar15 = fVar12;
                  local_e8 = plVar8;
                }
                break;
              }
            }
          }
LAB_00389e2c:
        }
      }
      pSVar11 = *(Scene **)pSVar11;
      if (pSVar1 == pSVar11) break;
      this = *(Scene **)(*(long *)(in_x0 + 0x28) + 0x20);
    } while( true );
  }
  if (*(long *)(lVar4 + 0x28) != local_a8) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


