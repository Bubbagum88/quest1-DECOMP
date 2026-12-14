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
import com.facebook.rti.common.time.RealtimeSinceBootClock;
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
/* renamed from: X.2XB, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2XB extends AbstractExecutorService implements ExecutorService, ScheduledExecutorService {

    @VisibleForTesting
    public static final String A0A = C03K.A05(C2XB.class.getCanonicalName(), ".ACTION_ALARM.");
    public final Handler A00;
    public final RealtimeSinceBootClock A01;
    public final String A02;
    public final AlarmManager A04;

    @Nullable
    public final PendingIntent A05;
    public final BroadcastReceiver A06;
    public final Context A07;
    public final C2PW A08;
    public final AtomicLong A09 = new AtomicLong(-1);

    @GuardedBy("this")
    public final PriorityQueue<C2XC<?>> A03 = new PriorityQueue<>();

    public static void A01(C2XB c2xb) {
        ArrayList A0m;
        synchronized (c2xb) {
            A0m = AnonymousClass001.A0m();
            while (true) {
                PriorityQueue<C2XC<?>> priorityQueue = c2xb.A03;
                if (priorityQueue.isEmpty() || priorityQueue.peek().A00 > SystemClock.elapsedRealtime()) {
                    break;
                } else {
                    A0m.add(priorityQueue.remove().A01);
                }
            }
            A02(c2xb);
        }
        A0m.size();
        Iterator it = A0m.iterator();
        while (it.hasNext()) {
            ((C2X7) it.next()).run();
        }
    }

    @Override // java.util.concurrent.Executor
    public final void execute(Runnable runnable) {
        A00(new C2X7(this, null, runnable), this, SystemClock.elapsedRealtime());
        this.A00.post(new C2XG(this));
    }

    @Override // java.util.concurrent.ExecutorService
    public final boolean isShutdown() {
        return false;
    }

    @Override // java.util.concurrent.ExecutorService
    public final boolean isTerminated() {
        return false;
    }

    public C2XB(Context context, Handler handler, RealtimeSinceBootClock realtimeSinceBootClock, C2PW c2pw, C2XT c2xt) {
        StringBuilder A0j = AnonymousClass001.A0j(A0A);
        C1Gd.A14(context, "MqttSimpleClient", A0j);
        String sb = A0j.toString();
        this.A02 = sb;
        this.A07 = context;
        this.A01 = realtimeSinceBootClock;
        C2XV A00 = c2xt.A00(AlarmManager.class, "alarm");
        if (!(A00 instanceof C2XU)) {
            throw AnonymousClass001.A0M("Cannot acquire Alarm service");
        }
        this.A04 = (AlarmManager) A00.A00();
        this.A00 = handler;
        this.A08 = c2pw;
        Intent A09 = C1Ge.A09(sb);
        A09.setPackage(context.getPackageName());
        C15G c15g = new C15G();
        c15g.A03(A09, null);
        c15g.A01 |= 1;
        this.A05 = c15g.A02(context, 0, 134217728);
        BroadcastReceiver broadcastReceiver = new BroadcastReceiver() { // from class: X.2XD
            @Override // android.content.BroadcastReceiver
            public final void onReceive(Context context2, Intent intent) {
                String action = intent.getAction();
                C2XB c2xb = C2XB.this;
                if (C2XI.A00(action, c2xb.A02)) {
                    C2XB.A01(c2xb);
                }
            }
        };
        this.A06 = broadcastReceiver;
        context.registerReceiver(broadcastReceiver, new IntentFilter(sb), null, handler);
    }

    @GuardedBy("this")
    public static void A02(C2XB c2xb) {
        PendingIntent pendingIntent = c2xb.A05;
        if (pendingIntent == null) {
            C0P1.A02("WakingExecutorService", "Pending intent is null, not scheduling intent to run");
            return;
        }
        PriorityQueue<C2XC<?>> priorityQueue = c2xb.A03;
        if (priorityQueue.isEmpty()) {
            c2xb.A08.A00(c2xb.A04, pendingIntent);
            return;
        }
        long j = priorityQueue.peek().A00;
        AtomicLong atomicLong = c2xb.A09;
        if (atomicLong.get() != j) {
            SystemClock.elapsedRealtime();
            c2xb.A08.A02(c2xb.A04, pendingIntent, c2xb.A07, 2, j);
            atomicLong.set(j);
        }
    }

    @Override // java.util.concurrent.AbstractExecutorService
    @TargetApi(11)
    public final <T> RunnableFuture<T> newTaskFor(Runnable runnable, T t) {
        return new C2XA(this, t, runnable);
    }

    @Override // java.util.concurrent.ScheduledExecutorService
    public final /* bridge */ /* synthetic */ ScheduledFuture schedule(Callable callable, long j, TimeUnit timeUnit) {
        C2X7 c2x7 = new C2X7(this, callable);
        C1Gd.A1D(c2x7, this, timeUnit, j);
        return c2x7;
    }

    @Override // java.util.concurrent.ExecutorService
    public final void shutdown() {
        PendingIntent pendingIntent = this.A05;
        if (pendingIntent != null) {
            this.A08.A00(this.A04, pendingIntent);
        }
        try {
            this.A07.unregisterReceiver(this.A06);
        } catch (IllegalArgumentException e) {
            C0P1.A07("WakingExecutorService", "Failed to unregister broadcast receiver", e);
        }
    }

    @Override // java.util.concurrent.AbstractExecutorService, java.util.concurrent.ExecutorService
    public final /* bridge */ /* synthetic */ Future submit(Runnable runnable, Object obj) {
        C2X7 c2x7 = new C2X7(this, obj, runnable);
        A00(c2x7, this, SystemClock.elapsedRealtime());
        this.A00.post(new C2XG(this));
        return c2x7;
    }

    public static void A00(C2X7 c2x7, C2XB c2xb, long j) {
        SystemClock.elapsedRealtime();
        synchronized (c2xb) {
            c2xb.A03.add(new C2XC<>(c2x7, j));
            A02(c2xb);
        }
    }

    @Override // java.util.concurrent.ExecutorService
    public final boolean awaitTermination(long j, TimeUnit timeUnit) throws InterruptedException {
        throw AnonymousClass001.A0k();
    }

    @Override // java.util.concurrent.ScheduledExecutorService
    public final /* bridge */ /* synthetic */ ScheduledFuture scheduleAtFixedRate(Runnable runnable, long j, long j2, TimeUnit timeUnit) {
        throw AnonymousClass001.A0k();
    }

    @Override // java.util.concurrent.ScheduledExecutorService
    public final /* bridge */ /* synthetic */ ScheduledFuture scheduleWithFixedDelay(Runnable runnable, long j, long j2, TimeUnit timeUnit) {
        throw AnonymousClass001.A0k();
    }

    @Override // java.util.concurrent.ExecutorService
    public final List<Runnable> shutdownNow() {
        throw AnonymousClass001.A0k();
    }

    @Override // java.util.concurrent.AbstractExecutorService
    @TargetApi(11)
    public final <T> RunnableFuture<T> newTaskFor(Callable<T> callable) {
        return new C2XA(this, callable);
    }

    @Override // java.util.concurrent.ScheduledExecutorService
    public final /* bridge */ /* synthetic */ ScheduledFuture schedule(Runnable runnable, long j, TimeUnit timeUnit) {
        C2X7 c2x7 = new C2X7(this, null, runnable);
        C1Gd.A1D(c2x7, this, timeUnit, j);
        return c2x7;
    }

    @Override // java.util.concurrent.AbstractExecutorService, java.util.concurrent.ExecutorService
    public final /* bridge */ /* synthetic */ Future submit(Runnable runnable) {
        C2X7 c2x7 = new C2X7(this, null, runnable);
        A00(c2x7, this, SystemClock.elapsedRealtime());
        this.A00.post(new C2XG(this));
        return c2x7;
    }

    @Override // java.util.concurrent.AbstractExecutorService, java.util.concurrent.ExecutorService
    public final /* bridge */ /* synthetic */ Future submit(Callable callable) {
        TimeUnit timeUnit = TimeUnit.MILLISECONDS;
        C2X7 c2x7 = new C2X7(this, callable);
        C1Gd.A1D(c2x7, this, timeUnit, 0L);
        this.A00.post(new Runnable() { // from class: X.2XE
            public static final String __redex_internal_original_name = "WakingExecutorService$2";

            @Override // java.lang.Runnable
            public final void run() {
                C2XB.A01(C2XB.this);
            }
        });
        return c2x7;
    }
}
