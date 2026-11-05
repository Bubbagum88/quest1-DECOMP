package com.oculus.security.basecomponent;

import android.content.Context;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.logging.utils.EventManager;
import com.oculus.logging.utils.EventManagerImpl;
import com.oculus.security.basecomponent.MC;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;
import kotlin.InterfaceC06620m9;
import kotlin.InterfaceC08630ra;

@Dependencies({})
/* loaded from: classes2.dex */
public class OculusContentProviderLogger implements InterfaceC06620m9 {
    public static final String EVENT_NAME = "oculus_security_content_provider";
    public static final String KEY_CALLER_IDENTITY = "caller_identity";
    public static final String KEY_ENDPOINT_NAME = "endpoint_name";
    public static final String KEY_METHOD = "method";
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<EventManager> mEventManager;
    public final InterfaceC04230eN<InterfaceC08630ra> mMobileConfig = C08530qc.A0G(AnonymousClass123.A4b);

    @Override // kotlin.InterfaceC06620m9
    public final void A4k(Context context, String str, String str2) {
        if (this.mMobileConfig.get().A2b(MC.oculus_security_content_provider_logging.enabled)) {
            EventManagerImpl.EventImpl eventImplA0c = C08520qb.A0c(C08520qb.A0b(this.mEventManager), EVENT_NAME);
            eventImplA0c.A17("endpoint_name", str);
            eventImplA0c.A17("method", str2);
            eventImplA0c.A4g();
        }
    }

    @Override // kotlin.InterfaceC06620m9
    public final void A4l(Context context, String str, String str2, String str3, String str4) {
        if (this.mMobileConfig.get().A2b(MC.oculus_security_content_provider_logging.enabled)) {
            EventManagerImpl.EventImpl eventImplA0c = C08520qb.A0c(C08520qb.A0b(this.mEventManager), EVENT_NAME);
            eventImplA0c.A17("endpoint_name", str);
            eventImplA0c.A17("caller_identity", str3);
            eventImplA0c.A17("method", str2);
            eventImplA0c.A4g();
        }
    }

    @Inject
    public OculusContentProviderLogger(InterfaceC04240eO interfaceC04240eO) {
        this.mEventManager = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A5R);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
