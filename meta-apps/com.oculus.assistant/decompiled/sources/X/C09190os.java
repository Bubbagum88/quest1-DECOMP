package X;

import android.os.Build;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;

/* renamed from: X.0os, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C09190os {
    public static C09190os A04;
    public static UnifiedTelemetryLogger A05;
    public C04330bD A00;
    public final C05310dj A02 = new C05310dj();
    public final C05030d8 A03 = new C05030d8();
    public final C0ED A01 = new C0ED(C0S9.A06().getApplicationContext(), new Object() { // from class: X.0Pc
    }, new C0EI() { // from class: X.0pu
    }, this.A03, new C0Fm() { // from class: X.0pt
    }, this.A02, new C05430dx());

    public final void A04(C01970Eu c01970Eu) {
        int i;
        C0MO A052 = c01970Eu.A05();
        String A06 = c01970Eu.A06();
        if (A06 == null) {
            A06 = "Unknown";
        }
        C02940Rv.A03(A052);
        if (this.A03.A02.A5r(A052, A06).A00) {
            C0LX.A0D(A06, "AssistantAnalyticsManager", "Sanitize and abort event: %s");
            return;
        }
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(c01970Eu.A07(), c01970Eu.A06());
        int i2 = A052.A00;
        while (i < i2) {
            Object A0C = A052.A0C(i);
            if (A052.A0C(i) instanceof Float) {
                C02940Rv.A09(A0C, "null cannot be cast to non-null type kotlin.Float");
                A0C = Double.valueOf(((Float) A0C).floatValue());
            } else {
                i = A052.A0C(i) == null ? i + 1 : 0;
            }
            analyticsEvent.setExtra(A052.A0D(i), A0C);
        }
        C09300p4.A00().reportEvent(analyticsEvent, false);
    }

    public static C09190os A00() {
        C09190os c09190os = A04;
        if (c09190os != null) {
            return c09190os;
        }
        C09190os c09190os2 = new C09190os();
        A04 = c09190os2;
        return c09190os2;
    }

    public final C01970Eu A03(String str, String str2) {
        C02940Rv.A08(str, str2);
        C01970Eu A00 = C0ED.A00(this.A01, EnumC02000Ex.CLIENT_EVENT, str, str2);
        C02940Rv.A03(A00);
        if (A00.A09()) {
            A00.A04("app_version", C05310dj.A00);
            A00.A03(Integer.valueOf(C05310dj.A01), "build_num");
            A00.A04("device_fingerprint", Build.DISPLAY);
            A00.A04("device_type", Build.HARDWARE);
        }
        return A00;
    }
}
