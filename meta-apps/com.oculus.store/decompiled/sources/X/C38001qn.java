package X;

import java.security.GeneralSecurityException;
import java.security.InvalidAlgorithmParameterException;
import java.util.Arrays;
import javax.crypto.Cipher;
import javax.crypto.SecretKey;
import javax.crypto.spec.SecretKeySpec;

/* renamed from: X.1qn, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C38001qn implements C1rN {
    public static final EnumC38661ry A03 = EnumC38661ry.A01;
    public static final ThreadLocal<Cipher> A04 = new ThreadLocal<Cipher>() { // from class: X.1qo
        @Override // java.lang.ThreadLocal
        public final /* bridge */ /* synthetic */ Cipher initialValue() {
            try {
                return C1r8.A01.A00.A7h("AES/ECB/NoPadding");
            } catch (GeneralSecurityException e) {
                throw new IllegalStateException(e);
            }
        }
    };
    public byte[] A00;
    public byte[] A01;
    public final SecretKey A02;

    public C38001qn(final byte[] key) throws GeneralSecurityException {
        AbstractC29841cC.A01(key.length);
        this.A02 = new SecretKeySpec(key, "AES");
        if (!A03.A00()) {
            throw new GeneralSecurityException("Can not use AES-CMAC in FIPS-mode.");
        }
        Cipher cipher = A04.get();
        cipher.init(1, this.A02);
        byte[] bArrA00 = AbstractC38021qp.A00(cipher.doFinal(new byte[16]));
        this.A00 = bArrA00;
        this.A01 = AbstractC38021qp.A00(bArrA00);
    }

    @Override // X.C1rN
    public final byte[] A2k(final byte[] data, int outputLength) throws GeneralSecurityException {
        byte[] bArrA01;
        if (outputLength > 16) {
            throw new InvalidAlgorithmParameterException("outputLength too large, max is 16 bytes");
        }
        if (!A03.A00()) {
            throw new GeneralSecurityException("Can not use AES-CMAC in FIPS-mode.");
        }
        Cipher cipher = A04.get();
        cipher.init(1, this.A02);
        int length = data.length;
        int i = length != 0 ? ((length - 1) / 16) + 1 : 1;
        int i2 = i - 1;
        int i3 = i2 * 16;
        if (i * 16 == length) {
            byte[] bArr = this.A00;
            if (length - 16 < i3 || bArr.length - 16 < 0) {
                throw new IllegalArgumentException("That combination of buffers, offsets and length to xor result in out-of-bond accesses.");
            }
            bArrA01 = new byte[16];
            int i4 = 0;
            do {
                bArrA01[i4] = (byte) (data[i4 + i3] ^ bArr[i4]);
                i4++;
            } while (i4 < 16);
        } else {
            byte[] bArrCopyOfRange = Arrays.copyOfRange(data, i3, length);
            int length2 = bArrCopyOfRange.length;
            if (length2 >= 16) {
                throw new IllegalArgumentException("x must be smaller than a block.");
            }
            byte[] bArrCopyOf = Arrays.copyOf(bArrCopyOfRange, 16);
            bArrCopyOf[length2] = -128;
            bArrA01 = AbstractC37931qg.A01(bArrCopyOf, this.A01);
        }
        byte[] bArr2 = new byte[16];
        byte[] bArr3 = new byte[16];
        for (int i5 = 0; i5 < i2; i5++) {
            int i6 = i5 * 16;
            int i7 = 0;
            do {
                bArr3[i7] = (byte) (bArr2[i7] ^ data[i7 + i6]);
                i7++;
            } while (i7 < 16);
            if (cipher.doFinal(bArr3, 0, 16, bArr2) != 16) {
                throw new IllegalStateException("Cipher didn't write full block");
            }
        }
        int i8 = 0;
        do {
            bArr3[i8] = (byte) (bArr2[i8] ^ bArrA01[i8]);
            i8++;
        } while (i8 < 16);
        if (cipher.doFinal(bArr3, 0, 16, bArr2) == 16) {
            return 16 == outputLength ? bArr2 : Arrays.copyOf(bArr2, outputLength);
        }
        throw new IllegalStateException("Cipher didn't write full block");
    }
}
