package X;

import java.security.GeneralSecurityException;
import java.security.InvalidAlgorithmParameterException;
import java.security.InvalidKeyException;
import java.security.Key;
import java.security.NoSuchAlgorithmException;
import java.security.Provider;
import java.util.Arrays;
import javax.crypto.Mac;
import javax.crypto.spec.SecretKeySpec;

/* renamed from: X.1qz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C38121qz implements C1rN {
    public static final EnumC38661ry A02 = EnumC38661ry.A01;
    public final Key A00;
    public final Provider A01;

    public C38121qz(Provider keyBytes, byte[] conscrypt) throws GeneralSecurityException {
        if (!A02.A00()) {
            throw new GeneralSecurityException("Cannot use AES-CMAC in FIPS-mode, as BoringCrypto module is not available");
        }
        this.A00 = new SecretKeySpec(conscrypt, "AES");
        this.A01 = keyBytes;
    }

    @Override // X.C1rN
    public final byte[] A2k(byte[] data, int outputLength) throws IllegalStateException, NoSuchAlgorithmException, InvalidKeyException, InvalidAlgorithmParameterException {
        if (outputLength > 16) {
            throw new InvalidAlgorithmParameterException("outputLength must not be larger than 16");
        }
        Mac mac = Mac.getInstance("AESCMAC", this.A01);
        mac.init(this.A00);
        byte[] bArrDoFinal = mac.doFinal(data);
        return outputLength != bArrDoFinal.length ? Arrays.copyOf(bArrDoFinal, outputLength) : bArrDoFinal;
    }
}
