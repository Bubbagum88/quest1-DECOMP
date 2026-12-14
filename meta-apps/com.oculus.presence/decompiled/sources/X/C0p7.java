package X;

import com.facebook.soloader.Api18TraceUtils;
import java.util.Arrays;
import kotlin.jvm.internal.IntCompanionObject;
import okio.Buffer;
import okio.ByteString;

/* renamed from: X.0p7, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0p7 {
    public boolean A05;
    public final Buffer A07;
    public int A04 = IntCompanionObject.MAX_VALUE;
    public C0p9[] A06 = new C0p9[8];
    public int A03 = 7;
    public int A01 = 0;
    public int A00 = 0;
    public int A02 = 4096;

    public static void A00(C0p7 c0p7, int i) {
        int i2;
        int i3 = 0;
        if (i > 0) {
            C0p9[] c0p9Arr = c0p7.A06;
            int length = c0p9Arr.length;
            while (true) {
                length--;
                i2 = c0p7.A03;
                if (length < i2 || i <= 0) {
                    break;
                }
                int i4 = c0p9Arr[length].A00;
                i -= i4;
                c0p7.A00 -= i4;
                c0p7.A01--;
                i3++;
            }
            int i5 = i2 + 1;
            System.arraycopy(c0p9Arr, i5, c0p9Arr, i5 + i3, c0p7.A01);
            C0p9[] c0p9Arr2 = c0p7.A06;
            int i6 = c0p7.A03 + 1;
            Arrays.fill(c0p9Arr2, i6, i6 + i3, (Object) null);
            c0p7.A03 += i3;
        }
    }

    public C0p7(Buffer buffer) {
        this.A07 = buffer;
    }

    public static final void A01(C0p7 c0p7, int i, int i2, int i3) {
        int i4;
        Buffer buffer = c0p7.A07;
        if (i < i2) {
            i4 = i | i3;
        } else {
            buffer.writeByte(i3 | i2);
            i4 = i - i2;
            while (i4 >= 128) {
                buffer.writeByte(128 | (i4 & Api18TraceUtils.MAX_SECTION_NAME_LENGTH));
                i4 >>>= 7;
            }
        }
        buffer.writeByte(i4);
    }

    public static final void A02(C0p7 c0p7, ByteString byteString) {
        int size;
        int i;
        long j = 0;
        int i2 = 0;
        while (true) {
            size = byteString.size();
            if (i2 >= size) {
                break;
            }
            j += C0ox.A02[byteString.getByte(i2) & 255];
            i2++;
        }
        if (((int) ((j + 7) >> 3)) < size) {
            Buffer buffer = new Buffer();
            long j2 = 0;
            int i3 = 0;
            for (int i4 = 0; i4 < byteString.size(); i4++) {
                int i5 = byteString.getByte(i4) & 255;
                int i6 = C0ox.A03[i5];
                byte b = C0ox.A02[i5];
                j2 = (j2 << b) | i6;
                i3 += b;
                while (i3 >= 8) {
                    i3 -= 8;
                    buffer.writeByte((int) (j2 >> i3));
                }
            }
            if (i3 > 0) {
                buffer.writeByte((int) ((255 >>> i3) | (j2 << (8 - i3))));
            }
            byteString = buffer.readByteString();
            size = byteString.size();
            i = 128;
        } else {
            i = 0;
        }
        A01(c0p7, size, Api18TraceUtils.MAX_SECTION_NAME_LENGTH, i);
        byteString.write(c0p7.A07);
    }
}
