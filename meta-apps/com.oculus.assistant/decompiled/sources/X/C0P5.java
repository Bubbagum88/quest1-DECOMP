package X;

import java.security.SecureRandom;
import java.util.UUID;

/* renamed from: X.0P5, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0P5 {
    public static C0P5 A00;

    public C0P5() {
        synchronized (C01620Bs.class) {
            if (C01620Bs.A00 == null) {
                SecureRandom secureRandom = new SecureRandom();
                C01620Bs.A00 = new UUID(secureRandom.nextLong() ^ System.currentTimeMillis(), secureRandom.nextLong()).toString();
            }
        }
    }
}
