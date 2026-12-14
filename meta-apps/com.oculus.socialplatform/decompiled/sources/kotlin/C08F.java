package kotlin;

import android.graphics.drawable.Drawable;
import android.os.Looper;
import androidx.annotation.GuardedBy;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.bumptech.glide.request.FutureTarget;
import java.util.concurrent.CancellationException;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.TimeoutException;

/* renamed from: X.08F, reason: invalid class name */
/* loaded from: classes.dex */
public final class C08F<R> implements FutureTarget<R>, InterfaceC02390Kx<R>, InterfaceC02390Kx {
    public static final C02380Kw A09 = new Object() { // from class: X.0Kw
    };

    @Nullable
    @GuardedBy("this")
    public C0JD A00;

    @Nullable
    @GuardedBy("this")
    public R A01;

    @GuardedBy("this")
    public boolean A02;

    @GuardedBy("this")
    public boolean A03;

    @Nullable
    @GuardedBy("this")
    public InterfaceC02350Kt A04;

    @GuardedBy("this")
    public boolean A05;
    public final int A06;
    public final int A07;
    public final C02380Kw A08;

    private synchronized R A00(Long l) throws ExecutionException, InterruptedException, TimeoutException {
        R r;
        if (!isDone() && !(!AnonymousClass001.A1Z(Looper.myLooper(), Looper.getMainLooper()))) {
            throw AnonymousClass001.A0M("You must call this method on a background thread");
        }
        if (this.A05) {
            throw new CancellationException();
        }
        if (this.A02) {
            throw new ExecutionException(this.A00);
        }
        if (this.A03) {
            r = this.A01;
        } else {
            if (l == null) {
                wait(0L);
            } else {
                long longValue = l.longValue();
                if (longValue > 0) {
                    long currentTimeMillis = System.currentTimeMillis();
                    long j = longValue + currentTimeMillis;
                    while (!isDone() && currentTimeMillis < j) {
                        wait(j - currentTimeMillis);
                        currentTimeMillis = System.currentTimeMillis();
                    }
                }
            }
            if (Thread.interrupted()) {
                throw new InterruptedException();
            }
            if (this.A02) {
                throw new ExecutionException(this.A00);
            }
            if (this.A05) {
                throw new CancellationException();
            }
            if (!this.A03) {
                throw new TimeoutException();
            }
            r = this.A01;
        }
        return r;
    }

    public final boolean cancel(boolean z) {
        synchronized (this) {
            if (isDone()) {
                return false;
            }
            this.A05 = true;
            notifyAll();
            InterfaceC02350Kt interfaceC02350Kt = null;
            if (z) {
                InterfaceC02350Kt interfaceC02350Kt2 = this.A04;
                this.A04 = null;
                interfaceC02350Kt = interfaceC02350Kt2;
            }
            if (interfaceC02350Kt != null) {
                interfaceC02350Kt.clear();
            }
            return true;
        }
    }

    @Nullable
    public final synchronized InterfaceC02350Kt getRequest() {
        return this.A04;
    }

    public final synchronized boolean isCancelled() {
        return this.A05;
    }

    /* JADX WARN: Code restructure failed: missing block: B:8:0x000c, code lost:
    
        if (r2.A02 != false) goto L9;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized boolean isDone() {
        /*
            r2 = this;
            monitor-enter(r2)
            boolean r0 = r2.A05     // Catch: java.lang.Throwable -> L11
            if (r0 != 0) goto Le
            boolean r0 = r2.A03     // Catch: java.lang.Throwable -> L11
            if (r0 != 0) goto Le
            boolean r1 = r2.A02     // Catch: java.lang.Throwable -> L11
            r0 = 0
            if (r1 == 0) goto Lf
        Le:
            r0 = 1
        Lf:
            monitor-exit(r2)
            return r0
        L11:
            r0 = move-exception
            monitor-exit(r2)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C08F.isDone():boolean");
    }

    public final void onDestroy() {
    }

    public final void onLoadCleared(@Nullable Drawable drawable) {
    }

    public final synchronized void onLoadFailed(@Nullable Drawable drawable) {
    }

    public final void onLoadStarted(@Nullable Drawable drawable) {
    }

    public final synchronized void onResourceReady(@NonNull R r, @Nullable C0LB<? super R> c0lb) {
    }

    public final void onStart() {
    }

    public final void onStop() {
    }

    public final void removeCallback(@NonNull C0L6 c0l6) {
    }

    public final synchronized void setRequest(@Nullable InterfaceC02350Kt interfaceC02350Kt) {
        this.A04 = interfaceC02350Kt;
    }

    public C08F(int i, int i2) {
        C02380Kw c02380Kw = A09;
        this.A07 = i;
        this.A06 = i2;
        this.A08 = c02380Kw;
    }

    public final void getSize(@NonNull C0L6 c0l6) {
        c0l6.A77(this.A07, this.A06);
    }

    public final R get(long j, @NonNull TimeUnit timeUnit) throws InterruptedException, ExecutionException, TimeoutException {
        return A00(Long.valueOf(timeUnit.toMillis(j)));
    }

    public final R get() throws InterruptedException, ExecutionException {
        try {
            return A00(null);
        } catch (TimeoutException e) {
            throw AnonymousClass001.A0L(e);
        }
    }
}
