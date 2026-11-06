package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import java.util.Map;
import java.util.concurrent.Executors;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.ThreadFactory;

@RestrictTo({C02h.LIBRARY_GROUP})
/* renamed from: X.1Yk, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Yk {
    public static final String A05 = C1WM.A01("WorkTimer");
    public final Object A00;
    public final Map<String, C1lI> A01;
    public final Map<String, RunnableC05631Yx> A02;
    public final ScheduledExecutorService A03;
    public final ThreadFactory A04;

    public final void A00(@NonNull String str) {
        synchronized (this.A00) {
            if (this.A02.remove(str) != null) {
                C1WM c1wmA00 = C1WM.A00();
                String str2 = A05;
                Object[] objArrA1R = C04790l0.A1R();
                objArrA1R[0] = str;
                C1WM.A02(c1wmA00, "Stopping timer for %s", str2, objArrA1R);
                this.A01.remove(str);
            }
        }
    }

    public C1Yk() {
        ThreadFactory threadFactory = new ThreadFactory() { // from class: X.1e4
            public int A00 = 0;

            @Override // java.util.concurrent.ThreadFactory
            public final Thread newThread(@NonNull Runnable runnable) {
                Thread threadNewThread = Executors.defaultThreadFactory().newThread(runnable);
                threadNewThread.setName(AnonymousClass008.A05("WorkManager-WorkTimer-thread-", this.A00));
                this.A00++;
                return threadNewThread;
            }
        };
        this.A04 = threadFactory;
        this.A02 = AnonymousClass000.A0e();
        this.A01 = AnonymousClass000.A0e();
        this.A00 = C04790l0.A0i();
        this.A03 = Executors.newSingleThreadScheduledExecutor(threadFactory);
    }
}
