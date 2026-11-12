package X;

import androidx.media3.common.util.Util;
import java.io.IOException;

/* renamed from: X.0Jw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04710Jw implements C05K {
    public C04700Jv A00;
    public int A01;
    public boolean A03;
    public boolean A04;
    public long[] A05;
    public final C0SU A06;
    public final C04720Jx A07 = new C04720Jx();
    public long A02 = -9223372036854775807L;

    public C04710Jw(C0SU c0su, C04700Jv c04700Jv, boolean z) {
        this.A06 = c0su;
        this.A00 = c04700Jv;
        this.A05 = c04700Jv.A02;
        A01(c04700Jv, z);
    }

    public final void A00(long j) {
        int iA08 = Util.A08(this.A05, j, true);
        this.A01 = iA08;
        if (!this.A03 || iA08 != this.A05.length) {
            j = -9223372036854775807L;
        }
        this.A02 = j;
    }

    public final void A01(C04700Jv c04700Jv, boolean z) {
        int i = this.A01;
        long j = i == 0 ? -9223372036854775807L : this.A05[i - 1];
        this.A03 = z;
        this.A00 = c04700Jv;
        long[] jArr = c04700Jv.A02;
        this.A05 = jArr;
        long j2 = this.A02;
        if (j2 != -9223372036854775807L) {
            A00(j2);
        } else if (j != -9223372036854775807L) {
            this.A01 = Util.A08(jArr, j, false);
        }
    }

    @Override // X.C05K
    public final boolean ABt() {
        return true;
    }

    @Override // X.C05K
    public final void ACb() {
    }

    @Override // X.C05K
    public final int AJb(C06600Rj c06600Rj, C06430Qq c06430Qq, int i) throws IOException {
        int i2 = this.A01;
        boolean zA1O = AnonymousClass002.A1O(i2, this.A05.length);
        if (zA1O && !this.A03) {
            ((AbstractC04830Ki) c06600Rj).A00 = 4;
            return -4;
        }
        if ((i & 2) != 0 || !this.A04) {
            c06430Qq.A00 = this.A06;
            this.A04 = true;
            return -5;
        }
        if (zA1O) {
            return -3;
        }
        if ((i & 1) == 0) {
            this.A01 = i2 + 1;
        }
        if ((i & 4) == 0) {
            byte[] bArrA00 = this.A07.A00(this.A00.A03[i2]);
            c06600Rj.A04(bArrA00.length);
            c06600Rj.A01.put(bArrA00);
        }
        c06600Rj.A00 = this.A05[i2];
        ((AbstractC04830Ki) c06600Rj).A00 = 1;
        return -4;
    }

    @Override // X.C05K
    public final int AMr(long j) {
        int iMax = Math.max(this.A01, Util.A08(this.A05, j, true));
        int i = iMax - this.A01;
        this.A01 = iMax;
        return i;
    }
}
