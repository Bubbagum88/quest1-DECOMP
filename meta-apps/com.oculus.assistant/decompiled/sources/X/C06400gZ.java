package X;

import android.text.TextUtils;
import com.facebook.redex.IDxProviderShape0S1100000_1;
import java.lang.Thread;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.Map;
import java.util.concurrent.BlockingQueue;
import java.util.concurrent.CancellationException;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.Future;
import java.util.concurrent.LinkedBlockingQueue;
import java.util.concurrent.RejectedExecutionException;
import java.util.concurrent.RunnableFuture;
import java.util.concurrent.ThreadPoolExecutor;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.0gZ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06400gZ {
    public int A00;
    public Integer A04;
    public String A05;
    public int A02 = Integer.MAX_VALUE;
    public long A03 = 0;
    public int A01 = 0;

    public final ThreadPoolExecutor A01() {
        final int i;
        C0KL.A00(AnonymousClass000.A0j(this.A00));
        C0KL.A00(true);
        C0KL.A00(this.A03 >= 0);
        Integer num = this.A04;
        int i2 = this.A00;
        if (num != null) {
            i = num.intValue();
            C0KL.A00(C0SA.A0h(i, i2));
        } else {
            i = i2;
        }
        final int i3 = this.A00;
        final long j = this.A03;
        final TimeUnit timeUnit = TimeUnit.MILLISECONDS;
        final LinkedBlockingQueue linkedBlockingQueue = new LinkedBlockingQueue(this.A02);
        String str = this.A05;
        int i4 = this.A01;
        final ThreadFactoryC06920iS threadFactoryC06920iS = i > 1 ? new ThreadFactoryC06920iS(new IDxProviderShape0S1100000_1(str, new AtomicInteger(1), 1), i4) : new ThreadFactoryC06920iS(str, i4);
        return new ThreadPoolExecutor(linkedBlockingQueue, threadFactoryC06920iS, timeUnit, i3, i, j) { // from class: X.0lC
            @Override // java.util.concurrent.ThreadPoolExecutor
            public final void afterExecute(Runnable runnable, Throwable th) {
                String str2;
                C02940Rv.A07(runnable, 0);
                if (th == null) {
                    if (!(runnable instanceof Future)) {
                        return;
                    }
                    try {
                        ((Future) runnable).get();
                        return;
                    } catch (InterruptedException unused) {
                        Thread.currentThread().interrupt();
                        return;
                    } catch (CancellationException e) {
                        if (C0SA.A0g()) {
                            C0LX.A01.A6g("CrashingExecutorPolicy", "Runnable is canceled", e);
                            return;
                        }
                        return;
                    } catch (ExecutionException e2) {
                        th = e2.getCause();
                        if (th == null) {
                            return;
                        }
                    }
                }
                if ((th instanceof Error) || (th instanceof RuntimeException)) {
                    Thread.UncaughtExceptionHandler defaultUncaughtExceptionHandler = Thread.getDefaultUncaughtExceptionHandler();
                    if (defaultUncaughtExceptionHandler != null) {
                        defaultUncaughtExceptionHandler.uncaughtException(Thread.currentThread(), th);
                        return;
                    }
                    str2 = "Received otherwise fatal exception, but no uncaught exception handler to fire!";
                } else {
                    str2 = AnonymousClass000.A0F("Uncaught checked exception during ", runnable);
                }
                C0LX.A0N("CrashingExecutorPolicy", str2, th);
            }

            @Override // java.util.concurrent.ThreadPoolExecutor, java.util.concurrent.Executor
            public final void execute(Runnable runnable) {
                EnumC02250Mf enumC02250Mf;
                try {
                    C02940Rv.A07(runnable, 0);
                    String A00 = C07920lG.A00(runnable);
                    C02940Rv.A07(A00, 0);
                    InterfaceC02260Mg interfaceC02260Mg = C0Mh.A00;
                    if (interfaceC02260Mg == null || (enumC02250Mf = interfaceC02260Mg.A3C()) == null) {
                        enumC02250Mf = EnumC02250Mf.NONE;
                    }
                    super.execute((enumC02250Mf == EnumC02250Mf.NONE || (runnable instanceof AbstractRunnableC02240Me)) ? runnable : new C0M7(runnable, A00));
                } catch (RejectedExecutionException e) {
                    BlockingQueue<Runnable> queue = getQueue();
                    C02940Rv.A07(queue, 1);
                    LinkedHashMap linkedHashMap = new LinkedHashMap();
                    while (true) {
                        Runnable poll = queue.poll();
                        if (poll == null) {
                            break;
                        }
                        String A002 = poll instanceof C08120lg ? C07920lG.A00(((C08120lg) poll).A00) : AnonymousClass000.A0C(poll);
                        C02940Rv.A05(A002);
                        C0SA.A0b(A002, linkedHashMap, ((Number) linkedHashMap.getOrDefault(A002, 0)).intValue() + 1);
                    }
                    ArrayList A0S = AnonymousClass000.A0S(linkedHashMap.size());
                    Iterator A0V = AnonymousClass000.A0V(linkedHashMap);
                    while (A0V.hasNext()) {
                        Map.Entry A0W = AnonymousClass000.A0W(A0V);
                        StringBuilder A0O = AnonymousClass000.A0O("[");
                        A0O.append(C0S9.A0k(A0W));
                        A0O.append(": ");
                        A0O.append(((Number) A0W.getValue()).intValue());
                        A0S.add(AnonymousClass000.A0J(A0O, ']'));
                    }
                    C0LX.A0G("FWAExecutors", AnonymousClass002.A02("Flushing Executor queue [runnable: count]:\n", TextUtils.join("\n", A0S)));
                    throw e;
                }
            }

            @Override // java.util.concurrent.AbstractExecutorService
            public final RunnableFuture newTaskFor(Runnable runnable, Object obj) {
                C02940Rv.A07(runnable, 0);
                return new C08120lg(runnable, obj);
            }
        };
    }

    public static C06400gZ A00() {
        int max = Math.max(2, Math.min(Runtime.getRuntime().availableProcessors() - 1, 4));
        C06400gZ c06400gZ = new C06400gZ();
        c06400gZ.A00 = max;
        c06400gZ.A04 = Integer.valueOf(max);
        c06400gZ.A02 = 128;
        c06400gZ.A03 = 30000L;
        return c06400gZ;
    }
}
