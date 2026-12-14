package com.oculus.presence.logging;

import X.C00170Hu;
import X.C0Pu;
import android.util.Log;

/* loaded from: classes.dex */
public final class ALog {
    public static final String TAG = "PresenceAPK";
    public static final C0Pu sProvider = new C0Pu() { // from class: com.oculus.presence.logging.ALog.1
        @Override // X.C0Pu
        public final void A1n(Class cls, String str, Throwable th, Object... objArr) {
            ALog.A00(cls, str, th, objArr);
        }

        @Override // X.C0Pu
        public final void A1k(Class cls, String str, Object... objArr) {
            ALog.A01(cls, str, objArr);
        }

        @Override // X.C0Pu
        public final void A6v(Class cls, String str, Object... objArr) {
            ALog.A02(cls, str, objArr);
        }
    };

    public static void A00(Class cls, String str, Throwable th, Object... objArr) {
        String A0B = C00170Hu.A0B("PresenceAPK(", cls.getSimpleName(), ")");
        String format = String.format(str, objArr);
        Log.e(A0B, format, th);
        try {
            TelemetryUtils.logError(A0B, format);
        } catch (Exception unused) {
        }
    }

    public static void A01(Class cls, String str, Object... objArr) {
        String A0B = C00170Hu.A0B("PresenceAPK(", cls.getSimpleName(), ")");
        String format = String.format(str, objArr);
        Log.e(A0B, format);
        try {
            TelemetryUtils.logError(A0B, format);
        } catch (Exception unused) {
        }
    }

    public static void A02(Class cls, String str, Object... objArr) {
        Log.w(C00170Hu.A0B("PresenceAPK(", cls.getSimpleName(), ")"), String.format(str, objArr));
    }
}
