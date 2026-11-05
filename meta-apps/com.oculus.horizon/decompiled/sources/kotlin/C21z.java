package kotlin;

import android.os.Process;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.aidl.OVRServiceInterface;
import java.util.concurrent.Executor;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.ThreadFactory;
import java.util.concurrent.atomic.AtomicInteger;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\f\u0018\u0000 \u00132\u00020\u0001:\u0001\u0013B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\b\u0010\f\u001a\u00020\u0006H\u0016J\b\u0010\r\u001a\u00020\u0006H\u0016J\b\u0010\u000e\u001a\u00020\u0006H\u0016J\b\u0010\u000f\u001a\u00020\u0006H\u0016J\b\u0010\u0010\u001a\u00020\u0006H\u0016J\b\u0010\u0011\u001a\u00020\u0006H\u0016J\n\u0010\u0012\u001a\u0004\u0018\u00010\bH\u0016R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\bX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\u0006X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u0006X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\u0006X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0014"}, d2 = {"Lcom/facebook/imagepipeline/core/DefaultExecutorSupplier;", "Lcom/facebook/imagepipeline/core/ExecutorSupplier;", "numCpuBoundThreads", "", "(I)V", "backgroundExecutor", "Ljava/util/concurrent/Executor;", "backgroundScheduledExecutorService", "Ljava/util/concurrent/ScheduledExecutorService;", "decodeExecutor", "ioBoundExecutor", "lightWeightBackgroundExecutor", "forBackgroundTasks", "forDecode", "forLightweightBackgroundTasks", "forLocalStorageRead", "forLocalStorageWrite", "forThumbnailProducer", "scheduledExecutorServiceForBackgroundTasks", "Companion", "fbandroid.libraries.fresco.imagepipeline-base.src.main.java.com.facebook.imagepipeline.core.core"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
@Nullsafe(Nullsafe.Mode.STRICT)
/* renamed from: X.21z, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C21z {

    @NotNull
    public final Executor A00;

    @NotNull
    public final Executor A01;

    @NotNull
    public final Executor A02;

    @NotNull
    public final Executor A03;

    @NotNull
    public final ScheduledExecutorService A04;

    public C21z(int i) {
        final String str = "FrescoIoBoundExecutor";
        ExecutorService executorServiceNewFixedThreadPool = Executors.newFixedThreadPool(2, new ThreadFactory(str) { // from class: X.21y

            @NotNull
            public final String A00;

            @NotNull
            public final AtomicInteger A01 = new AtomicInteger(1);

            @Override // java.util.concurrent.ThreadFactory
            @NotNull
            public final Thread newThread(@NotNull final Runnable runnable) {
                C03900dT.A01(0, runnable);
                Runnable runnable2 = new Runnable() { // from class: X.21x
                    public static final String __redex_internal_original_name = "PriorityThreadFactory$newThread$wrapperRunnable$1";

                    @Override // java.lang.Runnable
                    public final void run() {
                        try {
                            Process.setThreadPriority(10);
                        } catch (Throwable unused) {
                        }
                        runnable.run();
                    }
                };
                StringBuilder sbA0b = AnonymousClass000.A0b();
                sbA0b.append(this.A00);
                sbA0b.append('-');
                return new Thread(runnable2, C08530qc.A0n(sbA0b, this.A01.getAndIncrement()));
            }

            {
                this.A00 = str;
            }
        });
        C03900dT.A03(executorServiceNewFixedThreadPool);
        this.A02 = executorServiceNewFixedThreadPool;
        final String str2 = "FrescoDecodeExecutor";
        ExecutorService executorServiceNewFixedThreadPool2 = Executors.newFixedThreadPool(i, new ThreadFactory(str2) { // from class: X.21y

            @NotNull
            public final String A00;

            @NotNull
            public final AtomicInteger A01 = new AtomicInteger(1);

            @Override // java.util.concurrent.ThreadFactory
            @NotNull
            public final Thread newThread(@NotNull final Runnable runnable) {
                C03900dT.A01(0, runnable);
                Runnable runnable2 = new Runnable() { // from class: X.21x
                    public static final String __redex_internal_original_name = "PriorityThreadFactory$newThread$wrapperRunnable$1";

                    @Override // java.lang.Runnable
                    public final void run() {
                        try {
                            Process.setThreadPriority(10);
                        } catch (Throwable unused) {
                        }
                        runnable.run();
                    }
                };
                StringBuilder sbA0b = AnonymousClass000.A0b();
                sbA0b.append(this.A00);
                sbA0b.append('-');
                return new Thread(runnable2, C08530qc.A0n(sbA0b, this.A01.getAndIncrement()));
            }

            {
                this.A00 = str2;
            }
        });
        C03900dT.A03(executorServiceNewFixedThreadPool2);
        this.A01 = executorServiceNewFixedThreadPool2;
        final String str3 = "FrescoBackgroundExecutor";
        ExecutorService executorServiceNewFixedThreadPool3 = Executors.newFixedThreadPool(i, new ThreadFactory(str3) { // from class: X.21y

            @NotNull
            public final String A00;

            @NotNull
            public final AtomicInteger A01 = new AtomicInteger(1);

            @Override // java.util.concurrent.ThreadFactory
            @NotNull
            public final Thread newThread(@NotNull final Runnable runnable) {
                C03900dT.A01(0, runnable);
                Runnable runnable2 = new Runnable() { // from class: X.21x
                    public static final String __redex_internal_original_name = "PriorityThreadFactory$newThread$wrapperRunnable$1";

                    @Override // java.lang.Runnable
                    public final void run() {
                        try {
                            Process.setThreadPriority(10);
                        } catch (Throwable unused) {
                        }
                        runnable.run();
                    }
                };
                StringBuilder sbA0b = AnonymousClass000.A0b();
                sbA0b.append(this.A00);
                sbA0b.append('-');
                return new Thread(runnable2, C08530qc.A0n(sbA0b, this.A01.getAndIncrement()));
            }

            {
                this.A00 = str3;
            }
        });
        C03900dT.A03(executorServiceNewFixedThreadPool3);
        this.A00 = executorServiceNewFixedThreadPool3;
        final String str4 = "FrescoLightWeightBackgroundExecutor";
        ExecutorService executorServiceNewFixedThreadPool4 = Executors.newFixedThreadPool(1, new ThreadFactory(str4) { // from class: X.21y

            @NotNull
            public final String A00;

            @NotNull
            public final AtomicInteger A01 = new AtomicInteger(1);

            @Override // java.util.concurrent.ThreadFactory
            @NotNull
            public final Thread newThread(@NotNull final Runnable runnable) {
                C03900dT.A01(0, runnable);
                Runnable runnable2 = new Runnable() { // from class: X.21x
                    public static final String __redex_internal_original_name = "PriorityThreadFactory$newThread$wrapperRunnable$1";

                    @Override // java.lang.Runnable
                    public final void run() {
                        try {
                            Process.setThreadPriority(10);
                        } catch (Throwable unused) {
                        }
                        runnable.run();
                    }
                };
                StringBuilder sbA0b = AnonymousClass000.A0b();
                sbA0b.append(this.A00);
                sbA0b.append('-');
                return new Thread(runnable2, C08530qc.A0n(sbA0b, this.A01.getAndIncrement()));
            }

            {
                this.A00 = str4;
            }
        });
        C03900dT.A03(executorServiceNewFixedThreadPool4);
        this.A03 = executorServiceNewFixedThreadPool4;
        ScheduledExecutorService scheduledExecutorServiceNewScheduledThreadPool = Executors.newScheduledThreadPool(i, new ThreadFactory(str3) { // from class: X.21y

            @NotNull
            public final String A00;

            @NotNull
            public final AtomicInteger A01 = new AtomicInteger(1);

            @Override // java.util.concurrent.ThreadFactory
            @NotNull
            public final Thread newThread(@NotNull final Runnable runnable) {
                C03900dT.A01(0, runnable);
                Runnable runnable2 = new Runnable() { // from class: X.21x
                    public static final String __redex_internal_original_name = "PriorityThreadFactory$newThread$wrapperRunnable$1";

                    @Override // java.lang.Runnable
                    public final void run() {
                        try {
                            Process.setThreadPriority(10);
                        } catch (Throwable unused) {
                        }
                        runnable.run();
                    }
                };
                StringBuilder sbA0b = AnonymousClass000.A0b();
                sbA0b.append(this.A00);
                sbA0b.append('-');
                return new Thread(runnable2, C08530qc.A0n(sbA0b, this.A01.getAndIncrement()));
            }

            {
                this.A00 = str3;
            }
        });
        C03900dT.A03(scheduledExecutorServiceNewScheduledThreadPool);
        this.A04 = scheduledExecutorServiceNewScheduledThreadPool;
    }
}
