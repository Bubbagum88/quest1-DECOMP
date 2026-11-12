package X;

import java.io.IOException;

/* renamed from: X.0NY, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0NY implements C0MI, C0K9 {
    public long A00 = -9223372036854775807L;
    public C0K9 A01;
    public C0MI A02;
    public InterfaceC05550Ne A03;
    public final long A04;
    public final C0PM A05;
    public final C01E A06;

    public C0NY(C0PM c0pm, C01E c01e, long j) {
        this.A05 = c0pm;
        this.A06 = c01e;
        this.A04 = j;
    }

    public final void A00(C0PM c0pm) {
        long j = this.A04;
        long j2 = this.A00;
        if (j2 == -9223372036854775807L) {
            j2 = j;
        }
        InterfaceC05550Ne interfaceC05550Ne = this.A03;
        interfaceC05550Ne.getClass();
        C0MI c0miA3Q = interfaceC05550Ne.A3Q(c0pm, this.A06, j2);
        this.A02 = c0miA3Q;
        if (this.A01 != null) {
            c0miA3Q.AIo(this, j2);
        }
    }

    @Override // X.C0MI, X.InterfaceC04560Jh
    public final boolean A2z(C0MJ c0mj) {
        C0MI c0mi = this.A02;
        return c0mi != null && c0mi.A2z(c0mj);
    }

    @Override // X.C0MI
    public final void A40(long j, boolean z) {
        this.A02.A40(j, z);
    }

    @Override // X.C0MI
    public final long A5P(C04V c04v, long j) {
        return this.A02.A5P(c04v, j);
    }

    @Override // X.InterfaceC04560Jh
    public final long A5s(long j) {
        C0MI c0mi = this.A02;
        if (c0mi == null) {
            return 0L;
        }
        return c0mi.A5s(j);
    }

    @Override // X.C0MI, X.InterfaceC04560Jh
    public final long A5u() {
        return this.A02.A5u();
    }

    @Override // X.C0MI, X.InterfaceC04560Jh
    public final long A8T() {
        return this.A02.A8T();
    }

    @Override // X.C0MI
    public final C05030Lc AAC() {
        return this.A02.AAC();
    }

    @Override // X.C0MI, X.InterfaceC04560Jh
    public final boolean ABg() {
        C0MI c0mi = this.A02;
        return c0mi != null && c0mi.ABg();
    }

    @Override // X.C0MI
    public final void ACc() throws IOException {
        try {
            C0MI c0mi = this.A02;
            if (c0mi != null) {
                c0mi.ACc();
                return;
            }
            InterfaceC05550Ne interfaceC05550Ne = this.A03;
            if (interfaceC05550Ne != null) {
                interfaceC05550Ne.ACd();
            }
        } catch (IOException e) {
            throw e;
        }
    }

    @Override // X.InterfaceC04620Jn
    public final /* bridge */ /* synthetic */ void ADo(InterfaceC04560Jh interfaceC04560Jh) {
        this.A01.ADo(this);
    }

    @Override // X.C0K9
    public final void AGA(C0MI c0mi) {
        this.A01.AGA(this);
    }

    @Override // X.C0MI
    public final void AIo(C0K9 c0k9, long j) {
        this.A01 = c0k9;
        C0MI c0mi = this.A02;
        if (c0mi != null) {
            long j2 = this.A04;
            long j3 = this.A00;
            if (j3 == -9223372036854775807L) {
                j3 = j2;
            }
            c0mi.AIo(this, j3);
        }
    }

    @Override // X.C0MI
    public final long AJd() {
        return this.A02.AJd();
    }

    @Override // X.C0MI, X.InterfaceC04560Jh
    public final void AJq(long j) {
        this.A02.AJq(j);
    }

    @Override // X.C0MI
    public final long ALK(long j) {
        return this.A02.ALK(j);
    }

    @Override // X.C0MI
    public final long ALM(C05K[] c05kArr, C0JN[] c0jnArr, boolean[] zArr, boolean[] zArr2, long j) {
        long j2 = this.A00;
        if (j2 == -9223372036854775807L || j != this.A04) {
            j2 = j;
        }
        this.A00 = -9223372036854775807L;
        return this.A02.ALM(c05kArr, c0jnArr, zArr, zArr2, j2);
    }
}
