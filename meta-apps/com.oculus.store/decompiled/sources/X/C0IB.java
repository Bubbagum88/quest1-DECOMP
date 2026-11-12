package X;

import java.util.Random;

/* renamed from: X.0IB, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0IB {
    public static final Random A00 = new Random();

    public static int A00(int i, int i2) {
        int i3 = i - 1;
        return i2 != 0 ? (int) ((Math.pow(2.0d, i3) * i2 * 1000.0d) + A00.nextInt(2000)) : (int) Math.min((i3 * 1000) + 500, 5000L);
    }
}
