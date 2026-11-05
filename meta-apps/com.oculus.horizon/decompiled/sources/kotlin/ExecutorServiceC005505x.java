package kotlin;

import android.annotation.TargetApi;
import android.app.AlarmManager;
import android.app.PendingIntent;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.os.Handler;
import android.os.SystemClock;
import com.facebook.rti.common.guavalite.annotations.VisibleForTesting;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.PriorityQueue;
import java.util.concurrent.AbstractExecutorService;
import java.util.concurrent.Callable;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Future;
import java.util.concurrent.RunnableFuture;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.ScheduledFuture;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicLong;
import javax.annotation.Nullable;
import javax.annotation.concurrent.GuardedBy;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
/* renamed from: X.05x, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class ExecutorServiceC005505x extends AbstractExecutorService implements ExecutorService, ScheduledExecutorService {

    @VisibleForTesting
    public static final String A0A = AnonymousClass000.A0U(".ACTION_ALARM.", AnonymousClass000.A0e(ExecutorServiceC005505x.class.getCanonicalName()));
    public final Handler A00;
    public final InterfaceC03090az A01;
    public final String A02;
    public final AlarmManager A04;

    @Nullable
    public final PendingIntent A05;
    public final BroadcastReceiver A06;
    public final Context A07;
    public final C04050dl A08;
    public final AtomicLong A09 = new AtomicLong(-1);

    @GuardedBy("this")
    public final PriorityQueue<C0CX<?>> A03 = new PriorityQueue<>();

    public static void A01(ExecutorServiceC005505x executorServiceC005505x) {
        ArrayList arrayListA0j;
        synchronized (executorServiceC005505x) {
            arrayListA0j = AnonymousClass000.A0j();
            while (true) {
                PriorityQueue<C0CX<?>> priorityQueue = executorServiceC005505x.A03;
                if (priorityQueue.isEmpty() || priorityQueue.peek().A00 > SystemClock.elapsedRealtime()) {
                    break;
                } else {
                    arrayListA0j.add(priorityQueue.remove().A01);
                }
            }
            A02(executorServiceC005505x);
        }
        arrayListA0j.size();
        Iterator it = arrayListA0j.iterator();
        while (it.hasNext()) {
            ((C05y) it.next()).run();
        }
    }

    @Override // java.util.concurrent.Executor
    public final void execute(Runnable runnable) {
        A00(new C05y(this, null, runnable), this, SystemClock.elapsedRealtime());
        this.A00.post(new C0BD(this));
    }

    @Override // java.util.concurrent.ExecutorService
    public final boolean isShutdown() {
        return false;
    }

    @Override // java.util.concurrent.ExecutorService
    public final boolean isTerminated() {
        return false;
    }

    @Override // java.util.concurrent.ScheduledExecutorService
    public final /* bridge */ /* synthetic */ ScheduledFuture schedule(Runnable runnable, long j, TimeUnit timeUnit) {
        C05y c05y = new C05y(this, null, runnable);
        AnonymousClass000.A0v(c05y, this, timeUnit, j);
        return c05y;
    }

    @Override // java.util.concurrent.AbstractExecutorService, java.util.concurrent.ExecutorService
    public final /* bridge */ /* synthetic */ Future submit(Runnable runnable) {
        C05y c05y = new C05y(this, null, runnable);
        A00(c05y, this, SystemClock.elapsedRealtime());
        this.A00.post(new C0BD(this));
        return c05y;
    }

    @GuardedBy("this")
    public static void A02(ExecutorServiceC005505x executorServiceC005505x) {
        PendingIntent pendingIntent = executorServiceC005505x.A05;
        if (pendingIntent == null) {
            C0Qr.A0F("WakingExecutorService", "Pending intent is null, not scheduling intent to run");
            return;
        }
        PriorityQueue<C0CX<?>> priorityQueue = executorServiceC005505x.A03;
        if (priorityQueue.isEmpty()) {
            executorServiceC005505x.A08.A01(executorServiceC005505x.A04, pendingIntent);
            return;
        }
        long j = priorityQueue.peek().A00;
        AtomicLong atomicLong = executorServiceC005505x.A09;
        if (atomicLong.get() != j) {
            SystemClock.elapsedRealtime();
            executorServiceC005505x.A08.A03(executorServiceC005505x.A04, pendingIntent, executorServiceC005505x.A07, 2, j);
            atomicLong.set(j);
        }
    }

    @Override // java.util.concurrent.AbstractExecutorService
    @TargetApi(11)
    public final <T> RunnableFuture<T> newTaskFor(Callable<T> callable) {
        return new RunnableFutureC002403e(this, callable);
    }

    @Override // java.util.concurrent.ExecutorService
    public final void shutdown() {
        PendingIntent pendingIntent = this.A05;
        if (pendingIntent != null) {
            this.A08.A01(this.A04, pendingIntent);
        }
        try {
            this.A07.unregisterReceiver(this.A06);
        } catch (IllegalArgumentException e) {
            C0Qr.A0K("WakingExecutorService", "Failed to unregister broadcast receiver", e);
        }
    }

    public ExecutorServiceC005505x(Context context, Handler handler, InterfaceC03090az interfaceC03090az, C04050dl c04050dl, C04310eW c04310eW, String str) {
        StringBuilder sbA0f = AnonymousClass000.A0f(A0A);
        AnonymousClass000.A0t(context, str, sbA0f);
        this.A02 = sbA0f.toString();
        this.A07 = context;
        this.A01 = interfaceC03090az;
        AbstractC02310Oy abstractC02310OyA00 = c04310eW.A00(AlarmManager.class, "alarm");
        if (!abstractC02310OyA00.A04()) {
            throw AnonymousClass000.A0H("Cannot acquire Alarm service");
        }
        this.A04 = (AlarmManager) abstractC02310OyA00.A03();
        this.A00 = handler;
        this.A08 = c04050dl;
        Intent intent = new Intent(this.A02);
        intent.setPackage(this.A07.getPackageName());
        C0m1 c0m1 = new C0m1();
        c0m1.A03(intent, null);
        c0m1.A01 |= 1;
        this.A05 = c0m1.A02(this.A07, 0, 134217728);
        BroadcastReceiver broadcastReceiver = new BroadcastReceiver() { // from class: X.0bx
            @Override // android.content.BroadcastReceiver
            public final void onReceive(Context context2, Intent intent2) {
                String action = intent2.getAction();
                ExecutorServiceC005505x executorServiceC005505x = this.A00;
                if (C02300Ox.A00(action, executorServiceC005505x.A02)) {
                    ExecutorServiceC005505x.A01(executorServiceC005505x);
                }
            }
        };
        this.A06 = broadcastReceiver;
        this.A07.registerReceiver(broadcastReceiver, new IntentFilter(this.A02), null, handler);
    }

    public static void A00(C05y c05y, ExecutorServiceC005505x executorServiceC005505x, long j) {
        SystemClock.elapsedRealtime();
        synchronized (executorServiceC005505x) {
            executorServiceC005505x.A03.add(new C0CX<>(c05y, j));
            A02(executorServiceC005505x);
        }
    }

    @Override // java.util.concurrent.ExecutorService
    public final boolean awaitTermination(long j, TimeUnit timeUnit) throws InterruptedException {
        throw AnonymousClass000.A0h();
    }

    @Override // java.util.concurrent.ScheduledExecutorService
    public final /* bridge */ /* synthetic */ ScheduledFuture scheduleAtFixedRate(Runnable runnable, long j, long j2, TimeUnit timeUnit) {
        throw AnonymousClass000.A0h();
    }

    @Override // java.util.concurrent.ScheduledExecutorService
    public final /* bridge */ /* synthetic */ ScheduledFuture scheduleWithFixedDelay(Runnable runnable, long j, long j2, TimeUnit timeUnit) {
        throw AnonymousClass000.A0h();
    }

    @Override // java.util.concurrent.ExecutorService
    public final List<Runnable> shutdownNow() {
        throw AnonymousClass000.A0h();
    }

    @Override // java.util.concurrent.AbstractExecutorService
    @TargetApi(11)
    public final <T> RunnableFuture<T> newTaskFor(Runnable runnable, T t) {
        return new RunnableFutureC002403e(this, t, runnable);
    }

    @Override // java.util.concurrent.ScheduledExecutorService
    public final /* bridge */ /* synthetic */ ScheduledFuture schedule(Callable callable, long j, TimeUnit timeUnit) {
        C05y c05y = new C05y(this, callable);
        AnonymousClass000.A0v(c05y, this, timeUnit, j);
        return c05y;
    }

    @Override // java.util.concurrent.AbstractExecutorService, java.util.concurrent.ExecutorService
    public final /* bridge */ /* synthetic */ Future submit(Callable callable) {
        TimeUnit timeUnit = TimeUnit.MILLISECONDS;
        C05y c05y = new C05y(this, callable);
        AnonymousClass000.A0v(c05y, this, timeUnit, 0L);
        this.A00.post(new Runnable() { // from class: X.04e
            public static final String __redex_internal_original_name = "WakingExecutorService$2";

            @Override // java.lang.Runnable
            public final void run() {
                ExecutorServiceC005505x.A01(this.A00);
            }
        });
        return c05y;
    }

    @Override // java.util.concurrent.AbstractExecutorService, java.util.concurrent.ExecutorService
    public final /* bridge */ /* synthetic */ Future submit(Runnable runnable, Object obj) {
        C05y c05y = new C05y(this, obj, runnable);
        A00(c05y, this, SystemClock.elapsedRealtime());
        this.A00.post(new C0BD(this));
        return c05y;
    }
}
