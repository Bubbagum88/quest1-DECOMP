package X;

import java.util.concurrent.Executor;
import java.util.concurrent.atomic.AtomicBoolean;

/* renamed from: X.22Y, reason: invalid class name */
/* loaded from: classes.dex */
public final class C22Y implements InterfaceC34491kj {
    public final int $t;
    public final Object A00;
    public final Object A01;

    public C22Y(Executor executor, C1Hd c1Hd, int i) {
        this.$t = i;
        this.A00 = executor;
        this.A01 = c1Hd;
    }

    @Override // X.InterfaceC34491kj
    public final Object A28(final C33581iv c33581iv) {
        int i = this.$t;
        Executor executor = (Executor) this.A00;
        if (i != 0) {
            final C1Hd c1Hd = (C1Hd) this.A01;
            C12060fs.A0P(c33581iv, 2);
            final AtomicBoolean atomicBoolean = new AtomicBoolean(false);
            Runnable runnable = new Runnable() { // from class: X.1l9
                public static final String __redex_internal_original_name = "WorkerKt$$ExternalSyntheticLambda0";

                @Override // java.lang.Runnable
                public final void run() {
                    atomicBoolean.set(true);
                }
            };
            C1CW c1cw = C1CW.A02;
            C34701l5<Void> c34701l5 = c33581iv.A01;
            if (c34701l5 != null) {
                c34701l5.addListener(runnable, c1cw);
            }
            executor.execute(new Runnable() { // from class: X.1j8
                public static final String __redex_internal_original_name = "WorkerKt$$ExternalSyntheticLambda1";

                @Override // java.lang.Runnable
                public final void run() {
                    AtomicBoolean atomicBoolean2 = atomicBoolean;
                    C33581iv c33581iv2 = c33581iv;
                    C1Hd c1Hd2 = c1Hd;
                    if (atomicBoolean2.get()) {
                        return;
                    }
                    try {
                        c33581iv2.A00(c1Hd2.ABD());
                    } catch (Throwable th) {
                        c33581iv2.A01(th);
                    }
                }
            });
            return C2RN.A00;
        }
        final C1Hd c1Hd2 = (C1Hd) this.A01;
        C12060fs.A0P(c33581iv, 3);
        final AtomicBoolean atomicBoolean2 = new AtomicBoolean(false);
        Runnable runnable2 = new Runnable() { // from class: X.1l8
            public static final String __redex_internal_original_name = "ListenableFutureKt$$ExternalSyntheticLambda2";

            @Override // java.lang.Runnable
            public final void run() {
                atomicBoolean2.set(true);
            }
        };
        C1CW c1cw2 = C1CW.A02;
        C34701l5<Void> c34701l52 = c33581iv.A01;
        if (c34701l52 != null) {
            c34701l52.addListener(runnable2, c1cw2);
        }
        executor.execute(new Runnable() { // from class: X.1j7
            public static final String __redex_internal_original_name = "ListenableFutureKt$$ExternalSyntheticLambda3";

            @Override // java.lang.Runnable
            public final void run() {
                AtomicBoolean atomicBoolean3 = atomicBoolean2;
                C33581iv c33581iv2 = c33581iv;
                C1Hd c1Hd3 = c1Hd2;
                if (atomicBoolean3.get()) {
                    return;
                }
                try {
                    c33581iv2.A00(c1Hd3.ABD());
                } catch (Throwable th) {
                    c33581iv2.A01(th);
                }
            }
        });
        return "setForegroundAsync";
    }
}
