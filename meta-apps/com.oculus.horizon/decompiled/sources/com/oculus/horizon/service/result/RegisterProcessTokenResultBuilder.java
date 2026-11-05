package com.oculus.horizon.service.result;

import com.facebook.inject.Assisted;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.horizon.platform.PresenceManager;
import com.oculus.horizon.service.ExternalPlatformLocal;
import com.oculus.horizon.service.OVRService;
import com.oculus.processtokentracker.ProcessTokenTracker;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class RegisterProcessTokenResultBuilder extends ResultBuilder {
    public static final String BINDER_TOKEN_KEY = "token";
    public static final Class<?> TAG = RegisterProcessTokenResultBuilder.class;
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<ExternalPlatformLocal> mExternalPlatformLocal;
    public final InterfaceC04230eN<PresenceManager> mPresenceManager;
    public final InterfaceC04230eN<ProcessTokenTracker> mProcessTokenTracker;

    @Inject
    public RegisterProcessTokenResultBuilder(InterfaceC04240eO interfaceC04240eO, @Assisted OVRService oVRService) {
        super(oVRService);
        this.mProcessTokenTracker = C08530qc.A0G(AnonymousClass123.A53);
        this.mPresenceManager = C08530qc.A0G(AnonymousClass123.A27);
        this.mExternalPlatformLocal = C08530qc.A0G(AnonymousClass123.A3N);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
