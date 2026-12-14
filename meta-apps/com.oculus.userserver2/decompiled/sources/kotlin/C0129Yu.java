package kotlin;

import java.util.ArrayDeque;
import java.util.Deque;
import java.util.concurrent.Executor;
import java.util.concurrent.SynchronousQueue;
import java.util.concurrent.ThreadPoolExecutor;
import java.util.concurrent.TimeUnit;

/* renamed from: X.Yu, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C0129Yu {
    public static final Executor A06 = new ThreadPoolExecutor(0, Integer.MAX_VALUE, 60, TimeUnit.SECONDS, new SynchronousQueue(), new aC("OkHttp ConnectionPool"));
    public boolean A00;
    public final int A01;
    public final long A02;
    public final Runnable A03;
    public final Deque<Yb> A04;
    public final Xx A05;

    public C0129Yu() {
        TimeUnit timeUnit = TimeUnit.MINUTES;
        this.A03 = new Yl(this);
        this.A04 = new ArrayDeque();
        this.A05 = new Xx();
        this.A01 = 5;
        this.A02 = timeUnit.toNanos(5L);
    }
}
