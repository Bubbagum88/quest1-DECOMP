package kotlin;

import com.facebook.FacebookSdk;
import com.squareup.okhttp.internal.framed.Hpack;
import java.io.IOException;
import java.io.OutputStream;

/* renamed from: X.2YV, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2YV {
    public int A00;
    public int A01;
    public final int A02;
    public final OutputStream A03;
    public final byte[] A04;

    public C2YV(int i, byte[] bArr) {
        this.A01 = 0;
        this.A03 = null;
        this.A04 = bArr;
        this.A00 = 0;
        this.A02 = i;
    }

    public static int A00(int i) {
        if ((i & (-128)) == 0) {
            return 1;
        }
        if ((i & (-16384)) == 0) {
            return 2;
        }
        if (((-2097152) & i) == 0) {
            return 3;
        }
        return (i & (-268435456)) == 0 ? 4 : 5;
    }

    public static final void A04(C2YV c2yv, int i) throws IOException {
        byte b = (byte) i;
        if (c2yv.A00 == c2yv.A02) {
            c2yv.A02();
        }
        byte[] bArr = c2yv.A04;
        int i2 = c2yv.A00;
        c2yv.A00 = i2 + 1;
        bArr[i2] = b;
        c2yv.A01++;
    }

    public static int A01(C2YX c2yx, int i) {
        int iA00 = A00(i << 3);
        int iA3Y = c2yx.A3Y();
        return iA00 + A00(iA3Y) + iA3Y;
    }

    private void A02() throws IOException {
        OutputStream outputStream = this.A03;
        if (outputStream == null) {
            throw new IOException() { // from class: X.2Zc
                public static final long serialVersionUID = -6947486886997889499L;
            };
        }
        outputStream.write(this.A04, 0, this.A00);
        this.A00 = 0;
    }

    public static final void A03(C2YV c2yv, int i) throws IOException {
        if (i >= 0) {
            c2yv.A06(i);
            return;
        }
        long j = i;
        while (((-128) & j) != 0) {
            A04(c2yv, (((int) j) & Hpack.PREFIX_7_BITS) | FacebookSdk.DEFAULT_MAXIMUM_POOL_SIZE);
            j >>>= 7;
        }
        A04(c2yv, (int) j);
    }

    public final void A05() throws IOException {
        if (this.A03 != null) {
            A02();
        }
    }

    public final void A06(int i) throws IOException {
        while ((i & (-128)) != 0) {
            A04(this, (i & Hpack.PREFIX_7_BITS) | FacebookSdk.DEFAULT_MAXIMUM_POOL_SIZE);
            i >>>= 7;
        }
        A04(this, i);
    }

    public final void A07(int i, float f) throws IOException {
        A06((i << 3) | 5);
        int iFloatToRawIntBits = Float.floatToRawIntBits(f);
        A04(this, iFloatToRawIntBits & 255);
        A04(this, (iFloatToRawIntBits >> 8) & 255);
        A04(this, (iFloatToRawIntBits >> 16) & 255);
        A04(this, (iFloatToRawIntBits >> 24) & 255);
    }

    public final void A09(C2YX c2yx, int i) throws IOException {
        A06((i << 3) | 2);
        A06(c2yx.A3Y());
        c2yx.A9G(this);
    }

    public final void A08(C2Y7 c2y7) throws IOException {
        int iA02 = c2y7.A02();
        int i = iA02;
        int i2 = this.A02;
        int i3 = this.A00;
        int i4 = i2 - i3;
        byte[] bArr = this.A04;
        if (i4 >= iA02) {
            c2y7.A07(bArr, 0, i3, iA02);
            this.A00 += iA02;
        } else {
            c2y7.A07(bArr, 0, i3, i4);
            i = iA02 - i4;
            this.A00 = i2;
            this.A01 += i4;
            A02();
            if (i <= i2) {
                c2y7.A07(bArr, i4, 0, i);
                this.A00 = i;
            } else {
                OutputStream outputStream = this.A03;
                if (i4 < 0) {
                    throw new IndexOutOfBoundsException(AnonymousClass000.A0V("Source offset < 0: ", AnonymousClass000.A0c(30), i4));
                }
                if (i < 0) {
                    throw new IndexOutOfBoundsException(AnonymousClass000.A0V("Length < 0: ", AnonymousClass000.A0c(23), i));
                }
                int i5 = i4 + i;
                if (i5 > iA02) {
                    throw new IndexOutOfBoundsException(AnonymousClass000.A0V("Source end offset exceeded: ", AnonymousClass000.A0c(39), i5));
                }
                if (i > 0) {
                    c2y7.A05(outputStream, i4, i);
                }
            }
        }
        this.A01 += i;
    }

    public C2YV(byte[] bArr, OutputStream outputStream) {
        this.A01 = 0;
        this.A03 = outputStream;
        this.A04 = bArr;
        this.A00 = 0;
        this.A02 = bArr.length;
    }
}
