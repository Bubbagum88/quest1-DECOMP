package X;

import java.util.List;

/* renamed from: X.0J5, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0J5 extends C0J8 {
    public final Integer A00;

    public C0J5(C0J8 c0j8, String str) {
        super(c0j8.A0A, c0j8.A0B, c0j8.A09, c0j8.A08, c0j8.A07, c0j8.A0E, c0j8.A0C, c0j8.A0D, c0j8.A0F, c0j8.A00, c0j8.A02, c0j8.A01, c0j8.A05, c0j8.A06, c0j8.A04, c0j8.A03, c0j8.A0G, c0j8.A0H);
        this.A00 = "on".equals(str) ? C1VU.A01 : "off".equals(str) ? C1VU.A0C : "on_with_spatial_support".equals(str) ? C1VU.A0N : "bandwidth_only".equals(str) ? C1VU.A0W : C1VU.A00;
    }

    public static boolean A00(C0J8 c0j8, C0J8 c0j82) {
        List<AbstractC04250Hz> list = c0j8.A0E;
        if (list.isEmpty()) {
            return false;
        }
        List<AbstractC04250Hz> list2 = c0j82.A0E;
        return !list2.isEmpty() && AbstractC04250Hz.A00(list, 0).A0J == AbstractC04250Hz.A00(list2, 0).A0J && AbstractC006402v.A00(AbstractC04250Hz.A00(list, 0).A0a, AbstractC04250Hz.A00(list2, 0).A0a);
    }
}
