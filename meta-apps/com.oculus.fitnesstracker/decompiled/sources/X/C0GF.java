package X;

import android.util.Log;
import com.facebook.acra.constants.ErrorReportingConstants;

/* renamed from: X.0GF, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0GF {
    public static C0GG A00 = new C0GG() { // from class: X.0Rv
        public int A00 = 5;

        @Override // X.C0GG
        public final void A2C(String str, String str2) {
            Log.println(6, C000200j.A0H(ErrorReportingConstants.PREV_APP_VERSION_UNKNOWN, ":", str), str2);
        }

        @Override // X.C0GG
        public final void A2D(String str, String str2, Throwable th) {
            A00(str, str2, th, 6);
        }

        @Override // X.C0GG
        public final void A8X(String str, String str2) {
            Log.println(5, C000200j.A0H(ErrorReportingConstants.PREV_APP_VERSION_UNKNOWN, ":", str), str2);
        }

        @Override // X.C0GG
        public final void A8Y(String str, String str2, Throwable th) {
            A00(str, str2, th, 5);
        }

        @Override // X.C0GG
        public final void A8d(String str, String str2) {
            Log.println(6, C000200j.A0H(ErrorReportingConstants.PREV_APP_VERSION_UNKNOWN, ":", str), str2);
        }

        @Override // X.C0GG
        public final void A8e(String str, String str2, Throwable th) {
            A00(str, str2, th, 6);
        }

        private void A00(String str, String str2, Throwable th, int i) {
            Log.println(i, C000200j.A0H(ErrorReportingConstants.PREV_APP_VERSION_UNKNOWN, ":", str), C000200j.A0F(str2, th == null ? "" : Log.getStackTraceString(th), '\n'));
        }

        @Override // X.C0GG
        public final int A3K() {
            return this.A00;
        }

        @Override // X.C0GG
        public final boolean A4j(int i) {
            return this.A00 <= i;
        }

        @Override // X.C0GG
        public final void A7f(int i) {
            this.A00 = i;
        }
    };

    public static void A03(Class cls, String str, Throwable th, Object... objArr) {
        C0GG c0gg = A00;
        if (c0gg.A4j(5)) {
            c0gg.A8Y(cls.getSimpleName(), String.format(null, str, objArr), th);
        }
    }

    public static IllegalStateException A00(String str, int i, int i2, int i3) {
        StringBuilder sb = new StringBuilder(str);
        sb.append(i);
        sb.append(" - Tag: ");
        sb.append(i2);
        sb.append(" - Index: ");
        sb.append(i3);
        String obj = sb.toString();
        A05("SurfaceMountingManager", obj);
        return new IllegalStateException(obj);
    }

    public static void A01(Class cls, String str) {
        C0GG c0gg = A00;
        if (C0GG.A00(c0gg)) {
            c0gg.A2C(cls.getSimpleName(), str);
        }
    }

    public static void A02(Class cls, String str, Throwable th) {
        C0GG c0gg = A00;
        if (C0GG.A00(c0gg)) {
            c0gg.A2D(cls.getSimpleName(), str, th);
        }
    }

    public static void A04(Class cls, String str, Object... objArr) {
        C0GG c0gg = A00;
        if (c0gg.A4j(5)) {
            c0gg.A8X(cls.getSimpleName(), String.format(null, str, objArr));
        }
    }

    public static void A05(String str, String str2) {
        C0GG c0gg = A00;
        if (C0GG.A00(c0gg)) {
            c0gg.A2C(str, str2);
        }
    }

    public static void A06(String str, String str2) {
        C0GG c0gg = A00;
        if (c0gg.A4j(5)) {
            c0gg.A8X(str, str2);
        }
    }

    public static void A07(String str, String str2, Throwable th) {
        C0GG c0gg = A00;
        if (C0GG.A00(c0gg)) {
            c0gg.A2D(str, str2, th);
        }
    }

    public static void A08(String str, String str2, Object... objArr) {
        C0GG c0gg = A00;
        if (C0GG.A00(c0gg)) {
            c0gg.A2C(str, String.format(null, str2, objArr));
        }
    }

    public static void A09(String str, String str2, Object... objArr) {
        C0GG c0gg = A00;
        if (c0gg.A4j(5)) {
            c0gg.A8X(str, String.format(null, str2, objArr));
        }
    }

    public static void A0A(String str, String str2, Object... objArr) {
        C0GG c0gg = A00;
        if (C0GG.A00(c0gg)) {
            c0gg.A8d(str, String.format(null, str2, objArr));
        }
    }

    public static void A0B(String str, Throwable th) {
        C0GG c0gg = A00;
        if (c0gg.A4j(5)) {
            c0gg.A8Y("ReactNative", str, th);
        }
    }
}
