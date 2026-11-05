package com.oculus.security.basecomponent;

import android.content.Context;
import android.content.Intent;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.logging.utils.EventManager;
import com.oculus.logging.utils.EventManagerImpl;
import com.oculus.ocms.net_nodi.OculusUserAgent;
import com.oculus.security.basecomponent.MC;
import javax.annotation.Nullable;
import kotlin.AbstractC02510Qm;
import kotlin.AnonymousClass123;
import kotlin.C06360ld;
import kotlin.C06470lp;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C0Tp;
import kotlin.C1Vb;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;
import kotlin.InterfaceC08630ra;
import org.json.JSONException;

@Dependencies({})
/* loaded from: classes2.dex */
public class OculusIntentLogger extends AbstractC02510Qm {
    public static final String EVENT_NAME = "oculus_security_horizon_intent_logging";
    public static final String KEY_CALLER_IDENTITY = "caller_identity";
    public static final String KEY_ENDPOINT_NAME = "endpoint_name";
    public static final String KEY_INTENT = "intent";
    public static final String KEY_STATUS = "status";
    public static final String KEY_SUB_ENDPOINT_NAME = "sub_endpoint_name";
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<Context> mContext;
    public final InterfaceC04230eN<EventManager> mEventManager;
    public final InterfaceC04230eN<InterfaceC08630ra> mMobileConfig = C08530qc.A0G(AnonymousClass123.A4b);

    @Override // kotlin.AbstractC02510Qm
    public final void A00(Intent intent, @Nullable String str, @Nullable String str2, @Nullable String str3) {
        if (this.mMobileConfig.get().A2b(MC.oculus_security_intent_logging.horizon_enabled)) {
            EventManagerImpl.EventImpl eventImplA0c = C08520qb.A0c(C08520qb.A0b(this.mEventManager), EVENT_NAME);
            eventImplA0c.A17("endpoint_name", str);
            if (str2 != null) {
                eventImplA0c.A17(KEY_SUB_ENDPOINT_NAME, str2);
            }
            if (str3 != null) {
                eventImplA0c.A17("status", str3);
            }
            if (intent != null) {
                C06470lp c06470lpA00 = C06360ld.A00(C08520qb.A0A(this.mContext), intent);
                eventImplA0c.A17("caller_identity", c06470lpA00 == null ? OculusUserAgent.nullString : c06470lpA00.toString());
                try {
                    eventImplA0c.A17("intent", C1Vb.A00(intent).A01.toString());
                } catch (JSONException e) {
                    eventImplA0c.A17("intent", e.toString());
                    eventImplA0c.A4g();
                    return;
                }
            }
            eventImplA0c.A4g();
        }
    }

    @Inject
    public OculusIntentLogger(InterfaceC04240eO interfaceC04240eO) {
        this.mEventManager = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A5R);
        this.mContext = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3Z);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
