package kotlin;

import android.os.SystemClock;
import com.facebook.FacebookSdk;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Queue;
import java.util.concurrent.ConcurrentLinkedQueue;
import java.util.concurrent.Executor;
import java.util.concurrent.ThreadPoolExecutor;
import java.util.concurrent.TimeUnit;
import javax.annotation.concurrent.GuardedBy;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0ER, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0ER implements Executor {
    public final Executor A02;
    public final Queue<C0E9> A01 = new ConcurrentLinkedQueue();

    @GuardedBy("this")
    public boolean A00 = false;

    public C0ER(Executor executor) {
        this.A02 = executor;
    }

    public static void A01(C0ER c0er) {
        C0E9 c0e9Poll;
        synchronized (c0er) {
            if (c0er.A00 || (c0e9Poll = c0er.A01.poll()) == null) {
                return;
            }
            c0er.A00 = true;
            c0er.A02.execute(c0e9Poll);
        }
    }

    public static C0ER A00() {
        if (C0Dc.A02 == null) {
            synchronized (C0Dc.class) {
                if (C0Dc.A02 == null) {
                    int iMax = Math.max(0, Math.min(5, 32));
                    if (iMax != 5) {
                        Object[] objArrA1Z = AnonymousClass000.A1Z();
                        AnonymousClass000.A1G(objArrA1Z, 5, 0);
                        AnonymousClass000.A1G(objArrA1Z, iMax, 1);
                        C0Qr.A0R("RtiExecutor", "Core pool size override from %d to %d", objArrA1Z);
                    }
                    C0Dc.A02 = new ThreadPoolExecutor(iMax, FacebookSdk.DEFAULT_MAXIMUM_POOL_SIZE, 1L, TimeUnit.SECONDS, C0Dc.A00, C0Dc.A01);
                }
            }
        }
        return new C0ER(C0Dc.A02);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // java.util.concurrent.Executor
    public final void execute(final Runnable runnable) {
        this.A01.add(new Runnable(runnable) { // from class: X.0E9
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
                C0ER c0er = this.A03;
                SystemClock.currentThreadTimeMillis();
                this.A00.run();
                SystemClock.currentThreadTimeMillis();
                SystemClock.uptimeMillis();
                synchronized (c0er) {
                    c0er.A00 = false;
                }
                C0ER.A01(c0er);
            }
        });
        A01(this);
    }
}
