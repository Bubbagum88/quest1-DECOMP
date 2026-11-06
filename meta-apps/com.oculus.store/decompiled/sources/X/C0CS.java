package X;

import java.util.HashSet;

/* renamed from: X.0CS, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0CS {
    public static String A00 = "goog.exo.core";
    public static boolean A01 = true;
    public static final HashSet<String> A02 = AnonymousClass000.A0x();

    public static synchronized void A00(String str) {
        if (A02.add(str)) {
            A00 = AbstractC10410d4.A0O(A00, ", ", str);
        }
    }
}
