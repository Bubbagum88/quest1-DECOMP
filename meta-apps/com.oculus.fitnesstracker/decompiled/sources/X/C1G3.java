package X;

import java.security.InvalidAlgorithmParameterException;
import java.util.Arrays;
import javax.crypto.Cipher;
import javax.crypto.SecretKey;
import javax.crypto.spec.SecretKeySpec;

/* renamed from: X.1G3, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1G3 implements C1GH {
    public byte[] A00;
    public byte[] A01;
    public final SecretKey A02;

    @Override // X.C1GH
    public final byte[] A1l(final byte[] data, int outputLength) {
        byte[] A01;
        if (outputLength > 16) {
            throw new InvalidAlgorithmParameterException("outputLength too large, max is 16 bytes");
        }
        Cipher cipher = (Cipher) C1J8.A02.A00("AES/ECB/NoPadding");
        cipher.init(1, this.A02);
        int length = data.length;
        int max = Math.max(1, (int) Math.ceil(length / 16.0d));
        int i = max << 4;
        int i2 = max - 1;
        int i3 = i2 << 4;
        if (i == length) {
            A01 = C1G6.A02(data, this.A00, i3, 0, 16);
        } else {
            byte[] copyOfRange = Arrays.copyOfRange(data, i3, length);
            int length2 = copyOfRange.length;
            if (length2 >= 16) {
                throw AnonymousClass000.A0E("x must be smaller than a block.");
            }
            byte[] copyOf = Arrays.copyOf(copyOfRange, 16);
            copyOf[length2] = Byte.MIN_VALUE;
            A01 = C1G6.A01(copyOf, this.A01);
        }
        byte[] bArr = new byte[16];
        for (int i4 = 0; i4 < i2; i4++) {
            bArr = cipher.doFinal(C1G6.A02(bArr, data, 0, i4 << 4, 16));
        }
        return Arrays.copyOf(cipher.doFinal(C1G6.A01(A01, bArr)), outputLength);
    }

    public C1G3(final byte[] key) {
        C16081Fl.A01(key.length);
        this.A02 = new SecretKeySpec(key, "AES");
        Cipher cipher = (Cipher) C1J8.A02.A00("AES/ECB/NoPadding");
        cipher.init(1, this.A02);
        byte[] A00 = C1GG.A00(cipher.doFinal(new byte[16]));
        this.A00 = A00;
        this.A01 = C1GG.A00(A00);
    }
}
