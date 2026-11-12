package X;

/* renamed from: X.0Xn, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C08150Xn {
    public int A00;
    public String A01;
    public final int A02;
    public final int A03;
    public final String A04;

    public C08150Xn(int i, int i2, int i3) {
        this.A04 = i != Integer.MIN_VALUE ? AbstractC10410d4.A0D("/", i) : "";
        this.A02 = i2;
        this.A03 = i3;
        this.A00 = AbstractC48602Uo.MUTABLE_FLAG_MASK;
        this.A01 = "";
    }

    public static C0M7 A00(InterfaceC08890aI interfaceC08890aI, C08150Xn c08150Xn) {
        A02(c08150Xn);
        return interfaceC08890aI.ANT(c08150Xn.A00, 1);
    }

    public static String A01(C08150Xn c08150Xn) {
        c08150Xn.A03();
        A02(c08150Xn);
        return c08150Xn.A01;
    }

    public static void A02(C08150Xn c08150Xn) {
        if (c08150Xn.A00 == Integer.MIN_VALUE) {
            throw AnonymousClass000.A0Y("generateNewId() must be called before retrieving ids.");
        }
    }

    public final void A03() {
        int i = this.A00;
        int i2 = i == Integer.MIN_VALUE ? this.A02 : i + this.A03;
        this.A00 = i2;
        this.A01 = AbstractC10410d4.A0C(this.A04, i2);
    }
}
