package X;

import android.os.Handler;
import android.os.Looper;
import java.util.concurrent.Executor;

/* renamed from: X.1CO, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1CO {
    public static final Executor A00 = new Executor() { // from class: X.1CM
        public final Handler A00 = new C1CN(Looper.getMainLooper());

        @Override // java.util.concurrent.Executor
        public final void execute(Runnable runnable) {
            this.A00.post(runnable);
        }
    };
}
