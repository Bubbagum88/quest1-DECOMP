package X;

import java.util.Arrays;

/* renamed from: X.00J, reason: invalid class name */
/* loaded from: classes.dex */
public final class C00J {
    public int A00;
    public int A01;
    public int A02;
    public long A03;
    public long A04;
    public long A05;
    public long A06;
    public Long A07;
    public int A08;
    public final C1Hd<Long> A09 = new C16310oR(35);
    public final C01F[] A0A = new C01F[32];
    public volatile AnonymousClass011 A0B = new AnonymousClass011(new C0HZ(0, 0, 0, 0, 0, 0, 0, false), null);

    public static final void A00(C00J c00j) {
        Long l = c00j.A07;
        c00j.A0B = new AnonymousClass011(new C0HZ(c00j.A02, c00j.A08, c00j.A06, 0L, c00j.A03, c00j.A04, c00j.A05, AnonymousClass000.A1V(l)), l);
    }

    public final void A01() {
        boolean zA1V = AnonymousClass000.A1V(this.A07);
        this.A07 = null;
        Arrays.fill(this.A0A, 0, 32, (Object) null);
        this.A00 = 0;
        this.A01 = 0;
        this.A02 = 0;
        this.A06 = 0L;
        if (zA1V) {
            this.A08++;
            this.A05 = this.A04;
            this.A04 = this.A03;
            this.A03 = -1L;
        }
        A00(this);
    }
}
