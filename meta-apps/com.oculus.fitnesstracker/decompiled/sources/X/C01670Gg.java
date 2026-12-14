package X;

import java.io.UnsupportedEncodingException;

/* renamed from: X.0Gg, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01670Gg {
    public static boolean A00;
    public static final boolean A01 = true;
    public static final byte[] A03 = A01("RIFF");
    public static final byte[] A02 = A01("WEBP");
    public static final byte[] A06 = A01("VP8 ");
    public static final byte[] A04 = A01("VP8L");
    public static final byte[] A05 = A01("VP8X");

    public static boolean A00(byte[] bArr, byte[] bArr2, int i) {
        if (bArr2 == null || bArr == null) {
            return false;
        }
        int length = bArr2.length;
        if (length + i > bArr.length) {
            return false;
        }
        for (int i2 = 0; i2 < length; i2++) {
            if (bArr[i2 + i] != bArr2[i2]) {
                return false;
            }
        }
        return true;
    }

    public static byte[] A01(String str) {
        try {
            return str.getBytes("ASCII");
        } catch (UnsupportedEncodingException e) {
            throw AnonymousClass001.A0J("ASCII not found!", e);
        }
    }
}
