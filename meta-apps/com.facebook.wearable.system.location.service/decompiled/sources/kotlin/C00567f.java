package kotlin;

import java.security.GeneralSecurityException;
import java.security.SecureRandom;
import javax.annotation.concurrent.GuardedBy;

/* renamed from: X.7f, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C00567f {

    @GuardedBy("this")
    public final C1b A00;

    public final synchronized C7b A01() throws GeneralSecurityException {
        C1Y A03;
        A03 = this.A00.A03();
        if (A03 == null || A03.key_.size() <= 0) {
            throw AnonymousClass00.A0F("empty keyset");
        }
        return new C7b(A03);
    }

    public static int A00() {
        int i;
        SecureRandom secureRandom = new SecureRandom();
        byte[] bArr = new byte[4];
        do {
            secureRandom.nextBytes(bArr);
            i = ((bArr[0] & Byte.MAX_VALUE) << 24) | ((bArr[1] & 255) << 16) | ((bArr[2] & 255) << 8) | (bArr[3] & 255);
        } while (i == 0);
        return i;
    }

    public C00567f(C1b c1b) {
        this.A00 = c1b;
    }
}
