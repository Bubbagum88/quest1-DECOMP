package X;

import android.os.Handler;
import android.os.Looper;
import java.util.concurrent.Executor;

/* renamed from: X.0sI, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class ExecutorC18180sI implements Executor {
    public static ExecutorC18180sI A02;
    public static ExecutorC18180sI A03;
    public final Handler A00 = new Handler(Looper.getMainLooper());
    public final Executor A01;

    public ExecutorC18180sI(AbstractC32091gH abstractC32091gH) {
        this.A01 = AbstractC32241gW.A00(abstractC32091gH);
    }

    @Override // java.util.concurrent.Executor
    public final void execute(Runnable runnable) {
        this.A01.execute(runnable);
    }
}
