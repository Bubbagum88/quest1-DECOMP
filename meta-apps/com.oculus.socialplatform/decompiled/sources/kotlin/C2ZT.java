package kotlin;

import android.os.SystemClock;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Queue;
import java.util.concurrent.ConcurrentLinkedQueue;
import java.util.concurrent.Executor;
import javax.annotation.concurrent.GuardedBy;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2ZT, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2ZT implements Executor {
    public final Executor A02;
    public final Queue<RunnableC09862Zp> A01 = new ConcurrentLinkedQueue();

    @GuardedBy("this")
    public boolean A00 = false;

    public C2ZT(Executor executor) {
        this.A02 = executor;
    }

    public static void A00(C2ZT c2zt) {
        RunnableC09862Zp poll;
        synchronized (c2zt) {
            if (c2zt.A00 || (poll = c2zt.A01.poll()) == null) {
                return;
            }
            c2zt.A00 = true;
            c2zt.A02.execute(poll);
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // java.util.concurrent.Executor
    public final void execute(final Runnable runnable) {
        this.A01.add(new Runnable(runnable) { // from class: X.2Zp
            public static final String __redex_internal_original_name = "SerialExecutor$RunnableWrapper";
            public final Runnable A00;
            public volatile long A01;
            public volatile long A02;

            {
                this.A00 = runnable;
                SystemClock.uptimeMillis();
            }

            @Override // java.lang.Runnable
            public final void run() {
                SystemClock.uptimeMillis();
                C2ZT c2zt = C2ZT.this;
                SystemClock.currentThreadTimeMillis();
                this.A00.run();
                SystemClock.currentThreadTimeMillis();
                SystemClock.uptimeMillis();
                synchronized (c2zt) {
                    c2zt.A00 = false;
                }
                C2ZT.A00(c2zt);
            }
        });
        A00(this);
    }
}
