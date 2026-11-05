package kotlin;

import com.google.common.annotations.GwtCompatible;
import com.google.j2objc.annotations.ReflectionSupport;
import java.util.concurrent.atomic.AtomicReference;

@ReflectionSupport(ReflectionSupport.Level.FULL)
@GwtCompatible(emulated = true)
/* renamed from: X.0LR, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0LR<T> extends AtomicReference<Runnable> implements Runnable {
    public static final Runnable A00 = new Runnable() { // from class: X.0LS
        public static final String __redex_internal_original_name = "InterruptibleTask$DoNothingRunnable";

        @Override // java.lang.Runnable
        public final void run() {
        }
    };
    public static final Runnable A01 = new Runnable() { // from class: X.0LS
        public static final String __redex_internal_original_name = "InterruptibleTask$DoNothingRunnable";

        @Override // java.lang.Runnable
        public final void run() {
        }
    };
    public static final String __redex_internal_original_name = "InterruptibleTask";

    @Override // java.lang.Runnable
    public final void run() {
        Thread threadCurrentThread = Thread.currentThread();
        Object objCall = null;
        if (compareAndSet(null, threadCurrentThread)) {
            C0KY c0ky = (C0KY) this;
            boolean z = !c0ky.this$0.isDone();
            if (z) {
                try {
                    objCall = c0ky.callable.call();
                } catch (Throwable th) {
                    if (!compareAndSet(threadCurrentThread, A00)) {
                        while (get() == A01) {
                            Thread.yield();
                        }
                    }
                    c0ky.this$0.setException(th);
                    return;
                }
            }
            if (!compareAndSet(threadCurrentThread, A00)) {
                while (get() == A01) {
                    Thread.yield();
                }
            }
            if (z) {
                c0ky.this$0.set(objCall);
            }
        }
    }

    @Override // java.util.concurrent.atomic.AtomicReference
    public final String toString() {
        Runnable runnable = get();
        return C003303x.A09(runnable == A00 ? "running=[DONE]" : runnable == A01 ? "running=[INTERRUPTED]" : runnable instanceof Thread ? C003303x.A09("running=[RUNNING ON ", ((Thread) runnable).getName(), "]") : "running=[NOT STARTED YET]", ", ", ((C0KY) this).callable.toString());
    }
}
