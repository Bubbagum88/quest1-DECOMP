package X;

import java.security.GeneralSecurityException;
import java.security.InvalidAlgorithmParameterException;
import java.security.InvalidKeyException;
import java.security.MessageDigest;
import java.security.Provider;
import java.util.Arrays;
import javax.crypto.AEADBadTagException;
import javax.crypto.Cipher;
import javax.crypto.Mac;
import javax.crypto.spec.IvParameterSpec;
import javax.crypto.spec.SecretKeySpec;

/* renamed from: X.1qw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C38091qw implements InterfaceC30341d1 {
    public final byte[] A00;
    public final byte[] A01;
    public final C1rN A02;
    public static final EnumC38661ry A03 = EnumC38661ry.A01;
    public static final byte[] A06 = new byte[16];
    public static final byte[] A05 = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1};
    public static final ThreadLocal<Cipher> A04 = new ThreadLocal<Cipher>() { // from class: X.1qt
        @Override // java.lang.ThreadLocal
        public final /* bridge */ /* synthetic */ Cipher initialValue() {
            try {
                return C1r8.A01.A00.A7h("AES/CTR/NoPadding");
            } catch (GeneralSecurityException e) {
                throw new IllegalStateException(e);
            }
        }
    };

    public C38091qw(final C37961qj key, byte[] outputPrefix) throws GeneralSecurityException {
        Provider providerA00;
        if (!A03.A00()) {
            throw new GeneralSecurityException("Can not use AES-SIV in FIPS-mode.");
        }
        int length = outputPrefix.length;
        if (length != 32 && length != 64) {
            throw new InvalidKeyException(AbstractC10410d4.A0K("invalid key size: ", " bytes; key must have 32 or 64 bytes", length));
        }
        int i = length / 2;
        byte[] bArrCopyOfRange = Arrays.copyOfRange(outputPrefix, 0, i);
        this.A00 = Arrays.copyOfRange(outputPrefix, i, length);
        int length2 = bArrCopyOfRange.length;
        if (length2 != 16 && length2 != 32) {
            throw new InvalidAlgorithmParameterException(String.format("Invalid key size %d; only 128-bit and 256-bit are supported", Integer.valueOf(length2 * 8)));
        }
        C37961qj c37961qj = C38681s0.A01(bArrCopyOfRange).A00;
        if (length2 != c37961qj.A00.length) {
            throw new GeneralSecurityException("Key size mismatch");
        }
        EnumC38661ry enumC38661ry = C38001qn.A03;
        C1rN c38001qn = new C38001qn(c37961qj.A00());
        try {
            EnumC38661ry enumC38661ry2 = C38121qz.A02;
            providerA00 = AbstractC38281rI.A00();
        } catch (GeneralSecurityException unused) {
        }
        if (providerA00 == null) {
            throw new GeneralSecurityException("Conscrypt not available");
        }
        Mac.getInstance("AESCMAC", providerA00);
        c38001qn = new C38161r3(c38001qn, new C38121qz(providerA00, c37961qj.A00()));
        this.A02 = c38001qn;
        this.A01 = key.A00();
    }

    private byte[] A00(final byte[]... s) {
        int i;
        byte[] bArrA01;
        int length = s.length;
        C1rN c1rN = this.A02;
        if (length == 0) {
            bArrA01 = A05;
        } else {
            byte[] bArrA2k = c1rN.A2k(A06, 16);
            int i2 = 0;
            while (true) {
                i = length - 1;
                if (i2 >= i) {
                    break;
                }
                byte[] bArr = s[i2];
                if (bArr == null) {
                    bArr = new byte[0];
                }
                bArrA2k = AbstractC37931qg.A01(AbstractC38021qp.A00(bArrA2k), c1rN.A2k(bArr, 16));
                i2++;
            }
            byte[] bArr2 = s[i];
            int length2 = bArr2.length;
            if (length2 >= 16) {
                int length3 = bArrA2k.length;
                if (length2 < length3) {
                    throw new IllegalArgumentException("xorEnd requires a.length >= b.length");
                }
                int i3 = length2 - length3;
                bArrA01 = Arrays.copyOf(bArr2, length2);
                for (int i4 = 0; i4 < length3; i4++) {
                    int i5 = i3 + i4;
                    bArrA01[i5] = (byte) (bArrA01[i5] ^ bArrA2k[i4]);
                }
            } else {
                byte[] bArrCopyOf = Arrays.copyOf(bArr2, 16);
                bArrCopyOf[length2] = -128;
                bArrA01 = AbstractC37931qg.A01(bArrCopyOf, AbstractC38021qp.A00(bArrA2k));
            }
        }
        return c1rN.A2k(bArrA01, 16);
    }

    @Override // X.InterfaceC30341d1
    public final byte[] A3h(final byte[] ciphertext, final byte[] associatedData) throws GeneralSecurityException {
        byte[][] bArr = {associatedData};
        int length = ciphertext.length;
        byte[] bArr2 = this.A01;
        int length2 = bArr2.length;
        int i = length2 + 16;
        if (length < i) {
            throw AnonymousClass000.A0r("Ciphertext too short.");
        }
        if (!AbstractC41801zT.A02(bArr2, ciphertext)) {
            throw AnonymousClass000.A0r("Decryption failed (OutputPrefix mismatch).");
        }
        Cipher cipher = A04.get();
        byte[] bArrCopyOfRange = Arrays.copyOfRange(ciphertext, length2, i);
        byte[] bArr3 = (byte[]) bArrCopyOfRange.clone();
        bArr3[8] = (byte) (bArr3[8] & 127);
        bArr3[12] = (byte) (bArr3[12] & 127);
        cipher.init(2, new SecretKeySpec(this.A00, "AES"), new IvParameterSpec(bArr3));
        int i2 = length - i;
        byte[] bArrDoFinal = cipher.doFinal(ciphertext, i, i2);
        if (i2 == 0 && bArrDoFinal == null && "The Android Project".equals(System.getProperty("java.vendor"))) {
            bArrDoFinal = new byte[0];
        }
        byte[][] bArr4 = (byte[][]) Arrays.copyOf(bArr, 2);
        bArr4[1] = bArrDoFinal;
        if (MessageDigest.isEqual(bArrCopyOfRange, A00(bArr4))) {
            return bArrDoFinal;
        }
        throw new AEADBadTagException("Integrity check failed.");
    }

    @Override // X.InterfaceC30341d1
    public final byte[] A4Q(final byte[] plaintext, final byte[] associatedData) throws GeneralSecurityException {
        byte[][] bArr = {associatedData};
        int length = plaintext.length;
        byte[] bArr2 = this.A01;
        int length2 = bArr2.length;
        if (length > 2147483631 - length2) {
            throw new GeneralSecurityException("plaintext too long");
        }
        Cipher cipher = A04.get();
        byte[][] bArr3 = (byte[][]) Arrays.copyOf(bArr, 2);
        bArr3[1] = plaintext;
        byte[] bArrA00 = A00(bArr3);
        byte[] bArr4 = (byte[]) bArrA00.clone();
        bArr4[8] = (byte) (bArr4[8] & 127);
        bArr4[12] = (byte) (bArr4[12] & 127);
        cipher.init(1, new SecretKeySpec(this.A00, "AES"), new IvParameterSpec(bArr4));
        int length3 = bArrA00.length;
        int i = length2 + length3;
        byte[] bArrCopyOf = Arrays.copyOf(bArr2, i + length);
        System.arraycopy(bArrA00, 0, bArrCopyOf, length2, length3);
        if (cipher.doFinal(plaintext, 0, length, bArrCopyOf, i) == length) {
            return bArrCopyOf;
        }
        throw new GeneralSecurityException("not enough data written");
    }
}
