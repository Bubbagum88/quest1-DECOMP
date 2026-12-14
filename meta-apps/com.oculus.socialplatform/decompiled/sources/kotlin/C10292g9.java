package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import java.util.Map;
import java.util.concurrent.Executors;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.ThreadFactory;

@RestrictTo({C02r.LIBRARY_GROUP})
/* renamed from: X.2g9, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10292g9 {
    public final Object A00;
    public final Map<String, C2gB> A01;
    public final Map<String, C2gA> A02;
    public final ScheduledExecutorService A03;
    public final ThreadFactory A04;

    static {
        AbstractC11092nF.A01("WorkTimer");
    }

    public final void A00(@NonNull final String workSpecId) {
        synchronized (this.A00) {
            if (this.A02.remove(workSpecId) != null) {
                AbstractC11092nF.A00();
                this.A01.remove(workSpecId);
            }
        }
    }

    public C10292g9() {
        ThreadFactory threadFactory = new ThreadFactory() { // from class: X.2g8
            public int A00 = 0;

            @Override // java.util.concurrent.ThreadFactory
            public final Thread newThread(@NonNull Runnable r) {
                Thread newThread = Executors.defaultThreadFactory().newThread(r);
                newThread.setName(C03K.A03("WorkManager-WorkTimer-thread-", this.A00));
                this.A00++;
                return newThread;
            }
        };
        this.A04 = threadFactory;
        this.A02 = AnonymousClass001.A0p();
        this.A01 = AnonymousClass001.A0p();
        this.A00 = C1Gd.A0e();
        this.A03 = Executors.newSingleThreadScheduledExecutor(threadFactory);
    }
}
