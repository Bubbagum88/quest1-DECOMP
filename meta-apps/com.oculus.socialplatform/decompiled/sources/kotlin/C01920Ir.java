package kotlin;

import android.os.Process;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import java.lang.ref.ReferenceQueue;
import java.util.Map;
import java.util.concurrent.Executor;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;
import java.util.concurrent.ThreadFactory;

/* renamed from: X.0Ir, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01920Ir {
    public C0u9 A00;
    public final ReferenceQueue<C0u6<?>> A01;

    @VisibleForTesting
    public final Map<C0IV, C0Iq> A02;
    public final Executor A03;
    public volatile boolean A04;

    @Nullable
    public volatile InterfaceC01910Ip A05;

    public final synchronized void A00(C0IV c0iv, C0u6<?> c0u6) {
        C0Iq put = this.A02.put(c0iv, new C0Iq(c0iv, c0u6, this.A01));
        if (put != null) {
            put.clear();
        }
    }

    public C01920Ir() {
        ExecutorService newSingleThreadExecutor = Executors.newSingleThreadExecutor(new ThreadFactory() { // from class: X.0In
            @Override // java.util.concurrent.ThreadFactory
            public final Thread newThread(@NonNull final Runnable runnable) {
                return new Thread(new Runnable() { // from class: X.0Im
                    public static final String __redex_internal_original_name = "ActiveResources$1$1";

                    @Override // java.lang.Runnable
                    public final void run() {
                        Process.setThreadPriority(10);
                        runnable.run();
                    }
                }, "glide-active-resources");
            }
        });
        this.A02 = AnonymousClass001.A0p();
        this.A01 = new ReferenceQueue<>();
        this.A03 = newSingleThreadExecutor;
        newSingleThreadExecutor.execute(new Runnable() { // from class: X.0Io
            public static final String __redex_internal_original_name = "ActiveResources$2";

            @Override // java.lang.Runnable
            public final void run() {
                C01920Ir c01920Ir = C01920Ir.this;
                while (!c01920Ir.A04) {
                    try {
                        C0Iq c0Iq = (C0Iq) c01920Ir.A01.remove();
                        synchronized (c01920Ir) {
                            c01920Ir.A02.remove(c0Iq.A01);
                        }
                    } catch (InterruptedException unused) {
                        AnonymousClass001.A13();
                    }
                }
            }
        });
    }
}
