package X;

/* renamed from: X.1GG, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1GG {
    public static byte[] A00(final byte[] value) {
        if (value.length != 16) {
            throw AnonymousClass000.A0E("value must be a block.");
        }
        byte[] bArr = new byte[16];
        for (int i = 0; i < 16; i++) {
            bArr[i] = (byte) ((value[i] << 1) & 254);
            if (i < 15) {
                bArr[i] = (byte) (bArr[i] | ((byte) ((value[i + 1] >> 7) & 1)));
            }
        }
        bArr[15] = (byte) (((byte) ((value[0] >> 7) & 135)) ^ bArr[15]);
        return bArr;
    }
}
