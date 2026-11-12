package X;

/* renamed from: X.2UX, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2UX {
    public static int A03(int i) {
        return C2UI.A00(i << 3);
    }

    public static void A04(C2UI c2ui, int i) {
        c2ui.A05((i << 3) | 2);
    }

    public static void A05(C2UI c2ui, int i, int i2) {
        c2ui.A05((i << 3) | 5);
        c2ui.A04(i2);
    }

    public static void A06(C2UI c2ui, int i, long j) {
        c2ui.A05((i << 3) | 1);
        c2ui.A08(j);
    }

    public static void A07(C2UI c2ui, int i, long j) {
        c2ui.A05(i << 3);
        c2ui.A09(j);
    }
}
