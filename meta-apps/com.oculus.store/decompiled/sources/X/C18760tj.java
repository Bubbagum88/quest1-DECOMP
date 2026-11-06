package X;

import android.content.Context;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;

/* renamed from: X.0tj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C18760tj {
    public final InterfaceC16980pn A00;

    public C18760tj(Context context) {
        this.A00 = new C36021nD(new C18730tg(context));
    }

    public AnalyticsEvent A00(C1ZC c1zc, AbstractC18780tl abstractC18780tl) {
        C12060fs.A0P(c1zc, 0);
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("perf");
        if (AbstractC28181Ya.A00(new C15390ma(analyticsEvent), c1zc) == null) {
            return null;
        }
        if (abstractC18780tl != null) {
            throw AnonymousClass000.A0a("getFbEntAppId");
        }
        return analyticsEvent;
    }

    public AnalyticsEvent A01(C1ZC c1zc, AbstractC18780tl abstractC18780tl) {
        C12060fs.A0P(c1zc, 0);
        AnalyticsEvent analyticsEvent = null;
        Object objA00 = AbstractC28181Ya.A00(new C17720rI(), c1zc);
        if (objA00 != null) {
            analyticsEvent = new AnalyticsEvent("perf_utl");
            analyticsEvent.setExtra("perf_payload_json", objA00.toString());
            if (abstractC18780tl != null) {
                throw AnonymousClass000.A0a("getFbEntAppId");
            }
        }
        return analyticsEvent;
    }

    public final void A02(C1ZC c1zc) {
        AnalyticsEvent analyticsEventA01 = !AbstractC18720tf.A00(72) ? A01(c1zc, null) : A00(c1zc, null);
        if (analyticsEventA01 != null) {
            A03(analyticsEventA01);
        }
    }

    public void A03(AnalyticsEvent analyticsEvent) {
        C12060fs.A0P(analyticsEvent, 0);
        ((UnifiedTelemetryLogger) this.A00.getValue()).reportEvent(analyticsEvent, false);
    }
}
