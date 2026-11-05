package com.oculus.remotewipe;

import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.logging.utils.EventManager;
import com.oculus.logging.utils.EventManagerImpl;
import com.oculus.logging.utils.EventManagerImpl.EventImpl;
import com.oculus.ocms.net_nodi.OculusUserAgent;
import java.io.PrintWriter;
import java.io.StringWriter;
import java.util.Locale;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08540qd;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class WipeTelemetry {
    public static final String EVENT_WIPE_FAIL = "oculus_mobile_remote_wipe_fail";
    public static final String EVENT_WIPE_REQUESTED = "oculus_mobile_remote_wipe_requested";
    public static final String EVENT_WIPE_RETRY = "oculus_mobile_remote_wipe_retry";
    public static final String EVENT_WIPE_SUCCESS = "oculus_mobile_remote_wipe_success";
    public static final String KEY_ATTEMPT_NUM = "attempt_num";
    public static final String KEY_EXCEPTION_MESSAGE = "exception_message";
    public static final String KEY_INFO = "info";
    public static final String KEY_REQUESTER = "requester";
    public static final String TELEMETRY_PREFIX = "oculus_mobile_remote_wipe_";
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<EventManager> mEventManager;

    public final void A02(WipeRequester wipeRequester, @Nullable String str, String str2) {
        String string = wipeRequester == null ? OculusUserAgent.nullString : wipeRequester.toString();
        Locale locale = Locale.US;
        Object[] objArrA1a = C08540qd.A1a();
        AnonymousClass000.A1I(objArrA1a, str2, string);
        objArrA1a[2] = "No";
        C0Qr.A0D(str, String.format(locale, "RemoteWipe failed: %s. %s, Scheduled retry: %s.", objArrA1a));
        A00(wipeRequester, null, EVENT_WIPE_FAIL, str2);
    }

    private void A00(WipeRequester wipeRequester, @Nullable Exception exc, String str, @Nullable String str2) {
        EventManagerImpl.EventImpl eventImpl = ((EventManagerImpl) C08520qb.A0b(this.mEventManager)).new EventImpl(str, null, true);
        eventImpl.A17(KEY_REQUESTER, wipeRequester == null ? OculusUserAgent.nullString : wipeRequester.mSource.name());
        if (wipeRequester != null) {
            eventImpl.A15(KEY_ATTEMPT_NUM, wipeRequester.mAttemptNum);
        }
        if (str2 != null) {
            eventImpl.A17("info", str2);
        }
        if (exc != null) {
            StringWriter stringWriter = new StringWriter();
            exc.printStackTrace(new PrintWriter(stringWriter));
            eventImpl.A17("exception_message", stringWriter.toString());
        }
        eventImpl.A4g();
    }

    public final void A01(WipeRequester wipeRequester, @Nullable Exception exc, String str, @Nullable String str2) {
        String string = wipeRequester == null ? OculusUserAgent.nullString : wipeRequester.toString();
        Locale locale = Locale.US;
        Object[] objArrA1a = C08540qd.A1a();
        AnonymousClass000.A1I(objArrA1a, str2, string);
        objArrA1a[2] = "Yes";
        String str3 = String.format(locale, "RemoteWipe failed: %s. %s, Scheduled retry: %s.", objArrA1a);
        if (exc != null) {
            C0Qr.A0H(str, str3, exc);
        } else {
            C0Qr.A0D(str, str3);
        }
        A00(wipeRequester, exc, EVENT_WIPE_RETRY, str2);
    }

    @Inject
    public WipeTelemetry(InterfaceC04240eO interfaceC04240eO) {
        this.mEventManager = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A5R);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
