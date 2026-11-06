package X;

import java.util.concurrent.Executor;
import java.util.concurrent.Executors;

/* renamed from: X.0KY, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0KY {
    public static Executor A00;

    public static synchronized Executor A00() {
        Executor executorNewSingleThreadExecutor;
        executorNewSingleThreadExecutor = A00;
        if (executorNewSingleThreadExecutor == null) {
            executorNewSingleThreadExecutor = Executors.newSingleThreadExecutor(new ThreadFactoryC30251cs("ExoPlayer:BackgroundExecutor", 1));
            A00 = executorNewSingleThreadExecutor;
        }
        return executorNewSingleThreadExecutor;
    }
}
