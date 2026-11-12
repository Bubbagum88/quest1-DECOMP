package X;

import java.security.GeneralSecurityException;
import java.security.InvalidAlgorithmParameterException;
import java.security.Provider;
import java.util.Arrays;
import javax.crypto.AEADBadTagException;
import javax.crypto.Cipher;
import javax.crypto.Mac;
import javax.crypto.spec.IvParameterSpec;
import javax.crypto.spec.SecretKeySpec;

/* renamed from: X.1qx, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C38101qx implements InterfaceC30331d0 {
    public static final EnumC38661ry A04 = EnumC38661ry.A01;
    public static final ThreadLocal<Cipher> A05 = new ThreadLocal<Cipher>() { // from class: X.1qu
        @Override // java.lang.ThreadLocal
        public final /* bridge */ /* synthetic */ Cipher initialValue() {
            try {
                return C1r8.A01.A00.A7h("AES/CTR/NOPADDING");
            } catch (GeneralSecurityException e) {
                throw new IllegalStateException(e);
            }
        }
    };
    public final int A00;
    public final C1rN A01;
    public final SecretKeySpec A02;
    public final byte[] A03;

    public C38101qx(final byte[] key, byte[] ivSizeInBytes, int outputPrefix) throws GeneralSecurityException {
        Provider providerA00;
        if (!A04.A00()) {
            throw AnonymousClass000.A0r("Can not use AES-EAX in FIPS-mode.");
        }
        if (outputPrefix != 12 && outputPrefix != 16) {
            throw AnonymousClass000.A0V("IV size should be either 12 or 16 bytes");
        }
        this.A00 = outputPrefix;
        int length = key.length;
        AbstractC29841cC.A01(length);
        this.A02 = new SecretKeySpec(key, "AES");
        if (length != 16 && length != 32) {
            throw new InvalidAlgorithmParameterException(String.format("Invalid key size %d; only 128-bit and 256-bit are supported", AnonymousClass001.A1Y(length * 8)));
        }
        C37961qj c37961qj = C38681s0.A01(key).A00;
        if (length != c37961qj.A00.length) {
            throw AnonymousClass000.A0r("Key size mismatch");
        }
        EnumC38661ry enumC38661ry = C38001qn.A03;
        C1rN c38001qn = new C38001qn(c37961qj.A00());
        try {
            EnumC38661ry enumC38661ry2 = C38121qz.A02;
            providerA00 = AbstractC38281rI.A00();
        } catch (GeneralSecurityException unused) {
        }
        if (providerA00 == null) {
            throw AnonymousClass000.A0r("Conscrypt not available");
        }
        Mac.getInstance("AESCMAC", providerA00);
        c38001qn = new C38161r3(c38001qn, new C38121qz(providerA00, c37961qj.A00()));
        this.A01 = c38001qn;
        this.A03 = ivSizeInBytes;
    }

    private byte[] A00(byte[] tag, final int data, int offset, int length) {
        byte[] bArr = new byte[length + 16];
        bArr[15] = (byte) data;
        System.arraycopy(tag, offset, bArr, 16, length);
        return this.A01.A2k(bArr, 16);
    }

    @Override // X.InterfaceC30331d0
    public final byte[] A3g(final byte[] ciphertext, final byte[] associatedData) throws GeneralSecurityException {
        int length = ciphertext.length;
        byte[] bArr = this.A03;
        int length2 = bArr.length;
        int i = this.A00;
        int i2 = ((length - length2) - i) - 16;
        if (i2 < 0) {
            throw AnonymousClass000.A0r("ciphertext too short");
        }
        if (!AbstractC41801zT.A02(bArr, ciphertext)) {
            throw AnonymousClass000.A0r("Decryption failed (OutputPrefix mismatch).");
        }
        int i3 = 0;
        byte[] bArrA00 = A00(ciphertext, 0, length2, i);
        if (associatedData == null) {
            associatedData = new byte[0];
        }
        byte[] bArrA002 = A00(associatedData, 1, 0, associatedData.length);
        int i4 = length2 + i;
        byte[] bArrA003 = A00(ciphertext, 2, i4, i2);
        int i5 = length - 16;
        byte b = 0;
        do {
            b = (byte) (b | (((ciphertext[i5 + i3] ^ bArrA002[i3]) ^ bArrA00[i3]) ^ bArrA003[i3]));
            i3++;
        } while (i3 < 16);
        if (b != 0) {
            throw new AEADBadTagException("tag mismatch");
        }
        Cipher cipher = A05.get();
        cipher.init(1, this.A02, new IvParameterSpec(bArrA00));
        return cipher.doFinal(ciphertext, i4, i2);
    }

    @Override // X.InterfaceC30331d0
    public final byte[] A4P(final byte[] plaintext, final byte[] associatedData) throws GeneralSecurityException {
        byte[] bArr = associatedData;
        int length = plaintext.length;
        byte[] bArr2 = this.A03;
        int length2 = bArr2.length;
        int i = this.A00;
        if (length > ((Integer.MAX_VALUE - length2) - i) - 16) {
            throw AnonymousClass000.A0r("plaintext too long");
        }
        int i2 = length2 + i;
        byte[] bArrCopyOf = Arrays.copyOf(bArr2, i2 + length + 16);
        byte[] bArrA00 = AbstractC25971Lu.A00(i);
        int i3 = 0;
        System.arraycopy(bArrA00, 0, bArrCopyOf, length2, i);
        byte[] bArrA002 = A00(bArrA00, 0, 0, bArrA00.length);
        if (associatedData == null) {
            bArr = new byte[0];
        }
        byte[] bArrA003 = A00(bArr, 1, 0, bArr.length);
        Cipher cipher = A05.get();
        cipher.init(1, this.A02, new IvParameterSpec(bArrA002));
        cipher.doFinal(plaintext, 0, length, bArrCopyOf, i2);
        byte[] bArrA004 = A00(bArrCopyOf, 2, i2, length);
        int i4 = length2 + length + i;
        do {
            bArrCopyOf[i4 + i3] = (byte) ((bArrA003[i3] ^ bArrA002[i3]) ^ bArrA004[i3]);
            i3++;
        } while (i3 < 16);
        return bArrCopyOf;
    }
}
