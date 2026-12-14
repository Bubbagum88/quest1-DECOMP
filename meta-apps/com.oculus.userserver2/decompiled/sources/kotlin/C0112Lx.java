package kotlin;

import android.os.Handler;
import android.os.Looper;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;
import java.util.concurrent.ThreadFactory;
import java.util.concurrent.atomic.AtomicInteger;

@RestrictTo({C2g.LIBRARY_GROUP_PREFIX})
/* renamed from: X.Lx, reason: case insensitive filesystem */
/* loaded from: classes.dex */
public final class C0112Lx extends C2w {
    public final Object A00 = new Object();
    public final ExecutorService A01 = Executors.newFixedThreadPool(4, new ThreadFactory() { // from class: X.2v
        public final AtomicInteger A00 = new AtomicInteger(0);

        @Override // java.util.concurrent.ThreadFactory
        public final Thread newThread(Runnable runnable) {
            Thread thread = new Thread(runnable);
            thread.setName(String.format("arch_disk_io_%d", AnonymousClass00.A0g(this.A00.getAndIncrement())));
            return thread;
        }
    });

    @Nullable
    public volatile Handler A02;

    @Override // kotlin.C2w
    public final boolean A01() {
        return Looper.getMainLooper().getThread() == Thread.currentThread();
    }
}
