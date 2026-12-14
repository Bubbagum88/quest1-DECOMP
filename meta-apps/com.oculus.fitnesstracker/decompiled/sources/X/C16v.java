package X;

import android.util.Log;

/* renamed from: X.16v, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C16v {
    public static C16v A00;

    public final void A03(String tag, String message, Throwable... throwables) {
        if (throwables.length >= 1) {
            Log.e(tag, message, throwables[0]);
        } else {
            Log.e(tag, message);
        }
    }

    public final void A04(String tag, String message, Throwable... throwables) {
        if (throwables.length >= 1) {
            Log.w(tag, message, throwables[0]);
        } else {
            Log.w(tag, message);
        }
    }

    public static synchronized C16v A00() {
        C16v c16v;
        synchronized (C16v.class) {
            c16v = A00;
            if (c16v == null) {
                c16v = new C16v();
                A00 = c16v;
            }
        }
        return c16v;
    }

    public static String A01(String tag) {
        int length = tag.length();
        StringBuilder sb = new StringBuilder(23);
        sb.append("WM-");
        if (length >= 20) {
            tag = tag.substring(0, 20);
        }
        return AnonymousClass000.A0P(tag, sb);
    }

    public static void A02(C16v c16v, String str, String str2, Throwable th) {
        c16v.A03(str, str2, th);
    }
}
