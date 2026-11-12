package kotlin;

import com.facebook.acra.LogCatCollector;
import java.io.PrintStream;
import java.io.PrintWriter;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.concurrent.Callable;
import java.util.concurrent.CancellationException;
import java.util.concurrent.Executor;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.0HN, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0HN<TResult> {
    public static C0HN<?> A06;
    public static C0HN<?> A07;
    public static C0HN<Boolean> A08;
    public static C0HN<Boolean> A09;
    public static final Executor A0A;
    public static final Executor A0B;
    public static final ExecutorService A0C;
    public Exception A00;
    public boolean A02;
    public TResult A03;
    public boolean A04;
    public final Object A05 = new Object();
    public List<C0HF<TResult, Void>> A01 = AnonymousClass000.A0c();

    static {
        C0H9 c0h9 = C0H9.A03;
        A0C = c0h9.A01;
        A0A = c0h9.A00;
        A0B = C0H6.A03.A00;
        A07 = new C0HN<>((Object) null);
        A09 = new C0HN<>(true);
        A08 = new C0HN<>(false);
        A06 = new C0HN<>(true);
    }

    /* JADX WARN: Incorrect types in method signature: <TContinuationResult:Ljava/lang/Object;>(LX/0HF<TTResult;LX/0HN<TTContinuationResult;>;>;Ljava/util/concurrent/Executor;Lbolts/CancellationToken;)LX/0HN<TTContinuationResult;>; */
    public static final C0HN A00(final C0HF c0hf, final C0HN c0hn, final Executor executor) {
        boolean zA0G;
        final C0HO c0ho = new C0HO();
        synchronized (c0hn.A05) {
            zA0G = c0hn.A0G();
            if (!zA0G) {
                c0hn.A01.add(new C0HF<TResult, Void>() { // from class: X.0VC
                    @Override // kotlin.C0HF
                    public final /* bridge */ /* synthetic */ Void then(C0HN c0hn2) throws Exception {
                        C0HO c0ho2 = c0ho;
                        C0HF c0hf2 = c0hf;
                        try {
                            executor.execute(new C0HI(c0hf2, c0hn2, c0ho2));
                            return null;
                        } catch (Exception e) {
                            c0ho2.A01(new C0HG(e));
                            return null;
                        }
                    }
                });
            }
        }
        if (zA0G) {
            try {
                executor.execute(new C0HI(c0hf, c0hn, c0ho));
            } catch (Exception e) {
                c0ho.A01(new C0HG(e));
            }
        }
        return c0ho.A00;
    }

    public static <TResult> C0HN<TResult> A01(Exception exc) {
        C0HO c0ho = new C0HO();
        c0ho.A01(exc);
        return c0ho.A00;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static <TResult> C0HN<TResult> A02(TResult tresult) {
        if (tresult == 0) {
            return (C0HN<TResult>) A07;
        }
        if (tresult instanceof Boolean) {
            return ((Boolean) tresult).booleanValue() ? (C0HN<TResult>) A09 : (C0HN<TResult>) A08;
        }
        C0HO c0ho = new C0HO();
        c0ho.A02(tresult);
        return c0ho.A00;
    }

    public static <TResult> C0HN<TResult> A04(Callable<TResult> callable) {
        return A05(callable, A0C);
    }

    public static C0HN A05(final Callable callable, Executor executor) {
        final C0HO c0ho = new C0HO();
        try {
            executor.execute(new Runnable() { // from class: X.0HL
                public static final String __redex_internal_original_name = "Task$4";

                @Override // java.lang.Runnable
                public final void run() {
                    try {
                        c0ho.A02(callable.call());
                    } catch (CancellationException unused) {
                        c0ho.A00();
                    } catch (Exception e) {
                        c0ho.A01(e);
                    }
                }
            });
        } catch (Exception e) {
            c0ho.A01(new C0HG(e));
        }
        return c0ho.A00;
    }

    public static void A06(C0HN c0hn) {
        synchronized (c0hn.A05) {
            Iterator<C0HF<TResult, Void>> it = c0hn.A01.iterator();
            while (it.hasNext()) {
                try {
                    it.next().then(c0hn);
                } catch (RuntimeException e) {
                    throw e;
                } catch (Exception e2) {
                    throw new RuntimeException(e2);
                }
            }
            c0hn.A01 = null;
        }
    }

    public final <TContinuationResult> C0HN<TContinuationResult> A07(final C0HF<TResult, TContinuationResult> c0hf) {
        boolean zA0G;
        final Executor executor = A0A;
        final C0HO c0ho = new C0HO();
        synchronized (this.A05) {
            zA0G = A0G();
            if (!zA0G) {
                this.A01.add(new C0HF<TResult, Void>() { // from class: X.0VD
                    @Override // kotlin.C0HF
                    public final /* bridge */ /* synthetic */ Void then(C0HN c0hn) throws Exception {
                        C0HO c0ho2 = c0ho;
                        C0HF c0hf2 = c0hf;
                        try {
                            executor.execute(new C0HH(c0hf2, c0hn, c0ho2));
                            return null;
                        } catch (Exception e) {
                            c0ho2.A01(new C0HG(e));
                            return null;
                        }
                    }
                });
            }
        }
        if (zA0G) {
            try {
                executor.execute(new C0HH(c0hf, this, c0ho));
            } catch (Exception e) {
                c0ho.A01(new C0HG(e));
            }
        }
        return c0ho.A00;
    }

    public final <TContinuationResult> C0HN<TContinuationResult> A08(C0HF<TResult, C0HN<TContinuationResult>> c0hf) {
        return A00(c0hf, this, A0A);
    }

    public final <TContinuationResult> C0HN<TContinuationResult> A09(C0HF<TResult, TContinuationResult> c0hf) {
        return A00(new C0VB(c0hf, this), this, A0A);
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/concurrent/Callable<Ljava/lang/Boolean;>;LX/0HF<Ljava/lang/Void;LX/0HN<Ljava/lang/Void;>;>;)LX/0HN<Ljava/lang/Void;>; */
    /* JADX WARN: Type inference failed for: r1v0, types: [T, X.0V5] */
    public final C0HN A0A(final C0HF c0hf, final Callable callable) {
        final Executor executor = A0A;
        final C0HE c0he = new C0HE();
        c0he.A00 = new C0HF<Void, C0HN<Void>>() { // from class: X.0V5
            @Override // kotlin.C0HF
            public final /* bridge */ /* synthetic */ C0HN<Void> then(C0HN<Void> c0hn) throws Exception {
                boolean zBooleanValue = ((Boolean) callable.call()).booleanValue();
                C0HN c0hn2 = C0HN.A07;
                if (!zBooleanValue) {
                    return c0hn2;
                }
                C0HF c0hf2 = c0hf;
                Executor executor2 = executor;
                return c0hn2.A0B(c0hf2, executor2).A0B((C0HF) c0he.A00, executor2);
            }
        };
        return A00((C0HF) c0he.A00, A00(new C0HF<TResult, C0HN<Void>>() { // from class: X.0V8
            @Override // kotlin.C0HF
            public final /* bridge */ /* synthetic */ C0HN<Void> then(C0HN c0hn) throws Exception {
                return c0hn.A0F() ? C0HN.A06 : c0hn.A0H() ? C0HN.A01(c0hn.A0C()) : C0HN.A07;
            }
        }, this, executor), executor);
    }

    public final <TContinuationResult> C0HN<TContinuationResult> A0B(final C0HF<TResult, C0HN<TContinuationResult>> c0hf, Executor executor) {
        return A00(new C0HF<TResult, C0HN<TContinuationResult>>() { // from class: X.0VA
            @Override // kotlin.C0HF
            public final /* bridge */ /* synthetic */ Object then(C0HN c0hn) throws Exception {
                return c0hn.A0H() ? C0HN.A01(c0hn.A0C()) : c0hn.A0F() ? C0HN.A06 : C0HN.A00(c0hf, c0hn, C0HN.A0A);
            }
        }, this, executor);
    }

    public final Exception A0C() {
        Exception exc;
        synchronized (this.A05) {
            exc = this.A00;
        }
        return exc;
    }

    public final TResult A0D() {
        TResult tresult;
        synchronized (this.A05) {
            tresult = this.A03;
        }
        return tresult;
    }

    public final void A0E() throws InterruptedException {
        Object obj = this.A05;
        synchronized (obj) {
            if (!A0G()) {
                obj.wait();
            }
        }
    }

    public final boolean A0F() {
        boolean z;
        synchronized (this.A05) {
            z = this.A04;
        }
        return z;
    }

    public final boolean A0G() {
        boolean z;
        synchronized (this.A05) {
            z = this.A02;
        }
        return z;
    }

    public final boolean A0H() {
        boolean zA1I;
        synchronized (this.A05) {
            zA1I = AnonymousClass000.A1I(A0C());
        }
        return zA1I;
    }

    public final boolean A0I() {
        boolean z;
        Object obj = this.A05;
        synchronized (obj) {
            z = false;
            if (!this.A02) {
                z = true;
                this.A02 = true;
                this.A04 = true;
                obj.notifyAll();
                A06(this);
            }
        }
        return z;
    }

    public final boolean A0J(TResult tresult) {
        boolean z;
        Object obj = this.A05;
        synchronized (obj) {
            z = false;
            if (!this.A02) {
                z = true;
                this.A02 = true;
                this.A03 = tresult;
                obj.notifyAll();
                A06(this);
            }
        }
        return z;
    }

    public C0HN(TResult tresult) {
        A0J(tresult);
    }

    public static C0HN<Void> A03(Collection<? extends C0HN<?>> collection) {
        if (collection.size() == 0) {
            return A07;
        }
        final C0HO c0ho = new C0HO();
        final ArrayList arrayListA0c = AnonymousClass000.A0c();
        final Object obj = new Object();
        final AtomicInteger atomicInteger = new AtomicInteger(collection.size());
        final AtomicBoolean atomicBoolean = new AtomicBoolean(false);
        Iterator<? extends C0HN<?>> it = collection.iterator();
        while (it.hasNext()) {
            it.next().A07(new C0HF<Object, Void>() { // from class: X.0V6
                @Override // kotlin.C0HF
                public final /* bridge */ /* synthetic */ Void then(C0HN<Object> c0hn) throws Exception {
                    if (c0hn.A0H()) {
                        synchronized (obj) {
                            arrayListA0c.add(c0hn.A0C());
                        }
                    }
                    if (c0hn.A0F()) {
                        atomicBoolean.set(true);
                    }
                    if (atomicInteger.decrementAndGet() == 0) {
                        ArrayList arrayList = arrayListA0c;
                        if (arrayList.size() == 0) {
                            boolean z = atomicBoolean.get();
                            C0HO c0ho2 = c0ho;
                            if (z) {
                                c0ho2.A00();
                                return null;
                            }
                            c0ho2.A02(null);
                            return null;
                        }
                        if (arrayList.size() != 1) {
                            Object[] objArr = new Object[1];
                            AnonymousClass000.A16(objArr, arrayList.size(), 0);
                            c0ho.A01(new Exception(String.format("There were %d exceptions.", objArr), arrayList) { // from class: X.0H3
                                public static final long serialVersionUID = 1;
                                public List<Throwable> innerThrowables;

                                {
                                    Throwable th = arrayList.size() > 0 ? arrayList.get(0) : null;
                                    this.innerThrowables = Collections.unmodifiableList(arrayList);
                                }

                                @Override // java.lang.Throwable
                                public final void printStackTrace(PrintStream printStream) {
                                    super.printStackTrace(printStream);
                                    int i = -1;
                                    for (Throwable th : this.innerThrowables) {
                                        printStream.append(LogCatCollector.NEWLINE);
                                        printStream.append("  Inner throwable #");
                                        i++;
                                        printStream.append((CharSequence) Integer.toString(i));
                                        printStream.append(": ");
                                        th.printStackTrace(printStream);
                                        printStream.append(LogCatCollector.NEWLINE);
                                    }
                                }

                                @Override // java.lang.Throwable
                                public final void printStackTrace(PrintWriter printWriter) {
                                    super.printStackTrace(printWriter);
                                    int i = -1;
                                    for (Throwable th : this.innerThrowables) {
                                        printWriter.append(LogCatCollector.NEWLINE);
                                        printWriter.append("  Inner throwable #");
                                        i++;
                                        printWriter.append((CharSequence) Integer.toString(i));
                                        printWriter.append(": ");
                                        th.printStackTrace(printWriter);
                                        printWriter.append(LogCatCollector.NEWLINE);
                                    }
                                }
                            });
                            return null;
                        }
                        c0ho.A01((Exception) arrayList.get(0));
                    }
                    return null;
                }
            });
        }
        return c0ho.A00;
    }

    public C0HN(boolean z) {
        A0I();
    }

    public C0HN() {
    }
}
