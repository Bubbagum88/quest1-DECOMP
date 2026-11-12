package X;

import android.os.Trace;

/* renamed from: X.09W, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C09W {
    public static void A00() {
        if (C0CS.A01) {
            Trace.endSection();
        }
    }

    public static void A01(String str) {
        if (C0CS.A01) {
            Trace.beginSection(str);
        }
    }
}
