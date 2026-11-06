package X;

import java.util.ArrayList;

/* renamed from: X.17U, reason: invalid class name */
/* loaded from: classes.dex */
public final class C17U extends C17S {
    public final ArrayList<Object> A00 = AnonymousClass000.A0u(16);

    public static void A00(C17U c17u, Object obj) {
        if (!c17u.A03) {
            throw AnonymousClass000.A0Y("Expected object to be mutable");
        }
        c17u.A00.add(obj);
    }

    public final void A05(C17S c17s) {
        AbstractC16150o7.A04(c17s, "subParams cannot be null!");
        if (!this.A03) {
            throw AnonymousClass000.A0Y("Expected object to be mutable");
        }
        c17s.A02();
        A00(this, c17s);
        c17s.A02();
        c17s.A00 = this;
    }
}
