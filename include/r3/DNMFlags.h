#ifndef R3_DNMFLAGS_H
#define R3_DNMFLAGS_H

/* DNMDynam.h flag accessors (Rayman 2 spelling: the setters store the
 * compound assignment back into the field). */
#define DNM_M_bFlag(_p, _m) ((_p)->m_tdstDynamicsBaseBlock.ulFlags & (_m) ? 1 : 0)
#define DNM_M_bEndFlag(_p, _m) ((_p)->m_tdstDynamicsBaseBlock.ulEndFlags & (_m) ? 1 : 0)
#define DNM_M_vSetFlag(_p, _m, _b) ((_p)->m_tdstDynamicsBaseBlock.ulFlags = ((_b) ? ((_p)->m_tdstDynamicsBaseBlock.ulFlags |= (_m)) : ((_p)->m_tdstDynamicsBaseBlock.ulFlags &= ~(_m))))
#define DNM_M_vSetEndFlag(_p, _m, _b) ((_p)->m_tdstDynamicsBaseBlock.ulEndFlags = ((_b) ? ((_p)->m_tdstDynamicsBaseBlock.ulEndFlags |= (_m)) : ((_p)->m_tdstDynamicsBaseBlock.ulEndFlags &= ~(_m))))

#define DNM_M_bDynamicsIsAnimation(_p) DNM_M_bFlag(_p, 0x00000001)
#define DNM_M_bDynamicsIsCollide(_p) DNM_M_bFlag(_p, 0x00000002)
#define DNM_M_bDynamicsIsGravity(_p) DNM_M_bFlag(_p, 0x00000004)
#define DNM_M_bDynamicsIsTilt(_p) DNM_M_bFlag(_p, 0x00000008)
#define DNM_M_bDynamicsIsGi(_p) DNM_M_bFlag(_p, 0x00000010)
#define DNM_M_bDynamicsIsOnGround(_p) DNM_M_bFlag(_p, 0x00000020)
#define DNM_M_bDynamicsIsClimb(_p) DNM_M_bFlag(_p, 0x00000040)
#define DNM_M_bDynamicsIsSpeedLimit(_p) DNM_M_bFlag(_p, 0x00000200)
#define DNM_M_bDynamicsIsStream(_p) DNM_M_bFlag(_p, 0x00000800)
#define DNM_M_bDynamicsIsScale(_p) DNM_M_bFlag(_p, 0x00002000)
#define DNM_M_bDynamicsIsImposeSpeed(_p) DNM_M_bFlag(_p, 0x000E0000)
#define DNM_M_bDynamicsIsProposeSpeed(_p) DNM_M_bFlag(_p, 0x00700000)
#define DNM_M_bDynamicsIsAddSpeed(_p) DNM_M_bFlag(_p, 0x03800000)
#define DNM_M_bDynamicsIsImposeRotation(_p) DNM_M_bFlag(_p, 0x20000000)
#define DNM_M_bDynamicsIsImposeTranslation(_p) DNM_M_bFlag(_p, 0x80000000)

#define DNM_M_bDynamicsIsAdvancedSize(_p) DNM_M_bEndFlag(_p, 0x00000002)
#define DNM_M_bDynamicsIsComplexSize(_p) DNM_M_bEndFlag(_p, 0x00000004)
#define DNM_M_bDynamicsIsMechanicChange(_p) DNM_M_bEndFlag(_p, 0x00000010)
#define DNM_M_bDynamicsIsInit(_p) DNM_M_bEndFlag(_p, 0x00000080)
#define DNM_M_bDynamicsIsShoot(_p) DNM_M_bEndFlag(_p, 0x00000200)
#define DNM_M_bDynamicsIsChangeScale(_p) DNM_M_bEndFlag(_p, 0x00001000)
#define DNM_M_bDynamicsIsCollisionReport(_p) DNM_M_bEndFlag(_p, 0x00004000)
#define DNM_M_bDynamicsIsNoGravity(_p) DNM_M_bEndFlag(_p, 0x00008000)
#define DNM_M_bDynamicsIsSwim(_p) DNM_M_bEndFlag(_p, 0x00100000)

#endif
