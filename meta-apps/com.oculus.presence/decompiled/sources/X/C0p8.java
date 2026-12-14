package X;

import com.facebook.soloader.Api18TraceUtils;
import java.io.ByteArrayOutputStream;
import java.util.List;
import okio.BufferedSource;
import okio.ByteString;
import okio.RealBufferedSource;
import okio.Source;

/* renamed from: X.0p8, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0p8 {
    public final BufferedSource A06;
    public final List A05 = AnonymousClass000.A0v();
    public C0p9[] A04 = new C0p9[8];
    public int A03 = 7;
    public int A01 = 0;
    public int A00 = 0;
    public int A02 = 4096;

    public static final int A00(C0p8 c0p8, int i, int i2) {
        int i3 = i & i2;
        if (i3 < i2) {
            return i3;
        }
        int i4 = 0;
        while (true) {
            int readByte = c0p8.A06.readByte() & 255;
            if ((readByte & 128) == 0) {
                return i2 + (readByte << i4);
            }
            i2 += (readByte & Api18TraceUtils.MAX_SECTION_NAME_LENGTH) << i4;
            i4 += 7;
        }
    }

    public static void A02(C0p8 c0p8, int i) {
        int i2;
        int i3 = 0;
        if (i > 0) {
            C0p9[] c0p9Arr = c0p8.A04;
            int length = c0p9Arr.length;
            while (true) {
                length--;
                i2 = c0p8.A03;
                if (length < i2 || i <= 0) {
                    break;
                }
                int i4 = c0p9Arr[length].A00;
                i -= i4;
                c0p8.A00 -= i4;
                c0p8.A01--;
                i3++;
            }
            int i5 = i2 + 1;
            System.arraycopy(c0p9Arr, i5, c0p9Arr, i5 + i3, c0p8.A01);
            c0p8.A03 += i3;
        }
    }

    public C0p8(Source source) {
        this.A06 = new RealBufferedSource(source);
    }

    public static final ByteString A01(C0p8 c0p8) {
        BufferedSource bufferedSource = c0p8.A06;
        int readByte = bufferedSource.readByte() & 255;
        boolean A1V = AnonymousClass000.A1V(readByte & 128, 128);
        int A00 = A00(c0p8, readByte, Api18TraceUtils.MAX_SECTION_NAME_LENGTH);
        if (!A1V) {
            return bufferedSource.readByteString(A00);
        }
        C0ox c0ox = C0ox.A01;
        byte[] readByteArray = bufferedSource.readByteArray(A00);
        ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
        C0oy c0oy = c0ox.A00;
        C0oy c0oy2 = c0oy;
        int i = 0;
        int i2 = 0;
        for (byte b : readByteArray) {
            i = (i << 8) | (b & 255);
            i2 += 8;
            while (i2 >= 8) {
                c0oy2 = c0oy2.A02[(i >>> (i2 - 8)) & 255];
                if (c0oy2.A02 == null) {
                    byteArrayOutputStream.write(c0oy2.A00);
                    i2 -= c0oy2.A01;
                    c0oy2 = c0oy;
                } else {
                    i2 -= 8;
                }
            }
        }
        while (i2 > 0) {
            C0oy c0oy3 = c0oy2.A02[(i << (8 - i2)) & 255];
            if (c0oy3.A02 != null || c0oy3.A01 > i2) {
                break;
            }
            byteArrayOutputStream.write(c0oy3.A00);
            i2 -= c0oy3.A01;
            c0oy2 = c0oy;
        }
        return ByteString.of(byteArrayOutputStream.toByteArray());
    }
}
