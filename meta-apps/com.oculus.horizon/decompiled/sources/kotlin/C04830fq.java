package kotlin;

import com.facebook.FacebookSdk;
import com.squareup.okhttp.internal.framed.Hpack;
import java.io.ByteArrayOutputStream;
import java.io.IOException;
import java.util.List;

/* renamed from: X.0fq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04830fq {
    public final C0AW A06;
    public final List<C04820fp> A05 = AnonymousClass000.A0j();
    public C04820fp[] A04 = new C04820fp[8];
    public int A03 = 7;
    public int A01 = 0;
    public int A00 = 0;
    public int A02 = 4096;

    public static final int A00(C04830fq c04830fq, int i, int i2) throws IOException {
        int i3 = i & i2;
        if (i3 < i2) {
            return i3;
        }
        int i4 = 0;
        while (true) {
            int i5 = c04830fq.A06.readByte() & 255;
            if ((i5 & FacebookSdk.DEFAULT_MAXIMUM_POOL_SIZE) == 0) {
                return i2 + (i5 << i4);
            }
            i2 += (i5 & Hpack.PREFIX_7_BITS) << i4;
            i4 += 7;
        }
    }

    public static void A02(C04830fq c04830fq, int i) {
        int i2;
        int i3 = 0;
        if (i > 0) {
            C04820fp[] c04820fpArr = c04830fq.A04;
            int length = c04820fpArr.length;
            while (true) {
                length--;
                i2 = c04830fq.A03;
                if (length < i2 || i <= 0) {
                    break;
                }
                int i4 = c04820fpArr[length].A00;
                i -= i4;
                c04830fq.A00 -= i4;
                c04830fq.A01--;
                i3++;
            }
            int i5 = i2 + 1;
            System.arraycopy(c04820fpArr, i5, c04820fpArr, i5 + i3, c04830fq.A01);
            c04830fq.A03 += i3;
        }
    }

    public C04830fq(InterfaceC05190gs interfaceC05190gs) {
        this.A06 = new C06M(interfaceC05190gs);
    }

    public static final C05060gd A01(C04830fq c04830fq) throws IOException {
        C0AW c0aw = c04830fq.A06;
        int i = c0aw.readByte() & 255;
        boolean zA1R = AnonymousClass000.A1R(i & FacebookSdk.DEFAULT_MAXIMUM_POOL_SIZE, FacebookSdk.DEFAULT_MAXIMUM_POOL_SIZE);
        int iA00 = A00(c04830fq, i, Hpack.PREFIX_7_BITS);
        if (!zA1R) {
            return c0aw.A6o(iA00);
        }
        C0g9 c0g9 = C0g9.A01;
        byte[] bArrA6n = c0aw.A6n(iA00);
        ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
        C0g4 c0g4 = c0g9.A00;
        C0g4 c0g42 = c0g4;
        int i2 = 0;
        int i3 = 0;
        for (byte b : bArrA6n) {
            i2 = (i2 << 8) | (b & 255);
            i3 += 8;
            while (i3 >= 8) {
                c0g42 = c0g42.A02[(i2 >>> (i3 - 8)) & 255];
                if (c0g42.A02 == null) {
                    byteArrayOutputStream.write(c0g42.A00);
                    i3 -= c0g42.A01;
                    c0g42 = c0g4;
                } else {
                    i3 -= 8;
                }
            }
        }
        while (i3 > 0) {
            C0g4 c0g43 = c0g42.A02[(i2 << (8 - i3)) & 255];
            if (c0g43.A02 != null || c0g43.A01 > i3) {
                break;
            }
            byteArrayOutputStream.write(c0g43.A00);
            i3 -= c0g43.A01;
            c0g42 = c0g4;
        }
        return C05060gd.A05(byteArrayOutputStream.toByteArray());
    }
}
