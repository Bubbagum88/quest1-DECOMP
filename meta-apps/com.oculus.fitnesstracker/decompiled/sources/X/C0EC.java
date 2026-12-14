package X;

import com.facebook.profilo.core.TriggerRegistry;
import java.util.Arrays;
import java.util.Random;

/* renamed from: X.0EC, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0EC extends C0RW implements C0Ko {
    public static final int A01;
    public Random A00 = new Random();

    static {
        C0Kq c0Kq = TriggerRegistry.A00;
        A01 = c0Kq.A02("qpl");
        c0Kq.A02("sequence_qpl");
    }

    @Override // X.C0L2
    public final int A00(C0KP c0kp, Object obj, long j) {
        C02210Kf c02210Kf = (C02210Kf) A01(c0kp);
        int binarySearch = Arrays.binarySearch(c02210Kf.A00, (int) j);
        if (binarySearch < 0) {
            return -100;
        }
        C02200Ke c02200Ke = c02210Kf.A01[binarySearch];
        int i = c02200Ke.A00;
        if (i == 1 || this.A00.nextInt(i) == 0) {
            return c02200Ke.A02;
        }
        return -101;
    }
}
