package kotlin;

import com.google.errorprone.annotations.Immutable;
import java.security.GeneralSecurityException;
import java.security.InvalidAlgorithmParameterException;
import java.security.Key;
import java.security.NoSuchAlgorithmException;
import java.util.Arrays;
import javax.crypto.Mac;

@Immutable
/* renamed from: X.7h, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C00587h implements AY {
    public final String A00;
    public final Key A01;
    public final int A02;
    public final ThreadLocal<Mac> A03 = new Iv(this);

    @Override // kotlin.AY
    public final byte[] A0b(byte[] bArr, int i) throws GeneralSecurityException {
        if (i > this.A02) {
            throw new InvalidAlgorithmParameterException("tag size too big");
        }
        ThreadLocal<Mac> threadLocal = this.A03;
        threadLocal.get().update(bArr);
        return Arrays.copyOf(threadLocal.get().doFinal(), i);
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    public C00587h(String str, Key key) throws GeneralSecurityException {
        int i;
        this.A00 = str;
        this.A01 = key;
        if (key.getEncoded().length < 16) {
            throw new InvalidAlgorithmParameterException("key size too small, need at least 16 bytes");
        }
        switch (str.hashCode()) {
            case -1823053428:
                if (str.equals("HMACSHA1")) {
                    i = 20;
                    break;
                }
                throw new NoSuchAlgorithmException(AnonymousClass00.A08(str, AnonymousClass00.A0B("unknown Hmac algorithm: ")));
            case 392315118:
                if (str.equals("HMACSHA256")) {
                    i = 32;
                    break;
                }
                throw new NoSuchAlgorithmException(AnonymousClass00.A08(str, AnonymousClass00.A0B("unknown Hmac algorithm: ")));
            case 392316170:
                if (str.equals("HMACSHA384")) {
                    i = 48;
                    break;
                }
                throw new NoSuchAlgorithmException(AnonymousClass00.A08(str, AnonymousClass00.A0B("unknown Hmac algorithm: ")));
            case 392317873:
                if (str.equals("HMACSHA512")) {
                    i = 64;
                    break;
                }
                throw new NoSuchAlgorithmException(AnonymousClass00.A08(str, AnonymousClass00.A0B("unknown Hmac algorithm: ")));
            default:
                throw new NoSuchAlgorithmException(AnonymousClass00.A08(str, AnonymousClass00.A0B("unknown Hmac algorithm: ")));
        }
        this.A02 = i;
        this.A03.get();
    }
}
