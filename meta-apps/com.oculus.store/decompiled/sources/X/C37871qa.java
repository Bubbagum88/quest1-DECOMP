package X;

import java.nio.ByteBuffer;
import java.security.GeneralSecurityException;
import java.security.InvalidKeyException;
import java.security.Provider;
import java.util.Arrays;
import javax.crypto.Cipher;
import javax.crypto.spec.IvParameterSpec;
import javax.crypto.spec.SecretKeySpec;

/* renamed from: X.1qa, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C37871qa implements InterfaceC30331d0 {
    public static final EnumC38661ry A03 = EnumC38661ry.A01;
    public final Provider A00;
    public final byte[] A01;
    public final byte[] A02;

    public C37871qa(final Provider key, final byte[] outputPrefix, byte[] provider) throws GeneralSecurityException {
        if (!A03.A00()) {
            throw AnonymousClass000.A0r("Can not use ChaCha20Poly1305 in FIPS-mode.");
        }
        if (outputPrefix.length != 32) {
            throw new InvalidKeyException("The key length in bytes must be 32.");
        }
        this.A01 = outputPrefix;
        this.A02 = provider;
        this.A00 = key;
    }

    @Override // X.InterfaceC30331d0
    public final byte[] A3g(final byte[] ciphertext, final byte[] associatedData) throws GeneralSecurityException {
        if (ciphertext == null) {
            throw AnonymousClass000.A0a("ciphertext is null");
        }
        int length = ciphertext.length;
        byte[] bArr = this.A02;
        int length2 = bArr.length;
        if (length < length2 + 40) {
            throw AnonymousClass000.A0r("ciphertext too short");
        }
        if (!AbstractC41801zT.A02(bArr, ciphertext)) {
            throw AnonymousClass000.A0r("Decryption failed (OutputPrefix mismatch).");
        }
        byte[] bArr2 = new byte[24];
        System.arraycopy(ciphertext, length2, bArr2, 0, 24);
        int[] iArrA04 = AbstractC30791dp.A04(AbstractC30791dp.A03(this.A01), AbstractC30791dp.A03(bArr2));
        ByteBuffer byteBufferA0v = AnonymousClass002.A0v(iArrA04.length * 4);
        byteBufferA0v.asIntBuffer().put(iArrA04);
        SecretKeySpec secretKeySpec = new SecretKeySpec(byteBufferA0v.array(), "ChaCha20");
        byte[] bArr3 = new byte[12];
        System.arraycopy(bArr2, 16, bArr3, 4, 8);
        IvParameterSpec ivParameterSpec = new IvParameterSpec(bArr3);
        Provider provider = this.A00;
        byte[] bArr4 = C37881qb.A05;
        Cipher cipher = Cipher.getInstance("ChaCha20-Poly1305", provider);
        AnonymousClass003.A17(secretKeySpec, ivParameterSpec, cipher, associatedData, 2);
        return cipher.doFinal(ciphertext, length2 + 24, (length - length2) - 24);
    }

    @Override // X.InterfaceC30331d0
    public final byte[] A4P(final byte[] plaintext, final byte[] associatedData) throws GeneralSecurityException {
        if (plaintext == null) {
            throw AnonymousClass000.A0a("plaintext is null");
        }
        byte[] bArrA00 = AbstractC25971Lu.A00(24);
        int[] iArrA04 = AbstractC30791dp.A04(AbstractC30791dp.A03(this.A01), AbstractC30791dp.A03(bArrA00));
        ByteBuffer byteBufferA0v = AnonymousClass002.A0v(iArrA04.length * 4);
        byteBufferA0v.asIntBuffer().put(iArrA04);
        SecretKeySpec secretKeySpec = new SecretKeySpec(byteBufferA0v.array(), "ChaCha20");
        byte[] bArr = new byte[12];
        System.arraycopy(bArrA00, 16, bArr, 4, 8);
        IvParameterSpec ivParameterSpec = new IvParameterSpec(bArr);
        Provider provider = this.A00;
        byte[] bArr2 = C37881qb.A05;
        Cipher cipher = Cipher.getInstance("ChaCha20-Poly1305", provider);
        AnonymousClass003.A17(secretKeySpec, ivParameterSpec, cipher, associatedData, 1);
        int length = plaintext.length;
        int outputSize = cipher.getOutputSize(length);
        byte[] bArr3 = this.A02;
        int length2 = bArr3.length;
        if (outputSize > 2147483623 - length2) {
            throw AnonymousClass000.A0r("plaintext too long");
        }
        int i = length2 + 24;
        byte[] bArrCopyOf = Arrays.copyOf(bArr3, i + outputSize);
        System.arraycopy(bArrA00, 0, bArrCopyOf, length2, 24);
        if (cipher.doFinal(plaintext, 0, length, bArrCopyOf, i) == outputSize) {
            return bArrCopyOf;
        }
        throw AnonymousClass000.A0r("not enough data written");
    }
}
