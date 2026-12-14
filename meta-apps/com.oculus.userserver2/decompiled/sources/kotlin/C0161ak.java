package kotlin;

import com.facebook.acra.util.HttpRequestMultipart;
import javax.annotation.Nullable;

/* renamed from: X.ak, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C0161ak {
    public int A00;
    public int A01;
    public C0161ak A02;
    public C0161ak A03;
    public boolean A04;
    public boolean A05;
    public final byte[] A06;

    public C0161ak(byte[] bArr, int i, int i2) {
        this.A06 = bArr;
        this.A01 = i;
        this.A00 = i2;
        this.A05 = true;
        this.A04 = false;
    }

    public final C0161ak A02() {
        this.A05 = true;
        return new C0161ak(this.A06, this.A01, this.A00);
    }

    public static void A00(aP aPVar, C0161ak c0161ak, int i) {
        if (i == c0161ak.A00) {
            aPVar.A01 = c0161ak.A01();
            C0180bj.A01(c0161ak);
        }
    }

    @Nullable
    public final C0161ak A01() {
        C0161ak c0161ak = this.A02;
        if (c0161ak == this) {
            c0161ak = null;
        }
        C0161ak c0161ak2 = this.A03;
        c0161ak2.A02 = c0161ak;
        this.A02.A03 = c0161ak2;
        this.A02 = null;
        this.A03 = null;
        return c0161ak;
    }

    public final void A03(C0161ak c0161ak) {
        c0161ak.A03 = this;
        c0161ak.A02 = this.A02;
        this.A02.A03 = c0161ak;
        this.A02 = c0161ak;
    }

    public final void A04(C0161ak c0161ak, int i) {
        if (!c0161ak.A04) {
            throw new IllegalArgumentException();
        }
        int i2 = c0161ak.A00;
        int i3 = i2 + i;
        if (i3 > 8192) {
            if (c0161ak.A05) {
                throw new IllegalArgumentException();
            }
            int i4 = c0161ak.A01;
            if (i3 - i4 > 8192) {
                throw new IllegalArgumentException();
            }
            byte[] bArr = c0161ak.A06;
            System.arraycopy(bArr, i4, bArr, 0, i2 - i4);
            i2 = c0161ak.A00 - c0161ak.A01;
            c0161ak.A00 = i2;
            c0161ak.A01 = 0;
        }
        System.arraycopy(this.A06, this.A01, c0161ak.A06, i2, i);
        c0161ak.A00 += i;
        this.A01 += i;
    }

    public C0161ak() {
        this.A06 = new byte[HttpRequestMultipart.STREAM_BLOCK_SIZE];
        this.A04 = true;
        this.A05 = false;
    }
}
