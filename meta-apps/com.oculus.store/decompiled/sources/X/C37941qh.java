package X;

import java.security.GeneralSecurityException;
import java.security.spec.AlgorithmParameterSpec;
import java.util.Arrays;
import javax.crypto.Cipher;
import javax.crypto.SecretKey;
import javax.crypto.spec.SecretKeySpec;

/* renamed from: X.1qh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C37941qh implements InterfaceC30331d0 {
    public static final EnumC38661ry A02 = EnumC38661ry.A02;
    public final SecretKey A00;
    public final byte[] A01;

    public C37941qh(final C37961qj key, byte[] outputPrefix) throws GeneralSecurityException {
        if (!A02.A00()) {
            throw new GeneralSecurityException("Can not use AES-GCM in FIPS-mode, as BoringCrypto module is not available.");
        }
        AbstractC29841cC.A01(outputPrefix.length);
        this.A00 = new SecretKeySpec(outputPrefix, "AES");
        this.A01 = key.A00();
    }

    @Override // X.InterfaceC30331d0
    public final byte[] A3g(final byte[] ciphertext, final byte[] associatedData) throws GeneralSecurityException {
        if (ciphertext == null) {
            throw new NullPointerException("ciphertext is null");
        }
        int length = ciphertext.length;
        byte[] bArr = this.A01;
        int length2 = bArr.length;
        if (length < length2 + 28) {
            throw new GeneralSecurityException("ciphertext too short");
        }
        if (!AbstractC41801zT.A02(bArr, ciphertext)) {
            throw new GeneralSecurityException("Decryption failed (OutputPrefix mismatch).");
        }
        AlgorithmParameterSpec algorithmParameterSpecA00 = AbstractC37951qi.A00(ciphertext, length2, 12);
        Cipher cipher = AbstractC37951qi.A00.get();
        cipher.init(2, this.A00, algorithmParameterSpecA00);
        if (associatedData != null && associatedData.length != 0) {
            cipher.updateAAD(associatedData);
        }
        return cipher.doFinal(ciphertext, length2 + 12, (length - length2) - 12);
    }

    @Override // X.InterfaceC30331d0
    public final byte[] A4P(final byte[] plaintext, final byte[] associatedData) throws GeneralSecurityException {
        if (plaintext == null) {
            throw new NullPointerException("plaintext is null");
        }
        byte[] bArrA00 = AbstractC25971Lu.A00(12);
        AlgorithmParameterSpec algorithmParameterSpecA00 = AbstractC37951qi.A00(bArrA00, 0, bArrA00.length);
        Cipher cipher = AbstractC37951qi.A00.get();
        cipher.init(1, this.A00, algorithmParameterSpecA00);
        if (associatedData != null && associatedData.length != 0) {
            cipher.updateAAD(associatedData);
        }
        int length = plaintext.length;
        int outputSize = cipher.getOutputSize(length);
        byte[] bArr = this.A01;
        int length2 = bArr.length;
        if (outputSize > 2147483635 - length2) {
            throw new GeneralSecurityException("plaintext too long");
        }
        int i = length2 + 12;
        byte[] bArrCopyOf = Arrays.copyOf(bArr, i + outputSize);
        System.arraycopy(bArrA00, 0, bArrCopyOf, length2, 12);
        if (cipher.doFinal(plaintext, 0, length, bArrCopyOf, i) == outputSize) {
            return bArrCopyOf;
        }
        throw new GeneralSecurityException("not enough data written");
    }
}
