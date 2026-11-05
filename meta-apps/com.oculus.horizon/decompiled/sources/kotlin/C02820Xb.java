package kotlin;

import com.facebook.FacebookSdk;
import com.facebook.infer.annotation.Nullsafe;
import com.squareup.okhttp.internal.framed.Hpack;
import java.io.IOException;
import java.io.OutputStream;
import java.io.UnsupportedEncodingException;
import java.util.List;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0Xb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02820Xb {
    public static final byte[] A05 = {0, 0, 1, 3, 7, 0, 4, 0, 5, 0, 6, 8, 12, 11, 10, 9, 0, 0, 0, 13};
    public final OutputStream A03;
    public List<Short> A01 = AnonymousClass000.A0k(15);
    public short A02 = 0;

    @Nullable
    public Short A00 = null;
    public final byte[] A04 = new byte[10];

    public static void A00(C02820Xb c02820Xb, int i) throws IOException {
        int i2 = 0;
        while (true) {
            int i3 = i & (-128);
            byte[] bArr = c02820Xb.A04;
            int i4 = i2 + 1;
            if (i3 == 0) {
                bArr[i2] = (byte) i;
                c02820Xb.A03.write(bArr, 0, i4);
                return;
            } else {
                bArr[i2] = (byte) ((i & Hpack.PREFIX_7_BITS) | FacebookSdk.DEFAULT_MAXIMUM_POOL_SIZE);
                i >>>= 7;
                i2 = i4;
            }
        }
    }

    public final void A03(long j) throws IOException {
        long j2 = (j >> 63) ^ (j << 1);
        int i = 0;
        while (true) {
            long j3 = (-128) & j2;
            byte[] bArr = this.A04;
            int i2 = i + 1;
            if (j3 == 0) {
                bArr[i] = (byte) j2;
                this.A03.write(bArr, 0, i2);
                return;
            } else {
                bArr[i] = (byte) ((127 & j2) | 128);
                j2 >>>= 7;
                i = i2;
            }
        }
    }

    public final void A01() throws IOException {
        this.A01.add(Short.valueOf(this.A02));
        this.A02 = (short) 0;
    }

    public final void A02(byte b, int i) throws IOException {
        if (i <= 14) {
            this.A03.write((byte) (A05[b] | (i << 4)));
        } else {
            this.A03.write((byte) (A05[b] | 240));
            A00(this, i);
        }
    }

    public final void A04(String str) throws IOException {
        try {
            byte[] bytes = str.getBytes("UTF-8");
            int length = bytes.length;
            A00(this, length);
            this.A03.write(bytes, 0, length);
        } catch (UnsupportedEncodingException unused) {
            throw AnonymousClass000.A0E("UTF-8 not supported!");
        }
    }

    public C02820Xb(OutputStream outputStream) {
        this.A03 = outputStream;
    }
}
