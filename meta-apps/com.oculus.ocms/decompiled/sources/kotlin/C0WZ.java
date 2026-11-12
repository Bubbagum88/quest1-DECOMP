package kotlin;

import android.os.Build;
import android.os.Handler;
import android.os.Looper;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import java.lang.reflect.InvocationTargetException;
import java.util.concurrent.Executor;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;
import java.util.concurrent.ThreadFactory;
import java.util.concurrent.atomic.AtomicInteger;

@RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
/* renamed from: X.0WZ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0WZ extends C02y {

    @NonNull
    public static final Executor A02 = new Executor() { // from class: X.02w
        @Override // java.util.concurrent.Executor
        public final void execute(Runnable runnable) {
            C0WZ.A00().A01(runnable);
        }
    };
    public static volatile C0WZ A03;

    @NonNull
    public C02y A00;

    @NonNull
    public C02y A01;

    @NonNull
    public static C0WZ A00() {
        if (A03 == null) {
            synchronized (C0WZ.class) {
                if (A03 == null) {
                    A03 = new C0WZ();
                }
            }
        }
        return A03;
    }

    @Override // kotlin.C02y
    public final void A01(Runnable runnable) {
        this.A01.A01(runnable);
    }

    @Override // kotlin.C02y
    public final void A02(Runnable runnable) {
        this.A01.A02(runnable);
    }

    @Override // kotlin.C02y
    public final boolean A03() {
        return this.A01.A03();
    }

    public C0WZ() {
        C02y c02y = new C02y() { // from class: X.0WY
            public final Object A00 = new Object();
            public final ExecutorService A01 = Executors.newFixedThreadPool(4, new ThreadFactory() { // from class: X.02x
                public final AtomicInteger A00 = new AtomicInteger(0);

                @Override // java.util.concurrent.ThreadFactory
                public final Thread newThread(Runnable runnable) {
                    Thread thread = new Thread(runnable);
                    thread.setName(String.format("arch_disk_io_%d", Integer.valueOf(this.A00.getAndIncrement())));
                    return thread;
                }
            });

            @Nullable
            public volatile Handler A02;

            @Override // kotlin.C02y
            public final void A01(Runnable runnable) {
                this.A01.execute(runnable);
            }

            @Override // kotlin.C02y
            public final void A02(Runnable runnable) {
                Handler handler;
                if (this.A02 == null) {
                    synchronized (this.A00) {
                        if (this.A02 == null) {
                            Looper mainLooper = Looper.getMainLooper();
                            if (Build.VERSION.SDK_INT >= 28) {
                                handler = Handler.createAsync(mainLooper);
                            } else {
                                try {
                                    handler = (Handler) Handler.class.getDeclaredConstructor(Looper.class, Handler.Callback.class, Boolean.TYPE).newInstance(mainLooper, null, true);
                                } catch (IllegalAccessException | InstantiationException | NoSuchMethodException | InvocationTargetException unused) {
                                    handler = new Handler(mainLooper);
                                }
                            }
                            this.A02 = handler;
                        }
                    }
                }
                this.A02.post(runnable);
            }

            @Override // kotlin.C02y
            public final boolean A03() {
                return AnonymousClass000.A1K(Looper.getMainLooper().getThread(), Thread.currentThread());
            }
        };
        this.A00 = c02y;
        this.A01 = c02y;
    }
}
