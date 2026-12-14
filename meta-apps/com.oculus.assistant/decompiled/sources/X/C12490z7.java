package X;

/* renamed from: X.0z7, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12490z7 {
    public final C0KY A00;
    public final C09800pw A01;
    public final C0z9 A02;
    public final C0z8 A03;
    public final C12480z6 A04;
    public final C09880q8 A05;
    public final C0R1[] A06;

    public final void A00(RunnableC12570zH runnableC12570zH) {
        C0R1[] c0r1Arr;
        C12480z6 c12480z6 = this.A04;
        if (c12480z6 == null || c12480z6.A02(runnableC12570zH.A03, runnableC12570zH.A01) == 0 || (c0r1Arr = c12480z6.A03) == null) {
            return;
        }
        for (int i = 0; i < c0r1Arr.length; i++) {
        }
    }

    public final boolean A01(int i, int i2) {
        C12480z6 c12480z6;
        C0z8 c0z8;
        C0z9 c0z9 = this.A02;
        return (c0z9 == null || (c12480z6 = this.A04) == null || (c0z8 = this.A03) == null || (c0z9.A02(i, 0) == 0 && c12480z6.A02(i, i2) == 0 && c0z8.A02(i, 0) == 0)) ? false : true;
    }

    /* JADX WARN: Type inference failed for: r0v0, types: [X.0z9] */
    /* JADX WARN: Type inference failed for: r0v2, types: [X.0z8] */
    public C12490z7(C0KY c0ky, C09800pw c09800pw, final C09880q8 c09880q8, final C0R1[] c0r1Arr) {
        this.A00 = c0ky;
        this.A06 = c0r1Arr;
        this.A05 = c09880q8;
        this.A01 = c09800pw;
        this.A02 = new AbstractC12520zC(c09880q8, c0r1Arr) { // from class: X.0z9
        };
        this.A04 = new C12480z6(c0ky, c09800pw, c09880q8, c0r1Arr);
        this.A03 = new AbstractC12520zC(c09880q8, c0r1Arr) { // from class: X.0z8
        };
    }

    public C12490z7() {
        this.A00 = null;
        this.A06 = null;
        this.A05 = null;
        this.A04 = null;
        this.A02 = null;
        this.A03 = null;
        this.A01 = null;
    }
}
