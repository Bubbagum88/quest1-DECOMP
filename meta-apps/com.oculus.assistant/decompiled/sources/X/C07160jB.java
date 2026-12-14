package X;

import android.content.Context;
import android.os.Build;
import android.util.Log;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import java.util.Arrays;

/* renamed from: X.0jB, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C07160jB implements InterfaceC09000oA {
    public static C07160jB A01;
    public static final C0jC A02 = new C0jC();
    public final Context A00;

    public final void A00(C09260p0 c09260p0) {
        C0oB c0oB = C07150jA.A06;
        Context context = this.A00;
        C02940Rv.A02(context);
        if (C07150jA.A05 == null) {
            synchronized (c0oB) {
                if (C07150jA.A05 == null) {
                    C07150jA.A05 = new C07150jA(context);
                }
            }
        }
        C07150jA c07150jA = C07150jA.A05;
        if (c07150jA == null) {
            throw C0S9.A0R("Required value was null.");
        }
        AnalyticsEvent A00 = c09260p0.A00();
        A00.setExtra("apk_package_name", context.getPackageName());
        Object value = c07150jA.A04.getValue();
        C02940Rv.A03(value);
        A00.setExtra("apk_package_version_name", value);
        A00.setExtra("apk_package_version_code", c07150jA.A03.getValue());
        String str = Build.DISPLAY;
        C02940Rv.A04(str);
        A00.setExtra("device_build", str);
        A00.setExtra("process_session_id", c07150jA.A02.getValue());
        A00.setExtra("client_unix_timestamp_ms", Long.valueOf(System.currentTimeMillis()));
        A00.setExtra("client_monotonic_clock_nano", Long.valueOf(System.nanoTime()));
        UnifiedTelemetryLogger.getInstance(context).reportEvent(A00, true);
    }

    public C07160jB(Context context) {
        Class A2h = A2h();
        Object[] copyOf = Arrays.copyOf(new Object[0], 0);
        C0S9.A1A(A2h, 0, copyOf);
        String A03 = AnonymousClass002.A03("MetaCam (", A2h.getSimpleName(), ')');
        Object[] copyOf2 = Arrays.copyOf(copyOf, copyOf.length);
        Log.d(A03, C0SA.A0Q("Initializing TelemetryLogger.", Arrays.copyOf(copyOf2, copyOf2.length)));
        this.A00 = context.getApplicationContext();
    }

    @Override // X.InterfaceC09000oA
    public final Class A2h() {
        return getClass();
    }
}
