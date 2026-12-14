package kotlin;

import java.security.SecureRandom;

/* loaded from: classes.dex */
public final class Is {
    public static final ThreadLocal<SecureRandom> A00 = new It();

    public static byte[] A00(int i) {
        byte[] bArr = new byte[i];
        A00.get().nextBytes(bArr);
        return bArr;
    }
}
