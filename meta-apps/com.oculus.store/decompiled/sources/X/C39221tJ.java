package X;

import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.concurrent.Callable;
import java.util.concurrent.CancellationException;
import java.util.concurrent.Executor;
import java.util.concurrent.ExecutorService;

/* renamed from: X.1tJ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C39221tJ<TResult> {
    public static C39221tJ<Boolean> A06;
    public static C39221tJ<?> A07;
    public static C39221tJ<Boolean> A08;
    public static C39221tJ<?> A09;
    public static final Executor A0A;
    public static final Executor A0B;
    public static final ExecutorService A0C;
    public Exception A00;
    public TResult A01;
    public boolean A03;
    public boolean A04;
    public final Object A05 = new Object();
    public List<InterfaceC39291tQ<TResult, Void>> A02 = new ArrayList();

    static {
        C1XM c1xm = C1XM.A03;
        A0C = c1xm.A01;
        A0A = c1xm.A00;
        A0B = C1XO.A03.A00;
        A07 = new C39221tJ<>((Object) null);
        A08 = new C39221tJ<>(true);
        A06 = new C39221tJ<>(false);
        A09 = new C39221tJ<>(true);
    }

    public C39221tJ(TResult tresult) {
        A04(tresult);
    }

    public static C39221tJ A00(final Callable callable, Executor executor) {
        final C39241tL c39241tL = new C39241tL();
        try {
            executor.execute(new Runnable() { // from class: X.1tN
                public static final String __redex_internal_original_name = "Task$4";

                @Override // java.lang.Runnable
                public final void run() {
                    try {
                        c39241tL.A01(callable.call());
                    } catch (CancellationException unused) {
                        if (!c39241tL.A00.A03()) {
                            throw new IllegalStateException("Cannot cancel a completed task.");
                        }
                    } catch (Exception e) {
                        c39241tL.A00(e);
                    }
                }
            });
        } catch (Exception e) {
            c39241tL.A00(new C39431te("An exception was thrown by an Executor", e));
        }
        return c39241tL.A00;
    }

    public static void A01(C39221tJ c39221tJ) {
        synchronized (c39221tJ.A05) {
            Iterator<InterfaceC39291tQ<TResult, Void>> it = c39221tJ.A02.iterator();
            while (it.hasNext()) {
                try {
                    it.next().ANO(c39221tJ);
                } catch (RuntimeException e) {
                    throw e;
                } catch (Exception e2) {
                    throw new RuntimeException(e2);
                }
            }
            c39221tJ.A02 = null;
        }
    }

    public final boolean A02() {
        boolean z;
        synchronized (this.A05) {
            z = this.A00 != null;
        }
        return z;
    }

    public final boolean A03() {
        boolean z;
        Object obj = this.A05;
        synchronized (obj) {
            z = false;
            if (!this.A04) {
                z = true;
                this.A04 = true;
                this.A03 = true;
                obj.notifyAll();
                A01(this);
            }
        }
        return z;
    }

    public final boolean A04(TResult tresult) {
        boolean z;
        Object obj = this.A05;
        synchronized (obj) {
            z = false;
            if (!this.A04) {
                z = true;
                this.A04 = true;
                this.A01 = tresult;
                obj.notifyAll();
                A01(this);
            }
        }
        return z;
    }

    public C39221tJ(boolean z) {
        A03();
    }

    public C39221tJ() {
    }
}
