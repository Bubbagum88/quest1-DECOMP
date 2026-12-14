package X;

/* renamed from: X.1G6, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1G6 {
    public static final boolean A00(final byte[] x, final byte[] y) {
        int length;
        if (x == null || y == null || (length = x.length) != y.length) {
            return false;
        }
        int i = 0;
        for (int i2 = 0; i2 < length; i2++) {
            i |= x[i2] ^ y[i2];
        }
        return i == 0;
    }

    public static final byte[] A01(final byte[] x, final byte[] y) {
        int length = x.length;
        if (length == y.length) {
            return A02(x, y, 0, 0, length);
        }
        throw AnonymousClass000.A0E("The lengths of x and y should match.");
    }

    public static final byte[] A02(final byte[] x, byte[] offsetX, final int y, int offsetY, int len) {
        if (x.length - len < y || offsetX.length - len < offsetY) {
            throw AnonymousClass000.A0E("That combination of buffers, offsets and length to xor result in out-of-bond accesses.");
        }
        byte[] bArr = new byte[len];
        for (int i = 0; i < len; i++) {
            bArr[i] = (byte) (x[i + y] ^ offsetX[i + offsetY]);
        }
        return bArr;
    }

    public static byte[] A03(byte[]... chunks) {
        int i = 0;
        for (byte[] bArr : chunks) {
            if (i > Integer.MAX_VALUE - bArr.length) {
                throw C06910gm.A0w("exceeded size limit");
            }
            i += bArr.length;
        }
        byte[] bArr2 = new byte[i];
        int i2 = 0;
        for (byte[] bArr3 : chunks) {
            System.arraycopy(bArr3, 0, bArr2, i2, bArr3.length);
            i2 += bArr3.length;
        }
        return bArr2;
    }
}
