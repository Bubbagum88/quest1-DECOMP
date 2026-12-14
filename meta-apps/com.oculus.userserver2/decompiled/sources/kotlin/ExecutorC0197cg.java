package kotlin;

import java.util.concurrent.Executor;

/* renamed from: X.cg, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public class ExecutorC0197cg implements Executor {
    public ThreadLocal<Integer> A00 = new ThreadLocal<>();

    private void A00() {
        ThreadLocal<Integer> threadLocal = this.A00;
        Integer num = threadLocal.get();
        if (num == null) {
            num = 0;
        }
        int intValue = num.intValue() - 1;
        if (intValue == 0) {
            threadLocal.remove();
        } else {
            threadLocal.set(Integer.valueOf(intValue));
        }
    }

    @Override // java.util.concurrent.Executor
    public final void execute(Runnable runnable) {
        ThreadLocal<Integer> threadLocal = this.A00;
        Integer num = threadLocal.get();
        if (num == null) {
            num = 0;
        }
        int intValue = num.intValue() + 1;
        threadLocal.set(Integer.valueOf(intValue));
        try {
            if (intValue <= 15) {
                runnable.run();
            } else {
                cb.A03.A01.execute(runnable);
            }
        } finally {
            A00();
        }
    }
}
