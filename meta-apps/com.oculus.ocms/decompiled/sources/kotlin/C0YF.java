package kotlin;

import com.facebook.acra.util.HttpRequestMultipart;
import javax.annotation.Nullable;

/* renamed from: X.0YF, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0YF {
    public C0YF A00;
    public int A01;
    public int A02;
    public C0YF A03;
    public boolean A04;
    public boolean A05;
    public final byte[] A06;

    public final C0YF A02() {
        this.A05 = true;
        return new C0YF(this.A06, this.A02, this.A01);
    }

    public static void A00(C09n c09n, C0YF c0yf, int i) {
        if (i == c0yf.A01) {
            c09n.A01 = c0yf.A01();
            C0YE.A01(c0yf);
        }
    }

    @Nullable
    public final C0YF A01() {
        C0YF c0yf = this.A00;
        if (c0yf == this) {
            c0yf = null;
        }
        C0YF c0yf2 = this.A03;
        c0yf2.A00 = c0yf;
        this.A00.A03 = c0yf2;
        this.A00 = null;
        this.A03 = null;
        return c0yf;
    }

    public final void A03(C0YF c0yf) {
        c0yf.A03 = this;
        c0yf.A00 = this.A00;
        this.A00.A03 = c0yf;
        this.A00 = c0yf;
    }

    public final void A04(C0YF c0yf, int i) {
        if (!c0yf.A04) {
            throw new IllegalArgumentException();
        }
        int i2 = c0yf.A01;
        int i3 = i2 + i;
        if (i3 > 8192) {
            if (c0yf.A05) {
                throw new IllegalArgumentException();
            }
            int i4 = c0yf.A02;
            if (i3 - i4 > 8192) {
                throw new IllegalArgumentException();
            }
            byte[] bArr = c0yf.A06;
            System.arraycopy(bArr, i4, bArr, 0, i2 - i4);
            i2 = c0yf.A01 - c0yf.A02;
            c0yf.A01 = i2;
            c0yf.A02 = 0;
        }
        System.arraycopy(this.A06, this.A02, c0yf.A06, i2, i);
        c0yf.A01 += i;
        this.A02 += i;
    }

    public C0YF() {
        this.A06 = new byte[HttpRequestMultipart.STREAM_BLOCK_SIZE];
        this.A04 = true;
        this.A05 = false;
    }

    public C0YF(byte[] bArr, int i, int i2) {
        this.A06 = bArr;
        this.A02 = i;
        this.A01 = i2;
        this.A05 = true;
        this.A04 = false;
    }
}
