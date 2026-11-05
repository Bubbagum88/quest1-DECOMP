package kotlin;

import java.util.ArrayList;
import java.util.Collection;
import java.util.Iterator;
import java.util.List;
import java.util.concurrent.Callable;
import java.util.concurrent.CancellationException;
import java.util.concurrent.Executor;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.1Ik, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Ik<TResult> {
    public static C1Ik<?> A06;
    public static C1Ik<?> A07;
    public static C1Ik<Boolean> A08;
    public static C1Ik<Boolean> A09;
    public static final Executor A0A;
    public static final Executor A0B;
    public static final ExecutorService A0C;
    public Exception A00;
    public boolean A01;
    public TResult A02;
    public boolean A04;
    public final Object A05 = AnonymousClass001.A00();
    public List<C1Iu<TResult, Void>> A03 = AnonymousClass000.A0j();

    static {
        C1Ry c1Ry = C1Ry.A03;
        A0C = c1Ry.A01;
        A0A = c1Ry.A00;
        A0B = C1S5.A03.A00;
        A07 = new C1Ik<>((Object) null);
        A09 = new C1Ik<>(true);
        A08 = new C1Ik<>(C08540qd.A0f());
        A06 = new C1Ik<>(true);
    }

    public static <TResult> C1Ik<TResult> A02(TResult tresult) {
        if (tresult == null) {
            return (C1Ik<TResult>) A07;
        }
        if (tresult instanceof Boolean) {
            return AnonymousClass000.A1X(tresult) ? (C1Ik<TResult>) A09 : (C1Ik<TResult>) A08;
        }
        C08661In c08661InA01 = C08661In.A01();
        c08661InA01.A04(tresult);
        return c08661InA01.A00;
    }

    public static void A05(C1Ik c1Ik) {
        synchronized (c1Ik.A05) {
            Iterator<C1Iu<TResult, Void>> it = c1Ik.A03.iterator();
            while (it.hasNext()) {
                try {
                    try {
                        it.next().then(c1Ik);
                    } catch (Exception e) {
                        throw C08540qd.A0j(e);
                    }
                } catch (RuntimeException e2) {
                    throw e2;
                }
            }
            c1Ik.A03 = null;
        }
    }

    public final <TContinuationResult> C1Ik<TContinuationResult> A06(C1Iu<TResult, TContinuationResult> c1Iu) {
        return A01(new C18P(c1Iu, this), this, A0A);
    }

    public final Exception A07() {
        Exception exc;
        synchronized (this.A05) {
            exc = this.A00;
        }
        return exc;
    }

    public final TResult A08() {
        TResult tresult;
        synchronized (this.A05) {
            tresult = this.A02;
        }
        return tresult;
    }

    public final void A09() throws InterruptedException {
        Object obj = this.A05;
        synchronized (obj) {
            if (!A0B()) {
                obj.wait();
            }
        }
    }

    public final boolean A0A() {
        boolean z;
        synchronized (this.A05) {
            z = this.A04;
        }
        return z;
    }

    public final boolean A0B() {
        boolean z;
        synchronized (this.A05) {
            z = this.A01;
        }
        return z;
    }

    public final boolean A0C() {
        boolean zA1V;
        synchronized (this.A05) {
            zA1V = AnonymousClass000.A1V(A07());
        }
        return zA1V;
    }

    public final boolean A0D() {
        boolean z;
        Object obj = this.A05;
        synchronized (obj) {
            z = false;
            if (!this.A01) {
                z = true;
                this.A01 = true;
                this.A04 = true;
                obj.notifyAll();
                A05(this);
            }
        }
        return z;
    }

    public final boolean A0E(TResult tresult) {
        boolean z;
        Object obj = this.A05;
        synchronized (obj) {
            z = false;
            if (!this.A01) {
                z = true;
                this.A01 = true;
                this.A02 = tresult;
                obj.notifyAll();
                A05(this);
            }
        }
        return z;
    }

    public C1Ik(TResult tresult) {
        A0E(tresult);
    }

    /* JADX WARN: Incorrect types in method signature: <TContinuationResult:Ljava/lang/Object;>(LX/1Iu<TTResult;TTContinuationResult;>;Ljava/util/concurrent/Executor;Lbolts/CancellationToken;)LX/1Ik<TTContinuationResult;>; */
    public static final C1Ik A00(final C1Iu c1Iu, final C1Ik c1Ik, final Executor executor) {
        boolean zA0B;
        final C08661In c08661InA01 = C08661In.A01();
        synchronized (c1Ik.A05) {
            zA0B = c1Ik.A0B();
            if (!zA0B) {
                c1Ik.A03.add(new C1Iu<TResult, Void>() { // from class: X.1It
                    @Override // kotlin.C1Iu
                    public final /* bridge */ /* synthetic */ Void then(C1Ik c1Ik2) throws Exception {
                        C08661In c08661In = c08661InA01;
                        C1Iu c1Iu2 = c1Iu;
                        try {
                            executor.execute(new C1Io(c1Iu2, c1Ik2, c08661In));
                            return null;
                        } catch (Exception e) {
                            c08661In.A03(new C1Iv(e));
                            return null;
                        }
                    }
                });
            }
        }
        if (zA0B) {
            try {
                executor.execute(new C1Io(c1Iu, c1Ik, c08661InA01));
            } catch (Exception e) {
                c08661InA01.A03(new C1Iv(e));
            }
        }
        return c08661InA01.A00;
    }

    /* JADX WARN: Incorrect types in method signature: <TContinuationResult:Ljava/lang/Object;>(LX/1Iu<TTResult;LX/1Ik<TTContinuationResult;>;>;Ljava/util/concurrent/Executor;Lbolts/CancellationToken;)LX/1Ik<TTContinuationResult;>; */
    public static final C1Ik A01(final C1Iu c1Iu, final C1Ik c1Ik, final Executor executor) {
        boolean zA0B;
        final C08661In c08661InA01 = C08661In.A01();
        synchronized (c1Ik.A05) {
            zA0B = c1Ik.A0B();
            if (!zA0B) {
                c1Ik.A03.add(new C1Iu<TResult, Void>() { // from class: X.1Is
                    @Override // kotlin.C1Iu
                    public final /* bridge */ /* synthetic */ Void then(C1Ik c1Ik2) throws Exception {
                        C08661In c08661In = c08661InA01;
                        C1Iu c1Iu2 = c1Iu;
                        try {
                            executor.execute(new C1Ip(c1Iu2, c1Ik2, c08661In));
                            return null;
                        } catch (Exception e) {
                            c08661In.A03(new C1Iv(e));
                            return null;
                        }
                    }
                });
            }
        }
        if (zA0B) {
            try {
                executor.execute(new C1Ip(c1Iu, c1Ik, c08661InA01));
            } catch (Exception e) {
                c08661InA01.A03(new C1Iv(e));
            }
        }
        return c08661InA01.A00;
    }

    public static C1Ik<Void> A03(Collection<? extends C1Ik<?>> collection) {
        if (collection.size() == 0) {
            return A07;
        }
        final C08661In c08661InA01 = C08661In.A01();
        final ArrayList arrayListA0j = AnonymousClass000.A0j();
        final Object objA00 = AnonymousClass001.A00();
        final AtomicInteger atomicInteger = new AtomicInteger(collection.size());
        final AtomicBoolean atomicBooleanA0y = C08540qd.A0y();
        Iterator<? extends C1Ik<?>> it = collection.iterator();
        while (it.hasNext()) {
            A00(new C1Iu<Object, Void>() { // from class: X.1Il
                @Override // kotlin.C1Iu
                public final /* bridge */ /* synthetic */ Void then(C1Ik<Object> c1Ik) throws Exception {
                    if (c1Ik.A0C()) {
                        synchronized (objA00) {
                            arrayListA0j.add(c1Ik.A07());
                        }
                    }
                    if (c1Ik.A0A()) {
                        atomicBooleanA0y.set(true);
                    }
                    if (atomicInteger.decrementAndGet() == 0) {
                        ArrayList arrayList = arrayListA0j;
                        if (arrayList.size() == 0) {
                            boolean z = atomicBooleanA0y.get();
                            C08661In c08661In = c08661InA01;
                            if (z) {
                                c08661In.A02();
                                return null;
                            }
                            c08661In.A04(null);
                            return null;
                        }
                        if (arrayList.size() != 1) {
                            Object[] objArr = new Object[1];
                            AnonymousClass000.A1G(objArr, arrayList.size(), 0);
                            c08661InA01.A03(new C1Im(String.format("There were %d exceptions.", objArr), arrayList));
                            return null;
                        }
                        c08661InA01.A03((Exception) arrayList.get(0));
                    }
                    return null;
                }
            }, it.next(), A0A);
        }
        return c08661InA01.A00;
    }

    public static C1Ik A04(final Callable callable, Executor executor) {
        final C08661In c08661InA01 = C08661In.A01();
        try {
            executor.execute(new Runnable() { // from class: X.1Ir
                public static final String __redex_internal_original_name = "Task$4";

                @Override // java.lang.Runnable
                public final void run() {
                    try {
                        c08661InA01.A04(callable.call());
                    } catch (CancellationException unused) {
                        c08661InA01.A02();
                    } catch (Exception e) {
                        c08661InA01.A03(e);
                    }
                }
            });
        } catch (Exception e) {
            c08661InA01.A03(new C1Iv(e));
        }
        return c08661InA01.A00;
    }

    public C1Ik(boolean z) {
        A0D();
    }

    public C1Ik() {
    }
}
