package X;

import android.os.Trace;

/* renamed from: X.0dg, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05720dg {
    public static void A01(String str, String str2, String str3) {
        String A0H = C000200j.A0H(str, str2, str3);
        if (A0H.length() > 127 && str2 != null) {
            A0H = C000200j.A0H(str, str2.substring(0, (127 - str.length()) - str3.length()), str3);
        }
        Trace.beginSection(A0H);
    }

    public static void A00() {
        Trace.endSection();
    }
}
