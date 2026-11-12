package X;

import android.os.Handler;
import android.os.Looper;
import java.util.concurrent.Executor;

/* renamed from: X.16P, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C16P {
    public static final Executor A00 = new Executor() { // from class: X.16Q
        public final Handler A00 = new C16R(Looper.getMainLooper());

        @Override // java.util.concurrent.Executor
        public final void execute(Runnable runnable) {
            this.A00.post(runnable);
        }
    };
    public static final Executor A01 = new ExecutorC014306i();
}
