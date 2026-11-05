package com.oculus.horizon.service.result;

import com.facebook.inject.Assisted;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.auth.components.DsatHelper;
import com.oculus.horizon.service.OVRService;
import com.oculus.time.Clock;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class DeviceScopedAccessTokenResultBuilder extends ResultBuilder {
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<Clock> mClock;
    public final InterfaceC04230eN<DsatHelper> mDsatHelper;

    @Inject
    public DeviceScopedAccessTokenResultBuilder(InterfaceC04240eO interfaceC04240eO, @Assisted OVRService oVRService) {
        super(oVRService);
        this.mClock = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A2A);
        this.mDsatHelper = C08530qc.A0G(AnonymousClass123.A3z);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
