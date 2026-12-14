package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.io.UnsupportedEncodingException;

@Nullsafe(Nullsafe.Mode.STRICT)
/* renamed from: X.2sY, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public interface InterfaceC12322sY {
    public static final byte[] A01;
    public static final byte[] A02;
    public static final byte[] A03;
    public static final byte[] A06;
    public static final byte[] A07;
    public static final byte[][] A0A;
    public static final int A0B;
    public final int A00;
    public static final byte[] A08 = {-1, -40, -1};
    public static final byte[] A09 = {-119, 80, 78, 71, 13, 10, 26, 10};
    public static final byte[] A04 = A01("GIF87a");
    public static final byte[] A05 = A01("GIF89a");

    static {
        byte[] A012 = A01("BM");
        A01 = A012;
        A0B = A012.length;
        A07 = new byte[]{0, 0, 1, 0};
        A06 = A01("ftyp");
        A0A = new byte[][]{A01("heic"), A01("heix"), A01("hevc"), A01("hevx"), A01("mif1"), A01("msf1")};
        A02 = new byte[]{73, 73, 42, 0};
        A03 = new byte[]{77, 77, 0, 42};
    }

    static boolean A00(byte[] bArr, byte[] bArr2) {
        int length = bArr2.length;
        if (length > bArr.length) {
            return false;
        }
        for (int i = 0; i < length; i++) {
            if (bArr[i] != bArr2[i]) {
                return false;
            }
        }
        return true;
    }

    static byte[] A01(String str) {
        try {
            return str.getBytes("ASCII");
        } catch (UnsupportedEncodingException e) {
            throw C1Ge.A0e("ASCII not found!", e);
        }
    }

    default InterfaceC12322sY() {
        int[] iArr = {21, 20, 3, 8, 6, A0B, 4, 12};
        int i = 1;
        C1Gc.A1V(true);
        int i2 = iArr[0];
        do {
            i2 = iArr[i] > i2 ? iArr[i] : i2;
            i++;
        } while (i < 8);
        this.A00 = i2;
    }
}
