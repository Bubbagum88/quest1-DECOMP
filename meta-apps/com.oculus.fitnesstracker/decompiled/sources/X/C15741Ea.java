package X;

import java.security.SecureRandom;

/* renamed from: X.1Ea, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C15741Ea {
    public final C1FJ A00;

    public final synchronized C15771Ed A01() {
        C1F8 c1f8;
        c1f8 = (C1F8) A03();
        if (c1f8 == null || c1f8.key_.size() <= 0) {
            throw C06910gm.A0w("empty keyset");
        }
        return new C15771Ed(c1f8);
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

    public C15741Ea(C1FJ val) {
        this.A00 = val;
    }
}
