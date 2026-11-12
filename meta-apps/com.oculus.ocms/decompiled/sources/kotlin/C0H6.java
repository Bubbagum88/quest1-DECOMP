package kotlin;

import android.os.Handler;
import android.os.Looper;
import java.util.concurrent.Executor;

/* renamed from: X.0H6, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0H6 {
    public static final int A01;
    public static final int A02;
    public static final C0H6 A03 = new C0H6();
    public final Executor A00 = new Executor() { // from class: X.0H5
        @Override // java.util.concurrent.Executor
        public final void execute(Runnable runnable) {
            new Handler(Looper.getMainLooper()).post(runnable);
        }
    };

    static {
        int iAvailableProcessors = Runtime.getRuntime().availableProcessors();
        A01 = iAvailableProcessors + 1;
        A02 = (iAvailableProcessors << 1) + 1;
    }
}
