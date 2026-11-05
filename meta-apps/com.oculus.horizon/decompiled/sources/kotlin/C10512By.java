package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import java.util.Map;
import java.util.concurrent.Executors;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.ThreadFactory;

@RestrictTo({C02h.LIBRARY_GROUP})
/* renamed from: X.2By, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10512By {
    public final Object A00;
    public final Map<String, C2EZ> A01;
    public final Map<String, C2CD> A02;
    public final ScheduledExecutorService A03;
    public final ThreadFactory A04;

    static {
        C20A.A01("WorkTimer");
    }

    public final void A00(@NonNull String str) {
        synchronized (this.A00) {
            if (this.A02.remove(str) != null) {
                C20A.A00();
                this.A01.remove(str);
            }
        }
    }

    public C10512By() {
        ThreadFactory threadFactory = new ThreadFactory() { // from class: X.2Ca
            public int A00 = 0;

            @Override // java.util.concurrent.ThreadFactory
            public final Thread newThread(@NonNull Runnable runnable) {
                Thread threadNewThread = Executors.defaultThreadFactory().newThread(runnable);
                threadNewThread.setName(C003303x.A00(this.A00, "WorkManager-WorkTimer-thread-"));
                this.A00++;
                return threadNewThread;
            }
        };
        this.A04 = threadFactory;
        this.A02 = AnonymousClass000.A0l();
        this.A01 = AnonymousClass000.A0l();
        this.A00 = AnonymousClass001.A00();
        this.A03 = Executors.newSingleThreadScheduledExecutor(threadFactory);
    }
}
