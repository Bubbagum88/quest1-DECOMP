package X;

import java.util.Map;
import java.util.concurrent.Executors;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.ThreadFactory;

/* renamed from: X.1AC, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1AC {
    public final Object A00;
    public final Map A01;
    public final Map A02;
    public final ScheduledExecutorService A03;
    public final ThreadFactory A04;

    static {
        C16v.A01("WorkTimer");
    }

    public final void A00(final String workSpecId) {
        synchronized (this.A00) {
            if (((C1AD) this.A02.remove(workSpecId)) != null) {
                C16v.A00();
                this.A01.remove(workSpecId);
            }
        }
    }

    public C1AC() {
        ThreadFactory threadFactory = new ThreadFactory() { // from class: X.16j
            public int A00 = 0;

            @Override // java.util.concurrent.ThreadFactory
            public final Thread newThread(Runnable r) {
                Thread newThread = Executors.defaultThreadFactory().newThread(r);
                newThread.setName(C000200j.A0C("WorkManager-WorkTimer-thread-", this.A00));
                this.A00++;
                return newThread;
            }
        };
        this.A04 = threadFactory;
        this.A02 = AnonymousClass000.A0j();
        this.A01 = AnonymousClass000.A0j();
        this.A00 = AnonymousClass001.A0F();
        this.A03 = Executors.newSingleThreadScheduledExecutor(threadFactory);
    }
}
