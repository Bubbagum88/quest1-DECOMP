package X;

import java.util.concurrent.TimeUnit;

/* renamed from: X.2AM, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2AM implements InterfaceC39391ta<C44712Bq> {
    public static final long A00 = TimeUnit.MINUTES.toMillis(5);

    @Override // X.InterfaceC39391ta
    public final /* bridge */ /* synthetic */ C44712Bq get() {
        int i;
        int iMin = (int) Math.min(Runtime.getRuntime().maxMemory(), 2147483647L);
        if (iMin < 16777216) {
            i = 1048576;
        } else {
            i = 4194304;
            if (iMin < 33554432) {
                i = 2097152;
            }
        }
        return new C44712Bq(i, Integer.MAX_VALUE, i, A00, i / 8);
    }
}
