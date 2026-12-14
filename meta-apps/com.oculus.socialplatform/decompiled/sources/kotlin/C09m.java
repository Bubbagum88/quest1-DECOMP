package kotlin;

import java.util.concurrent.Callable;

/* renamed from: X.09m, reason: invalid class name */
/* loaded from: classes.dex */
public final class C09m extends AbstractC03100i0 implements Callable<Void> {
    public static final long serialVersionUID = 1811839108042568751L;

    @Override // java.util.concurrent.Callable
    public final /* bridge */ /* synthetic */ Void call() throws Exception {
        this.runner = Thread.currentThread();
        try {
            this.runnable.run();
            return null;
        } finally {
            lazySet(AbstractC03100i0.A00);
            this.runner = null;
        }
    }

    public C09m(Runnable runnable) {
        super(runnable);
    }
}
