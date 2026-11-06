package X;

import java.util.concurrent.Callable;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.ScheduledThreadPoolExecutor;
import java.util.concurrent.ThreadFactory;
import java.util.concurrent.TimeUnit;

/* renamed from: X.1WG, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1WG implements Callable<ScheduledExecutorService> {
    public final /* synthetic */ String A00;

    public C1WG(String str) {
        this.A00 = str;
    }

    @Override // java.util.concurrent.Callable
    public final /* bridge */ /* synthetic */ ScheduledExecutorService call() {
        final String str = this.A00;
        ScheduledThreadPoolExecutor scheduledThreadPoolExecutor = new ScheduledThreadPoolExecutor(0, new ThreadFactory(this) { // from class: X.1Wy
            public final /* synthetic */ C1WG A00;

            {
                this.A00 = this;
            }

            @Override // java.util.concurrent.ThreadFactory
            public final Thread newThread(Runnable runnable) {
                return new Thread(runnable, AbstractC10410d4.A0G("DC-", str));
            }
        });
        scheduledThreadPoolExecutor.setMaximumPoolSize(1);
        scheduledThreadPoolExecutor.setKeepAliveTime(60L, TimeUnit.SECONDS);
        scheduledThreadPoolExecutor.allowCoreThreadTimeOut(true);
        return scheduledThreadPoolExecutor;
    }
}
