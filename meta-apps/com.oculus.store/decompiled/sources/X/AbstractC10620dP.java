package X;

import android.os.Bundle;
import android.text.Spanned;

/* renamed from: X.0dP, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC10620dP {
    public static final String A03 = Integer.toString(0, 36);
    public static final String A00 = Integer.toString(1, 36);
    public static final String A01 = Integer.toString(2, 36);
    public static final String A04 = Integer.toString(3, 36);
    public static final String A02 = Integer.toString(4, 36);

    public static Bundle A00(Bundle bundle, Spanned spanned, Object obj, int i) {
        Bundle bundleA0J = AnonymousClass000.A0J();
        bundleA0J.putInt(A03, spanned.getSpanStart(obj));
        bundleA0J.putInt(A00, spanned.getSpanEnd(obj));
        bundleA0J.putInt(A01, spanned.getSpanFlags(obj));
        bundleA0J.putInt(A04, i);
        if (bundle != null) {
            bundleA0J.putBundle(A02, bundle);
        }
        return bundleA0J;
    }
}
