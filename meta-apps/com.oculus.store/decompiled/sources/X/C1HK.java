package X;

import java.util.concurrent.Callable;
import java.util.concurrent.CancellationException;
import java.util.concurrent.Executor;

/* renamed from: X.1HK, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1HK {
    public static final <TResult> C1HJ<TResult> A00(final Callable<C1HJ<TResult>> callable, Executor executor) {
        C12060fs.A0P(executor, 1);
        final C1HL c1hl = new C1HL();
        try {
            executor.execute(new Runnable() { // from class: X.1HM
                public static final String __redex_internal_original_name = "Task$Companion$call$1";

                @Override // java.lang.Runnable
                public final void run() {
                    C1HL<TResult> c1hl2 = c1hl;
                    C52532g0 c52532g0 = new C52532g0(c1hl2, 1);
                    try {
                        C1HJ c1hj = (C1HJ) callable.call();
                        C12060fs.A0O(c1hj);
                        Executor executor2 = C1HJ.A0B;
                        synchronized (c1hj.A04) {
                            if (c1hj.A01) {
                                c52532g0.ANP(c1hj);
                            } else {
                                c1hj.A05.add(c52532g0);
                            }
                        }
                    } catch (CancellationException unused) {
                        c1hl2.A00();
                    } catch (Exception e) {
                        c1hl2.A01(e);
                    }
                }
            });
        } catch (Exception e) {
            c1hl.A01(new C25251Hy("An exception was thrown by an Executor", e));
        }
        return c1hl.A00;
    }
}
