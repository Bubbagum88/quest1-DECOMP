package X;

import java.security.GeneralSecurityException;
import javax.crypto.Cipher;
import javax.crypto.spec.IvParameterSpec;
import javax.crypto.spec.SecretKeySpec;

/* renamed from: X.1qq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C38031qq {
    public static final EnumC38661ry A03 = EnumC38661ry.A02;
    public static final ThreadLocal<Cipher> A04 = new ThreadLocal<Cipher>() { // from class: X.1qs
        @Override // java.lang.ThreadLocal
        public final /* bridge */ /* synthetic */ Cipher initialValue() {
            try {
                return C1r8.A01.A00.A7h("AES/CTR/NoPadding");
            } catch (GeneralSecurityException e) {
                throw new IllegalStateException(e);
            }
        }
    };
    public final int A00;
    public final int A01;
    public final SecretKeySpec A02;

    public C38031qq(final byte[] key, int ivSize) throws GeneralSecurityException {
        if (!A03.A00()) {
            throw AnonymousClass000.A0r("Can not use AES-CTR in FIPS-mode, as BoringCrypto module is not available.");
        }
        AbstractC29841cC.A01(key.length);
        this.A02 = new SecretKeySpec(key, "AES");
        int blockSize = A04.get().getBlockSize();
        this.A01 = blockSize;
        if (ivSize < 12 || ivSize > blockSize) {
            throw AnonymousClass000.A0r("invalid IV size");
        }
        this.A00 = ivSize;
    }

    public static void A00(C38031qq c38031qq, byte[] bArr, byte[] bArr2, byte[] bArr3, int i, int i2, int i3, boolean z) throws GeneralSecurityException {
        Cipher cipher = A04.get();
        byte[] bArr4 = new byte[c38031qq.A01];
        System.arraycopy(bArr3, 0, bArr4, 0, c38031qq.A00);
        cipher.init(z ? 1 : 2, c38031qq.A02, new IvParameterSpec(bArr4));
        if (cipher.doFinal(bArr, i, i2, bArr2, i3) != i2) {
            throw AnonymousClass000.A0r("stored output's length does not match input's length");
        }
    }
}
