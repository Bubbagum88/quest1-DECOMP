package kotlin;

import com.google.errorprone.annotations.Immutable;
import java.security.GeneralSecurityException;
import java.security.InvalidAlgorithmParameterException;
import java.util.Arrays;
import javax.crypto.Cipher;
import javax.crypto.SecretKey;
import javax.crypto.spec.SecretKeySpec;

@Immutable
/* renamed from: X.7i, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C00597i implements AY {
    public byte[] A00;
    public byte[] A01;
    public final SecretKey A02;

    @Override // kotlin.AY
    public final byte[] A0b(byte[] bArr, int i) throws GeneralSecurityException {
        byte[] A01;
        if (i > 16) {
            throw new InvalidAlgorithmParameterException("outputLength too large, max is 16 bytes");
        }
        Cipher A00 = Iz.A02.A00("AES/ECB/NoPadding");
        A00.init(1, this.A02);
        int length = bArr.length;
        int max = Math.max(1, (int) Math.ceil(length / 16.0d));
        int i2 = max << 4;
        int i3 = max - 1;
        int i4 = i3 << 4;
        if (i2 == length) {
            A01 = J0.A02(bArr, this.A00, i4, 0, 16);
        } else {
            byte[] copyOfRange = Arrays.copyOfRange(bArr, i4, length);
            int length2 = copyOfRange.length;
            if (length2 >= 16) {
                throw AnonymousClass00.A04("x must be smaller than a block.");
            }
            byte[] copyOf = Arrays.copyOf(copyOfRange, 16);
            copyOf[length2] = Byte.MIN_VALUE;
            A01 = J0.A01(copyOf, this.A01);
        }
        byte[] bArr2 = new byte[16];
        for (int i5 = 0; i5 < i3; i5++) {
            bArr2 = A00.doFinal(J0.A02(bArr2, bArr, 0, i5 << 4, 16));
        }
        return Arrays.copyOf(A00.doFinal(J0.A01(A01, bArr2)), i);
    }

    public C00597i(byte[] bArr) throws GeneralSecurityException {
        Iq.A01(bArr.length);
        this.A02 = new SecretKeySpec(bArr, "AES");
        Cipher A00 = Iz.A02.A00("AES/ECB/NoPadding");
        A00.init(1, this.A02);
        byte[] A002 = J3.A00(A00.doFinal(new byte[16]));
        this.A00 = A002;
        this.A01 = J3.A00(A002);
    }
}
