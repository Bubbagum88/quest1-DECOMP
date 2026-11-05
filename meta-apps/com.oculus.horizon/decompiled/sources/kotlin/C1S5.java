package kotlin;

import java.util.concurrent.Executor;

/* renamed from: X.1S5, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1S5 {
    public static final int A01;
    public static final int A02;
    public static final C1S5 A03 = new C1S5();
    public final Executor A00 = new Executor() { // from class: X.1S6
        @Override // java.util.concurrent.Executor
        public final void execute(Runnable runnable) {
            C08520qb.A0K().post(runnable);
        }
    };

    static {
        int iAvailableProcessors = Runtime.getRuntime().availableProcessors();
        A01 = iAvailableProcessors + 1;
        A02 = (iAvailableProcessors << 1) + 1;
    }
}
