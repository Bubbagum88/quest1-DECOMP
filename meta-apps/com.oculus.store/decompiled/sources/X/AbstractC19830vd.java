package X;

import android.os.Trace;

/* renamed from: X.0vd, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC19830vd {
    public static final void A00(String str, int i) {
        Trace.beginAsyncSection(str, i);
    }

    public static final void A01(String str, int i) {
        Trace.endAsyncSection(str, i);
    }

    public static final boolean A02() {
        return Trace.isEnabled();
    }
}
