package X;

import android.transition.Transition;

/* renamed from: X.0SZ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0SZ extends C01030Ap {
    public final Object A00;
    public final Object A01;

    public static C0SK A00(C0SZ c0sz, Object obj) {
        if (obj == null) {
            return null;
        }
        C0SK c0sk = C0BZ.A00;
        boolean z = obj instanceof Transition;
        if (z) {
            return c0sk;
        }
        C0SK c0sk2 = C0BZ.A01;
        if (c0sk2 != null && z) {
            return c0sk2;
        }
        StringBuilder A0f = AnonymousClass000.A0f(obj, "Transition ");
        A0f.append(" for fragment ");
        A0f.append((Object) null);
        throw AnonymousClass000.A0E(AnonymousClass000.A0P(" is not a valid framework Transition or AndroidX Transition", A0f));
    }
}
