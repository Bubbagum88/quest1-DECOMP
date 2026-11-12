package kotlin;

import com.google.common.annotations.GwtCompatible;
import com.google.j2objc.annotations.ReflectionSupport;
import java.util.concurrent.atomic.AtomicReference;

@ReflectionSupport(ReflectionSupport.Level.FULL)
@GwtCompatible(emulated = true)
/* renamed from: X.0iG, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractRunnableC03860iG<T> extends AtomicReference<Runnable> implements Runnable {
    public static final Runnable A00 = new Runnable() { // from class: X.0iH
        public static final String __redex_internal_original_name = "InterruptibleTask$DoNothingRunnable";

        @Override // java.lang.Runnable
        public final void run() {
        }
    };
    public static final Runnable A01 = new Runnable() { // from class: X.0iH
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
            C01920Qa c01920Qa = (C01920Qa) this;
            boolean z = !c01920Qa.this$0.isDone();
            if (z) {
                try {
                    objCall = c01920Qa.callable.call();
                } catch (Throwable th) {
                    if (!compareAndSet(threadCurrentThread, A00)) {
                        while (get() == A01) {
                            Thread.yield();
                        }
                    }
                    c01920Qa.this$0.setException(th);
                    return;
                }
            }
            if (!compareAndSet(threadCurrentThread, A00)) {
                while (get() == A01) {
                    Thread.yield();
                }
            }
            if (z) {
                c01920Qa.this$0.set(objCall);
            }
        }
    }

    @Override // java.util.concurrent.atomic.AtomicReference
    public final String toString() {
        Runnable runnable = get();
        return AnonymousClass008.A0C(runnable == A00 ? "running=[DONE]" : runnable == A01 ? "running=[INTERRUPTED]" : runnable instanceof Thread ? AnonymousClass008.A0C("running=[RUNNING ON ", ((Thread) runnable).getName(), "]") : "running=[NOT STARTED YET]", ", ", ((C01920Qa) this).callable.toString());
    }
}
