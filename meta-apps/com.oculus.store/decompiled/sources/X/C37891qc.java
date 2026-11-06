package X;

import java.security.GeneralSecurityException;
import java.security.InvalidAlgorithmParameterException;
import java.security.InvalidKeyException;
import java.security.MessageDigest;
import java.util.Arrays;
import javax.crypto.Cipher;
import javax.crypto.SecretKey;
import javax.crypto.spec.GCMParameterSpec;
import javax.crypto.spec.SecretKeySpec;

/* renamed from: X.1qc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C37891qc implements InterfaceC30331d0 {
    public final C37921qf A00;
    public final SecretKey A01;
    public final byte[] A02;
    public static final byte[] A06 = AbstractC29861cE.A01("7a806c");
    public static final byte[] A03 = AbstractC29861cE.A01("46bb91c3c5");
    public static final byte[] A04 = AbstractC29861cE.A01("36864200e0eaf5284d884a0e77d31646");
    public static final byte[] A05 = AbstractC29861cE.A01("bae8e37fc83441b16034566b");
    public static final byte[] A07 = AbstractC29861cE.A01("af60eb711bd85bc1e4d3e0a462e074eea428a8");

    public C37891qc(C37921qf key, byte[] outputPrefix, byte[] cipherSupplier) throws InvalidAlgorithmParameterException {
        this.A02 = cipherSupplier;
        AbstractC29841cC.A01(outputPrefix.length);
        this.A01 = new SecretKeySpec(outputPrefix, "AES");
        this.A00 = key;
    }

    public static boolean A00(Cipher cipher) throws InvalidKeyException, InvalidAlgorithmParameterException {
        try {
            byte[] bArr = A05;
            cipher.init(2, new SecretKeySpec(A04, "AES"), new GCMParameterSpec(128, bArr, 0, bArr.length));
            cipher.updateAAD(A03);
            byte[] bArr2 = A07;
            return MessageDigest.isEqual(cipher.doFinal(bArr2, 0, bArr2.length), A06);
        } catch (GeneralSecurityException unused) {
            return false;
        }
    }

    @Override // X.InterfaceC30331d0
    public final byte[] A3g(final byte[] ciphertext, final byte[] associatedData) throws GeneralSecurityException {
        int length = ciphertext.length;
        byte[] bArr = this.A02;
        int length2 = bArr.length;
        if (length < length2 + 28) {
            throw AnonymousClass000.A0r("ciphertext too short");
        }
        if (!AbstractC41801zT.A02(bArr, ciphertext)) {
            throw AnonymousClass000.A0r("Decryption failed (OutputPrefix mismatch).");
        }
        Cipher cipherA00 = AbstractC37991qm.A00();
        AnonymousClass003.A17(this.A01, new GCMParameterSpec(128, ciphertext, length2, 12), cipherA00, associatedData, 2);
        return cipherA00.doFinal(ciphertext, length2 + 12, (length - length2) - 12);
    }

    @Override // X.InterfaceC30331d0
    public final byte[] A4P(final byte[] plaintext, final byte[] associatedData) throws GeneralSecurityException {
        Cipher cipherA00 = AbstractC37991qm.A00();
        int length = plaintext.length;
        byte[] bArr = this.A02;
        int length2 = bArr.length;
        if (length > 2147483619 - length2) {
            throw AnonymousClass000.A0r("plaintext too long");
        }
        int i = length2 + 12;
        byte[] bArrCopyOf = Arrays.copyOf(bArr, i + length + 16);
        byte[] bArrA00 = AbstractC25971Lu.A00(12);
        System.arraycopy(bArrA00, 0, bArrCopyOf, length2, 12);
        AnonymousClass003.A17(this.A01, new GCMParameterSpec(128, bArrA00, 0, bArrA00.length), cipherA00, associatedData, 1);
        int iDoFinal = cipherA00.doFinal(plaintext, 0, length, bArrCopyOf, i);
        if (iDoFinal == length + 16) {
            return bArrCopyOf;
        }
        throw AnonymousClass000.A0r(String.format("encryption failed; AES-GCM-SIV tag must be %s bytes, but got only %s bytes", AnonymousClass001.A1Z(16, iDoFinal - length)));
    }
}
