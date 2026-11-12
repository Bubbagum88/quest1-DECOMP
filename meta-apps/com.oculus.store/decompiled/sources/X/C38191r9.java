package X;

import java.security.GeneralSecurityException;
import java.security.InvalidAlgorithmParameterException;
import java.security.InvalidKeyException;
import java.security.Key;
import java.security.NoSuchAlgorithmException;
import java.util.Arrays;
import javax.crypto.Mac;

/* renamed from: X.1r9, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C38191r9 implements C1rN {
    public static final EnumC38661ry A04 = EnumC38661ry.A02;
    public final String A00;
    public final Key A01;
    public final int A02;
    public final ThreadLocal<Mac> A03;

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    public C38191r9(String algorithm, Key key) throws GeneralSecurityException {
        int i;
        ThreadLocal<Mac> threadLocal = new ThreadLocal<Mac>() { // from class: X.1rA
            @Override // java.lang.ThreadLocal
            public final /* bridge */ /* synthetic */ Mac initialValue() throws InvalidKeyException {
                try {
                    C1r8<C38211rB, Mac> c1r8 = C1r8.A05;
                    C38191r9 c38191r9 = this.A00;
                    EnumC38661ry enumC38661ry = C38191r9.A04;
                    Mac macA7h = c1r8.A00.A7h(c38191r9.A00);
                    macA7h.init(c38191r9.A01);
                    return macA7h;
                } catch (GeneralSecurityException e) {
                    throw new IllegalStateException(e);
                }
            }
        };
        this.A03 = threadLocal;
        if (!A04.A00()) {
            throw AnonymousClass000.A0r("Can not use HMAC in FIPS-mode, as BoringCrypto module is not available.");
        }
        this.A00 = algorithm;
        this.A01 = key;
        if (key.getEncoded().length < 16) {
            throw new InvalidAlgorithmParameterException("key size too small, need at least 16 bytes");
        }
        switch (algorithm.hashCode()) {
            case -1823053428:
                if (algorithm.equals("HMACSHA1")) {
                    i = 20;
                    break;
                }
                throw new NoSuchAlgorithmException(AbstractC10410d4.A0G("unknown Hmac algorithm: ", algorithm));
            case 392315023:
                if (algorithm.equals("HMACSHA224")) {
                    i = 28;
                    break;
                }
                throw new NoSuchAlgorithmException(AbstractC10410d4.A0G("unknown Hmac algorithm: ", algorithm));
            case 392315118:
                if (algorithm.equals("HMACSHA256")) {
                    i = 32;
                    break;
                }
                throw new NoSuchAlgorithmException(AbstractC10410d4.A0G("unknown Hmac algorithm: ", algorithm));
            case 392316170:
                if (algorithm.equals("HMACSHA384")) {
                    i = 48;
                    break;
                }
                throw new NoSuchAlgorithmException(AbstractC10410d4.A0G("unknown Hmac algorithm: ", algorithm));
            case 392317873:
                if (algorithm.equals("HMACSHA512")) {
                    i = 64;
                    break;
                }
                throw new NoSuchAlgorithmException(AbstractC10410d4.A0G("unknown Hmac algorithm: ", algorithm));
            default:
                throw new NoSuchAlgorithmException(AbstractC10410d4.A0G("unknown Hmac algorithm: ", algorithm));
        }
        this.A02 = i;
        threadLocal.get();
    }

    @Override // X.C1rN
    public final byte[] A2k(byte[] data, int outputLength) throws IllegalStateException, InvalidAlgorithmParameterException {
        if (outputLength > this.A02) {
            throw new InvalidAlgorithmParameterException("tag size too big");
        }
        ThreadLocal<Mac> threadLocal = this.A03;
        threadLocal.get().update(data);
        return Arrays.copyOf(threadLocal.get().doFinal(), outputLength);
    }
}
