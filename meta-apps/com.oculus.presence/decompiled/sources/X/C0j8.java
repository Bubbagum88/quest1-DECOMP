package X;

import java.util.ArrayList;

/* renamed from: X.0j8, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0j8 extends C0KN {
    public final ArrayList A00 = AnonymousClass000.A0w(16);

    public static void A00(C0j8 c0j8, Object obj) {
        if (!c0j8.A02) {
            throw AnonymousClass000.A0Z("Expected object to be mutable");
        }
        c0j8.A00.add(obj);
    }

    public final void A04(C0KN c0kn) {
        C0PR.A01(c0kn, "subParams cannot be null!");
        if (!this.A02) {
            throw AnonymousClass000.A0Z("Expected object to be mutable");
        }
        c0kn.A02();
        A00(this, c0kn);
        c0kn.A02();
        c0kn.A00 = this;
    }
}
