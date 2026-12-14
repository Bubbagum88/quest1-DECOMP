package X;

import android.transition.Transition;

/* renamed from: X.0Rw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02950Rw extends C0A5 {
    public final Object A00;
    public final Object A01;

    public static C0QP A00(C02950Rw c02950Rw, Object obj) {
        if (obj == null) {
            return null;
        }
        C0QP c0qp = C0Am.A00;
        boolean z = obj instanceof Transition;
        if (z) {
            return c0qp;
        }
        C0QP c0qp2 = C0Am.A01;
        if (c0qp2 != null && z) {
            return c0qp2;
        }
        StringBuilder A0M = AnonymousClass000.A0M(obj, "Transition ");
        A0M.append(" for fragment ");
        A0M.append((Object) null);
        throw AnonymousClass000.A09(AnonymousClass000.A0G(" is not a valid framework Transition or AndroidX Transition", A0M));
    }
}
