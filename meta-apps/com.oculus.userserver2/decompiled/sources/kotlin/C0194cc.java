package kotlin;

import bolts.Continuation;
import java.util.Iterator;
import java.util.List;
import java.util.concurrent.Executor;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.TimeUnit;

/* renamed from: X.cc, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C0194cc<TResult> {
    public static C0194cc<?> A05;
    public static C0194cc<Boolean> A06;
    public static C0194cc<?> A07;
    public static C0194cc<Boolean> A08;
    public static final Executor A09;
    public static final ExecutorService A0A;
    public static final Executor A0B;
    public Exception A00;
    public TResult A01;
    public boolean A02;
    public List<Continuation<TResult, Void>> A03;
    public final Object A04;

    static {
        cb cbVar = cb.A03;
        A0A = cbVar.A01;
        A0B = cbVar.A00;
        A09 = C0198ch.A03.A00;
        A07 = new C0194cc<>((Object) null);
        A08 = new C0194cc<>(true);
        A06 = new C0194cc<>(false);
        A05 = new C0194cc<>(true);
    }

    public static void A00(C0194cc c0194cc) {
        synchronized (c0194cc.A04) {
            Iterator<Continuation<TResult, Void>> it = c0194cc.A03.iterator();
            if (it.hasNext()) {
                it.next();
                try {
                    throw AnonymousClass00.A0B("then");
                } catch (RuntimeException e) {
                    throw e;
                } catch (Exception e2) {
                    throw new RuntimeException(e2);
                }
            }
            c0194cc.A03 = null;
        }
    }

    public final Exception A01() {
        Exception exc;
        synchronized (this.A04) {
            exc = this.A00;
        }
        return exc;
    }

    public final boolean A02(long j, TimeUnit timeUnit) throws InterruptedException {
        boolean z;
        Object obj = this.A04;
        synchronized (obj) {
            if (!this.A02) {
                obj.wait(timeUnit.toMillis(j));
            }
            z = this.A02;
        }
        return z;
    }

    public final boolean A03(TResult tresult) {
        boolean z;
        Object obj = this.A04;
        synchronized (obj) {
            z = false;
            if (!this.A02) {
                z = true;
                this.A02 = true;
                this.A01 = tresult;
                obj.notifyAll();
                A00(this);
            }
        }
        return z;
    }

    public C0194cc(boolean z) {
        Object obj = new Object();
        this.A04 = obj;
        this.A03 = AnonymousClass00.A0P();
        synchronized (obj) {
            if (!this.A02) {
                this.A02 = true;
                obj.notifyAll();
                A00(this);
            }
        }
    }

    public C0194cc(TResult tresult) {
        this.A04 = new Object();
        this.A03 = AnonymousClass00.A0P();
        A03(tresult);
    }

    public C0194cc() {
        this.A04 = new Object();
        this.A03 = AnonymousClass00.A0P();
    }
}
