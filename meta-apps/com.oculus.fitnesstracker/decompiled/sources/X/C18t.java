package X;

import java.util.ArrayDeque;
import java.util.concurrent.Executor;

/* renamed from: X.18t, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C18t implements Executor {
    public final Executor A02;
    public volatile Runnable A03;
    public final ArrayDeque A01 = new ArrayDeque();
    public final Object A00 = AnonymousClass001.A0F();

    public static void A00(Runnable runnable, Object obj) {
        ((C18v) obj).A01.execute(runnable);
    }

    public final void A01() {
        synchronized (this.A00) {
            Runnable runnable = (Runnable) this.A01.poll();
            this.A03 = runnable;
            if (runnable != null) {
                this.A02.execute(this.A03);
            }
        }
    }

    @Override // java.util.concurrent.Executor
    public final void execute(final Runnable command) {
        synchronized (this.A00) {
            this.A01.add(new Runnable(this, command) { // from class: X.18s
                public static final String __redex_internal_original_name = "SerialExecutor$Task";
                public final C18t A00;
                public final Runnable A01;

                @Override // java.lang.Runnable
                public final void run() {
                    try {
                        this.A01.run();
                    } finally {
                        this.A00.A01();
                    }
                }

                {
                    this.A00 = this;
                    this.A01 = command;
                }
            });
            if (this.A03 == null) {
                A01();
            }
        }
    }

    public C18t(Executor executor) {
        this.A02 = executor;
    }
}
