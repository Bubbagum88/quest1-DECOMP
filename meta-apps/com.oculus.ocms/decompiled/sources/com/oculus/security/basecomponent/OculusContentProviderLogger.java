package com.oculus.security.basecomponent;

import android.content.Context;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.logging.utils.Event;
import com.oculus.logging.utils.EventManager;
import com.oculus.security.basecomponent.MC;
import kotlin.C04780kz;
import kotlin.C0F1;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;
import kotlin.InterfaceC02980Yc;

@Dependencies({})
/* loaded from: classes2.dex */
public class OculusContentProviderLogger implements InterfaceC02980Yc {
    public static final String EVENT_NAME = "oculus_security_content_provider";
    public static final String KEY_CALLER_IDENTITY = "caller_identity";
    public static final String KEY_ENDPOINT_NAME = "endpoint_name";
    public static final String KEY_METHOD = "method";
    public C0NL _UL_mInjectionContext;
    public final InterfaceC02590Uh<EventManager> mEventManager;
    public final InterfaceC02590Uh<C0F1> mMobileConfig = C04780kz.A0J(C0xV.A1W);

    @Override // kotlin.InterfaceC02980Yc
    public final void A4G(Context context, String str, String str2) {
        if (C04780kz.A0N(this.mMobileConfig).A2e(MC.oculus_security_content_provider_logging.enabled)) {
            Event eventA1r = C04780kz.A0e(this.mEventManager).A1r(EVENT_NAME);
            eventA1r.A1A("endpoint_name", str);
            eventA1r.A1A("method", str2);
            eventA1r.A4F();
        }
    }

    @Override // kotlin.InterfaceC02980Yc
    public final void A4H(Context context, String str, String str2, String str3, String str4) {
        if (C04780kz.A0N(this.mMobileConfig).A2e(MC.oculus_security_content_provider_logging.enabled)) {
            Event eventA1r = C04780kz.A0e(this.mEventManager).A1r(EVENT_NAME);
            eventA1r.A1A("endpoint_name", str);
            eventA1r.A1A("caller_identity", str3);
            eventA1r.A1A("method", str2);
            eventA1r.A4F();
        }
    }

    @Inject
    public OculusContentProviderLogger(InterfaceC02600Ui interfaceC02600Ui) {
        this.mEventManager = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A2s);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }
}
