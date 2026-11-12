package com.oculus.security.basecomponent;

import android.content.Context;
import android.content.Intent;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.logging.utils.Event;
import com.oculus.logging.utils.EventManager;
import com.oculus.ocms.net_nodi.OculusUserAgent;
import com.oculus.security.basecomponent.MC;
import javax.annotation.Nullable;
import kotlin.C01860Pp;
import kotlin.C04780kz;
import kotlin.C0F1;
import kotlin.C0NL;
import kotlin.C0Sl;
import kotlin.C0UQ;
import kotlin.C0xV;
import kotlin.C1PZ;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;
import org.json.JSONException;

@Dependencies({})
/* loaded from: classes2.dex */
public class OculusIntentLogger extends C0UQ {
    public static final String EVENT_NAME = "oculus_security_horizon_intent_logging";
    public static final String KEY_CALLER_IDENTITY = "caller_identity";
    public static final String KEY_ENDPOINT_NAME = "endpoint_name";
    public static final String KEY_INTENT = "intent";
    public static final String KEY_STATUS = "status";
    public static final String KEY_SUB_ENDPOINT_NAME = "sub_endpoint_name";
    public C0NL _UL_mInjectionContext;
    public final InterfaceC02590Uh<Context> mContext;
    public final InterfaceC02590Uh<EventManager> mEventManager;
    public final InterfaceC02590Uh<C0F1> mMobileConfig = C04780kz.A0J(C0xV.A1W);

    @Override // kotlin.C0UQ
    public final void A00(Intent intent, @Nullable String str, @Nullable String str2, @Nullable String str3) {
        if (C04780kz.A0N(this.mMobileConfig).A2e(MC.oculus_security_intent_logging.horizon_enabled)) {
            Event eventA1r = C04780kz.A0e(this.mEventManager).A1r(EVENT_NAME);
            eventA1r.A1A("endpoint_name", str);
            if (str2 != null) {
                eventA1r.A1A(KEY_SUB_ENDPOINT_NAME, str2);
            }
            if (str3 != null) {
                eventA1r.A1A("status", str3);
            }
            if (intent != null) {
                C0Sl c0SlA00 = C01860Pp.A00(C04780kz.A0B(this.mContext), intent);
                eventA1r.A1A("caller_identity", c0SlA00 == null ? OculusUserAgent.nullString : c0SlA00.toString());
                try {
                    eventA1r.A1A(KEY_INTENT, C1PZ.A00(intent).A01.toString());
                } catch (JSONException e) {
                    eventA1r.A1A(KEY_INTENT, e.toString());
                    eventA1r.A4F();
                    return;
                }
            }
            eventA1r.A4F();
        }
    }

    @Inject
    public OculusIntentLogger(InterfaceC02600Ui interfaceC02600Ui) {
        this.mEventManager = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A2s);
        this.mContext = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A0M);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }
}
