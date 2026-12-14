package X;

import java.security.GeneralSecurityException;
import java.security.InvalidAlgorithmParameterException;
import java.security.Key;
import java.security.NoSuchAlgorithmException;
import java.util.Arrays;
import javax.crypto.Mac;

/* renamed from: X.1Ge, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C16241Ge implements C1GH {
    public final String A00;
    public final Key A01;
    public final int A02;
    public final ThreadLocal A03;

    @Override // X.C1GH
    public final byte[] A1l(byte[] data, int outputLength) {
        if (outputLength > this.A02) {
            throw new InvalidAlgorithmParameterException("tag size too big");
        }
        ThreadLocal threadLocal = this.A03;
        ((Mac) threadLocal.get()).update(data);
        return Arrays.copyOf(((Mac) threadLocal.get()).doFinal(), outputLength);
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    public C16241Ge(String algorithm, Key key) {
        int i;
        ThreadLocal threadLocal = new ThreadLocal() { // from class: X.1Gd
            @Override // java.lang.ThreadLocal
            public final /* bridge */ /* synthetic */ Object initialValue() {
                try {
                    C1J8 c1j8 = C1J8.A06;
                    C16241Ge c16241Ge = C16241Ge.this;
                    Mac mac = (Mac) c1j8.A00(c16241Ge.A00);
                    mac.init(c16241Ge.A01);
                    return mac;
                } catch (GeneralSecurityException e) {
                    throw new IllegalStateException(e);
                }
            }
        };
        this.A03 = threadLocal;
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
                throw new NoSuchAlgorithmException(C000200j.A0E("unknown Hmac algorithm: ", algorithm));
            case 392315118:
                if (algorithm.equals("HMACSHA256")) {
                    i = 32;
                    break;
                }
                throw new NoSuchAlgorithmException(C000200j.A0E("unknown Hmac algorithm: ", algorithm));
            case 392316170:
                if (algorithm.equals("HMACSHA384")) {
                    i = 48;
                    break;
                }
                throw new NoSuchAlgorithmException(C000200j.A0E("unknown Hmac algorithm: ", algorithm));
            case 392317873:
                if (algorithm.equals("HMACSHA512")) {
                    i = 64;
                    break;
                }
                throw new NoSuchAlgorithmException(C000200j.A0E("unknown Hmac algorithm: ", algorithm));
            default:
                throw new NoSuchAlgorithmException(C000200j.A0E("unknown Hmac algorithm: ", algorithm));
        }
        this.A02 = i;
        threadLocal.get();
    }
}
