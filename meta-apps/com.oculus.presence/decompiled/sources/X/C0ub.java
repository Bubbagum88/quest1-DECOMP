package X;

import java.security.SecureRandom;
import java.util.UUID;

/* renamed from: X.0ub, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0ub {
    public static String A00;

    public static synchronized String A00() {
        String str;
        synchronized (C0ub.class) {
            str = A00;
            if (str == null) {
                SecureRandom secureRandom = new SecureRandom();
                str = new UUID(secureRandom.nextLong() ^ System.currentTimeMillis(), secureRandom.nextLong()).toString();
                A00 = str;
            }
        }
        return str;
    }
}
