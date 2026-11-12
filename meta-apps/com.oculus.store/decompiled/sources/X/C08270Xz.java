package X;

import java.util.Arrays;

/* renamed from: X.0Xz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C08270Xz implements InterfaceC08340Yg {
    public static final byte[] A0N = {73, 68, 51};
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public int A04;
    public int A05;
    public int A06;
    public long A07;
    public long A08;
    public long A09;
    public C0M7 A0A;
    public C0M7 A0B;
    public C0M7 A0C;
    public String A0D;
    public boolean A0E;
    public boolean A0F;
    public boolean A0G;
    public final int A0H;
    public final C0YE A0I = new C0YE(new byte[7]);
    public final C08430Yp A0J;
    public final String A0K;
    public final String A0L;
    public final boolean A0M;

    public C08270Xz(String str, String str2, int i, boolean z) {
        char[] cArr = C08430Yp.A04;
        this.A0J = new C08430Yp(Arrays.copyOf(A0N, 10));
        this.A03 = -1;
        this.A02 = -1;
        this.A08 = -9223372036854775807L;
        this.A09 = -9223372036854775807L;
        this.A0M = z;
        this.A0L = str;
        this.A0H = i;
        this.A0K = str2;
        this.A06 = 0;
        this.A00 = 0;
        this.A04 = 256;
    }

    /* JADX WARN: Removed duplicated region for block: B:137:0x0257 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:153:0x01f0 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:61:0x01da  */
    /* JADX WARN: Removed duplicated region for block: B:84:0x0225  */
    @Override // X.InterfaceC08340Yg
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A2s(X.C08430Yp r22) {
        /*
            Method dump skipped, instructions count: 677
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C08270Xz.A2s(X.0Yp):void");
    }

    @Override // X.InterfaceC08340Yg
    public final void A3Y(InterfaceC08890aI interfaceC08890aI, C08150Xn c08150Xn) {
        this.A0D = C08150Xn.A01(c08150Xn);
        C0M7 c0m7A00 = C08150Xn.A00(interfaceC08890aI, c08150Xn);
        this.A0C = c0m7A00;
        this.A0A = c0m7A00;
        if (!this.A0M) {
            this.A0B = new C0NN();
            return;
        }
        c08150Xn.A03();
        C08150Xn.A02(c08150Xn);
        C0M7 c0m7ANT = interfaceC08890aI.ANT(c08150Xn.A00, 5);
        this.A0B = c0m7ANT;
        C06750Sa c06750SaA00 = C06750Sa.A00();
        C08150Xn.A02(c08150Xn);
        c06750SaA00.A0W = c08150Xn.A01;
        c06750SaA00.A04(this.A0K);
        c0m7ANT.A57(C06750Sa.A01(c06750SaA00, "application/id3"));
    }

    @Override // X.InterfaceC08340Yg
    public final void AIT(boolean z) {
    }

    @Override // X.InterfaceC08340Yg
    public final void AIU(long j, int i) {
        this.A09 = j;
    }

    @Override // X.InterfaceC08340Yg
    public final void ALG() {
        this.A09 = -9223372036854775807L;
        this.A0E = false;
        this.A06 = 0;
        this.A00 = 0;
        this.A04 = 256;
    }
}
