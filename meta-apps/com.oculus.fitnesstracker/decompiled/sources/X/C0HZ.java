package X;

import java.util.Random;

/* renamed from: X.0HZ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0HZ {
    public static final Random A00 = new Random();

    public static String A00(long j) {
        String A0D;
        if (j < 0) {
            A0D = C000200j.A0D("Cannot internalEncode negative integer ", j);
        } else if (j <= (1 << Math.min(63, 66)) - 1) {
            StringBuilder A0e = AnonymousClass000.A0e();
            int i = 0;
            do {
                A0e.append("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/".charAt((int) (j % 64)));
                j >>= 6;
                i++;
            } while (i < 11);
            if (j <= 0) {
                A0e.reverse();
                return A0e.toString();
            }
            A0D = "Number won't fit in string";
        } else {
            StringBuilder A0h = AnonymousClass000.A0h("Cannot internalEncode integer ");
            A0h.append(j);
            A0h.append(" in ");
            A0h.append(11);
            A0D = AnonymousClass000.A0P(" chars", A0h);
        }
        throw AnonymousClass000.A0E(A0D);
    }
}
