package X;

import android.os.Handler;
import android.os.Looper;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;
import java.util.concurrent.ThreadFactory;
import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.0lh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C14930lh extends AbstractC34711l6 {
    public volatile Handler A02;
    public final Object A01 = new Object();
    public final ExecutorService A00 = Executors.newFixedThreadPool(4, new ThreadFactory() { // from class: X.0lg
        public final AtomicInteger A00 = new AtomicInteger(0);

        @Override // java.util.concurrent.ThreadFactory
        public final Thread newThread(Runnable runnable) {
            Thread thread = new Thread(runnable);
            thread.setName(AbstractC10410d4.A0C("arch_disk_io_", this.A00.getAndIncrement()));
            return thread;
        }
    });

    @Override // X.AbstractC34711l6
    public final void A02(Runnable runnable) {
        if (this.A02 == null) {
            synchronized (this.A01) {
                if (this.A02 == null) {
                    this.A02 = Handler.createAsync(Looper.getMainLooper());
                }
            }
        }
        this.A02.post(runnable);
    }

    @Override // X.AbstractC34711l6
    public final boolean A03() {
        return Looper.getMainLooper().getThread() == Thread.currentThread();
    }
}
