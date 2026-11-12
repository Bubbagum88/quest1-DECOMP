package X;

import java.io.IOException;
import java.util.Map;

/* renamed from: X.0P3, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0P3 implements InterfaceC07960Wt, C0PI {
    public int A00;
    public int A01;
    public long A02;
    public long A03;
    public long A04;
    public C0SU A05;
    public C0SU A06;
    public C012305n A07;
    public C0P8 A08;
    public Exception A09;
    public String A0A;
    public final C0V3 A0B;
    public final C0PA A0C;
    public final Map<String, C0P4> A0D;
    public final InterfaceC009604k A0E;
    public final Map<String, C0P5> A0F;
    public final boolean A0G;

    public C0P3(InterfaceC009604k interfaceC009604k, boolean z) {
        this.A0E = interfaceC009604k;
        this.A0G = z;
        C0P6 c0p6 = new C0P6();
        this.A0C = c0p6;
        this.A0D = AnonymousClass000.A0w();
        this.A0F = AnonymousClass000.A0w();
        this.A08 = C0P8.A0e;
        this.A0B = new C0V3();
        this.A07 = C012305n.A03;
        c0p6.A02 = this;
    }

    private boolean A00(C0P9 c0p9, String str, int i) {
        if (c0p9.A01.A00.get(i)) {
            C0PA c0pa = this.A0C;
            C0P5 c0p5 = c0p9.A00.get(i);
            c0p5.getClass();
            if (c0pa.A29(c0p5, str)) {
                return true;
            }
        }
        return false;
    }

    @Override // X.C0PI
    public final void ADC(String str) {
        C0P4 c0p4 = this.A0D.get(str);
        c0p4.getClass();
        C0P4 c0p42 = c0p4;
        c0p42.A0B = true;
        c0p42.A0C = false;
    }

    @Override // X.InterfaceC07960Wt
    public final void ADV(C0P5 c0p5, int i, long j) {
        this.A03 = i;
        this.A02 = j;
    }

    @Override // X.InterfaceC07960Wt
    public final void ADy(C0P5 c0p5, C05740Ny c05740Ny) {
        int i = c05740Ny.A02;
        if (i == 2 || i == 0) {
            this.A06 = c05740Ny.A05;
        } else if (i == 1) {
            this.A05 = c05740Ny.A05;
        }
    }

    @Override // X.InterfaceC07960Wt
    public final void AE6(Exception exc) {
        this.A09 = exc;
    }

    @Override // X.InterfaceC07960Wt
    public final void AE9(int i) {
        this.A01 = i;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:157:0x02c8 A[PHI: r1
  0x02c8: PHI (r1v4 char) = (r1v3 char), (r1v5 char) binds: [B:128:0x0281, B:150:0x02b6] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:41:0x0129  */
    @Override // X.InterfaceC07960Wt
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void AEI(X.AnonymousClass024 r44, X.C0P9 r45) {
        /*
            Method dump skipped, instructions count: 788
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0P3.AEI(X.024, X.0P9):void");
    }

    @Override // X.InterfaceC07960Wt
    public final void AFA(C05740Ny c05740Ny, IOException iOException) {
        this.A09 = iOException;
    }

    @Override // X.InterfaceC07960Wt
    public final /* synthetic */ void AFt(C01V c01v) {
    }

    @Override // X.InterfaceC07960Wt
    public final void AG4(C02u c02u, int i) {
        String str;
        if (this.A0A == null) {
            C0P6 c0p6 = (C0P6) this.A0C;
            synchronized (c0p6) {
                str = c0p6.A03;
            }
            this.A0A = str;
            this.A04 = c02u.A05;
        }
        this.A00 = i;
    }

    @Override // X.InterfaceC07960Wt
    public final /* synthetic */ void AGb(int i, boolean z) {
    }

    @Override // X.C0PI
    public final void AH4(C0P5 c0p5, String str) {
        C0P4 c0p4 = this.A0D.get(str);
        c0p4.getClass();
        c0p4.A0A = true;
    }

    @Override // X.C0PI
    public final void AH5(C0P5 c0p5, String str) {
        this.A0D.put(str, new C0P4(c0p5, this.A0G));
        this.A0F.put(str, c0p5);
    }

    @Override // X.C0PI
    public final void AH6(C0P5 c0p5, String str, boolean z) {
        C0P4 c0p4Remove = this.A0D.remove(str);
        c0p4Remove.getClass();
        C0P4 c0p4 = c0p4Remove;
        this.A0F.remove(str).getClass();
        long j = str.equals(this.A0A) ? this.A04 : -9223372036854775807L;
        int i = 11;
        if (c0p4.A01 != 11 && !z) {
            i = 15;
        }
        long j2 = c0p5.A04;
        C0P4.A06(c0p4, j2, j);
        C0P4.A05(c0p4, j2);
        C0P4.A04(c0p4, j2);
        C0P4.A03(c0p5, c0p4, i);
        this.A08 = C0P8.A00(this.A08, c0p4.A07(true));
    }

    @Override // X.InterfaceC07960Wt
    public final /* synthetic */ void AI2(C012605r c012605r) {
    }

    @Override // X.InterfaceC07960Wt
    public final void AIB(C012305n c012305n) {
        this.A07 = c012305n;
    }
}
