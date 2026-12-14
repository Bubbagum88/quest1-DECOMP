package X;

import java.util.ArrayList;

/* renamed from: X.0Rp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03350Rp extends AbstractC01700Gt {
    public final ArrayList A00 = AnonymousClass001.A0Q(16);

    public static void A00(C03350Rp c03350Rp, Object obj) {
        if (!c03350Rp.A02) {
            throw AnonymousClass000.A0G("Expected object to be mutable");
        }
        c03350Rp.A00.add(obj);
    }

    public final void A03(AbstractC01700Gt abstractC01700Gt) {
        C01860Id.A03(abstractC01700Gt, "subParams cannot be null!");
        if (!this.A02) {
            throw AnonymousClass000.A0G("Expected object to be mutable");
        }
        abstractC01700Gt.A01();
        A00(this, abstractC01700Gt);
        abstractC01700Gt.A01();
        abstractC01700Gt.A00 = this;
    }
}
