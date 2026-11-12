package X;

import androidx.media3.common.util.Util;
import java.io.IOException;
import java.util.ArrayList;

/* renamed from: X.0Kq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04910Kq implements C0MI, C0KX<C04950Ku> {
    public int A00;
    public boolean A01;
    public byte[] A02;
    public final long A03;
    public final C0SU A04;
    public final C05700Nu A05;
    public final C05030Lc A06;
    public final InterfaceC04590Jk A07;
    public final C0KV A08;
    public final C0D4 A09;
    public final C0CP A0A;
    public final C0CB A0B;
    public final ArrayList<C04940Kt> A0C;

    public C04910Kq(C0SU c0su, C0D4 c0d4, C0CP c0cp, C0CB c0cb, C05700Nu c05700Nu, InterfaceC04590Jk interfaceC04590Jk, InterfaceExecutorC04880Kn interfaceExecutorC04880Kn, long j) {
        this.A0A = c0cp;
        this.A09 = c0d4;
        this.A0B = c0cb;
        this.A04 = c0su;
        this.A03 = j;
        this.A07 = interfaceC04590Jk;
        this.A05 = c05700Nu;
        C05030Lc c05030Lc = C05030Lc.A03;
        this.A06 = new C05030Lc(new C0MG("", c0su));
        this.A0C = AnonymousClass000.A0t();
        this.A08 = interfaceExecutorC04880Kn != null ? new C0KV(interfaceExecutorC04880Kn) : new C0KV("SingleSampleMediaPeriod");
    }

    @Override // X.C0MI, X.InterfaceC04560Jh
    public final boolean A2z(C0MJ c0mj) {
        if (this.A01) {
            return false;
        }
        C0KV c0kv = this.A08;
        if (c0kv.A00 != null || c0kv.A01 != null) {
            return false;
        }
        C0CR c0crA3H = this.A09.A3H();
        C0CB c0cb = this.A0B;
        if (c0cb != null) {
            c0crA3H.A1x(c0cb);
        }
        C0CP c0cp = this.A0A;
        C04950Ku c04950Ku = new C04950Ku(c0crA3H, c0cp);
        long jA00 = c0kv.A00(this, c04950Ku, this.A07.A8M(1));
        C05700Nu c05700Nu = this.A05;
        c05700Nu.A06(new C05750Nz(new C0H9(c0cp, c04950Ku.A01, jA00), new C05740Ny(this.A04, null, 1, -1, 0, 0L, Util.A0E(this.A03)), c05700Nu, 0));
        return true;
    }

    @Override // X.C0MI
    public final void A40(long j, boolean z) {
    }

    @Override // X.C0MI
    public final long A5P(C04V c04v, long j) {
        return j;
    }

    @Override // X.InterfaceC04560Jh
    public final long A5s(long j) {
        return this.A01 ? Long.MIN_VALUE : 0L;
    }

    @Override // X.C0MI, X.InterfaceC04560Jh
    public final long A5u() {
        return this.A01 ? Long.MIN_VALUE : 0L;
    }

    @Override // X.C0MI, X.InterfaceC04560Jh
    public final long A8T() {
        return (this.A01 || this.A08.A00 != null) ? Long.MIN_VALUE : 0L;
    }

    @Override // X.C0MI
    public final C05030Lc AAC() {
        return this.A06;
    }

    @Override // X.C0MI, X.InterfaceC04560Jh
    public final boolean ABg() {
        return AnonymousClass000.A1V(this.A08.A00);
    }

    @Override // X.C0MI
    public final void ACc() {
    }

    @Override // X.C0KX
    public final /* bridge */ /* synthetic */ void AF7(InterfaceC04790Ke interfaceC04790Ke, long j, long j2, boolean z) {
        C04950Ku c04950Ku = (C04950Ku) interfaceC04790Ke;
        C04900Kp c04900Kp = c04950Ku.A03;
        long j3 = c04950Ku.A01;
        this.A05.A03(null, new C0H9(c04900Kp.A01, c04950Ku.A02, c04900Kp.A02, j3, j, j2), null, 1, -1, 0, 0L, this.A03);
    }

    @Override // X.C0KX
    public final /* bridge */ /* synthetic */ void AF8(InterfaceC04790Ke interfaceC04790Ke, long j, long j2) {
        C04950Ku c04950Ku = (C04950Ku) interfaceC04790Ke;
        C04900Kp c04900Kp = c04950Ku.A03;
        this.A00 = (int) c04900Kp.A00;
        byte[] bArr = c04950Ku.A00;
        bArr.getClass();
        this.A02 = bArr;
        this.A01 = true;
        long j3 = c04950Ku.A01;
        this.A05.A04(this.A04, new C0H9(c04900Kp.A01, c04950Ku.A02, c04900Kp.A02, j3, j, j2), null, 1, -1, 0, 0L, this.A03);
    }

    @Override // X.C0KX
    public final /* bridge */ /* synthetic */ C04760Kb AF9(InterfaceC04790Ke interfaceC04790Ke, IOException iOException, int i, long j, long j2) {
        C04760Kb c04760Kb;
        C04950Ku c04950Ku = (C04950Ku) interfaceC04790Ke;
        C04900Kp c04900Kp = c04950Ku.A03;
        C0H9 c0h9 = new C0H9(c04900Kp.A01, c04950Ku.A02, c04900Kp.A02, c04950Ku.A01, j, j2);
        C0SU c0su = this.A04;
        long j3 = this.A03;
        C05740Ny c05740Ny = new C05740Ny(c0su, null, 1, -1, 0, 0L, Util.A0E(j3));
        InterfaceC04590Jk interfaceC04590Jk = this.A07;
        long jA9I = interfaceC04590Jk.A9I(new C04610Jm(c0h9, c05740Ny, iOException, i));
        if (jA9I == -9223372036854775807L || i >= interfaceC04590Jk.A8M(1)) {
            AbstractC06100Pi.A06("SingleSampleMediaPeriod", "Loading failed, treating as end-of-stream.", iOException);
            this.A01 = true;
            c04760Kb = C0KV.A03;
        } else {
            c04760Kb = new C04760Kb(0, jA9I);
        }
        this.A05.A01(c0su, c0h9, iOException, null, 1, -1, 0, 0L, j3, !(c04760Kb.A00 == 0));
        return c04760Kb;
    }

    @Override // X.C0KX
    public final /* synthetic */ void AFB(InterfaceC04790Ke interfaceC04790Ke, int i, long j, long j2) {
    }

    @Override // X.C0MI
    public final void AIo(C0K9 c0k9, long j) {
        c0k9.AGA(this);
    }

    @Override // X.C0MI
    public final long AJd() {
        return -9223372036854775807L;
    }

    @Override // X.C0MI, X.InterfaceC04560Jh
    public final void AJq(long j) {
    }

    @Override // X.C0MI
    public final long ALK(long j) {
        int i = 0;
        while (true) {
            ArrayList<C04940Kt> arrayList = this.A0C;
            if (i >= arrayList.size()) {
                return j;
            }
            C04940Kt c04940Kt = arrayList.get(i);
            if (c04940Kt.A00 == 2) {
                c04940Kt.A00 = 1;
            }
            i++;
        }
    }

    @Override // X.C0MI
    public final long ALM(C05K[] c05kArr, C0JN[] c0jnArr, boolean[] zArr, boolean[] zArr2, long j) {
        for (int i = 0; i < c0jnArr.length; i++) {
            C05K c05k = c05kArr[i];
            if (c05k != null && (c0jnArr[i] == null || !zArr[i])) {
                this.A0C.remove(c05k);
                c05kArr[i] = null;
            }
            if (c05kArr[i] == null && c0jnArr[i] != null) {
                C04940Kt c04940Kt = new C04940Kt(this);
                this.A0C.add(c04940Kt);
                c05kArr[i] = c04940Kt;
                zArr2[i] = true;
            }
        }
        return j;
    }
}
