package kotlin;

import android.os.Process;
import com.facebook.infer.annotation.Nullsafe;
import java.util.concurrent.BlockingQueue;
import java.util.concurrent.Executor;
import java.util.concurrent.LinkedBlockingQueue;
import java.util.concurrent.ThreadFactory;
import java.util.concurrent.atomic.AtomicInteger;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0Dc, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Dc {

    @Nullable
    public static volatile Executor A02;
    public static final ThreadFactory A01 = new ThreadFactory() { // from class: X.0DZ
        public final AtomicInteger A00 = new AtomicInteger(1);

        @Override // java.util.concurrent.ThreadFactory
        public final Thread newThread(final Runnable runnable) {
            final String strA00 = C003303x.A00(this.A00.getAndIncrement(), "RtiExecutor #");
            return new Thread(runnable, strA00) { // from class: X.0Df
                public static final String __redex_internal_original_name = "RtiThread";
                public final int A00 = 9;

                @Override // java.lang.Thread, java.lang.Runnable
                public final void run() throws SecurityException, IllegalArgumentException {
                    Process.setThreadPriority(this.A00);
                    super.run();
                }
            };
        }
    };
    public static final BlockingQueue<Runnable> A00 = new LinkedBlockingQueue(10);
}
