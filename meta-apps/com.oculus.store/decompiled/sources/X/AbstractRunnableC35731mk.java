package X;

import java.util.concurrent.CancellationException;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.1mk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractRunnableC35731mk<T> extends AtomicReference<Runnable> implements Runnable {
    public static final Runnable A00 = new RunnableC36341nj();
    public static final Runnable A01 = new RunnableC36341nj();
    public static final String __redex_internal_original_name = "InterruptibleTask";

    /* JADX WARN: Removed duplicated region for block: B:21:0x0030  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A00(java.lang.Thread r6) {
        /*
            r5 = this;
            java.lang.Object r4 = r5.get()
            r3 = 0
            r2 = 0
            r1 = 0
        L7:
            boolean r0 = r4 instanceof X.RunnableC36101nL
            if (r0 != 0) goto L15
            java.lang.Runnable r0 = X.AbstractRunnableC35731mk.A01
            if (r4 == r0) goto L16
            if (r2 == 0) goto L14
            r6.interrupt()
        L14:
            return
        L15:
            r3 = r4
        L16:
            int r1 = r1 + 1
            r0 = 1000(0x3e8, float:1.401E-42)
            if (r1 <= r0) goto L39
            java.lang.Runnable r0 = X.AbstractRunnableC35731mk.A01
            if (r4 == r0) goto L26
            boolean r0 = r5.compareAndSet(r4, r0)
            if (r0 == 0) goto L34
        L26:
            boolean r0 = java.lang.Thread.interrupted()
            if (r0 != 0) goto L30
            r0 = r2
            r2 = 0
            if (r0 == 0) goto L31
        L30:
            r2 = 1
        L31:
            java.util.concurrent.locks.LockSupport.park(r3)
        L34:
            java.lang.Object r4 = r5.get()
            goto L7
        L39:
            java.lang.Thread.yield()
            goto L34
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractRunnableC35731mk.A00(java.lang.Thread):void");
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r3v1, types: [X.1n9, java.lang.Object] */
    /* JADX WARN: Type inference failed for: r3v2, types: [java.lang.Object] */
    /* JADX WARN: Type inference failed for: r3v4 */
    @Override // java.lang.Runnable
    public final void run() {
        Thread threadCurrentThread = Thread.currentThread();
        boolean z = false;
        ?? Call = 0;
        if (compareAndSet(null, threadCurrentThread)) {
            AbstractC35981n9 abstractC35981n9 = (AbstractC35981n9) this;
            boolean zIsDone = abstractC35981n9.this$0.isDone();
            if (!zIsDone) {
                try {
                    Call = ((C35971n8) this).callable.call();
                    z = Call;
                } catch (Throwable th) {
                    th = th;
                    try {
                        if (th instanceof InterruptedException) {
                            threadCurrentThread.interrupt();
                        }
                        if (!compareAndSet(threadCurrentThread, A00)) {
                            A00(threadCurrentThread);
                        }
                        C35721mj c35721mj = abstractC35981n9.this$0;
                        C36161nR c36161nR = C35721mj.A02;
                        c35721mj.A01 = Call;
                        if (th instanceof ExecutionException) {
                            th = th.getCause();
                        } else if (th instanceof CancellationException) {
                            c35721mj.cancel(false);
                            return;
                        }
                        c35721mj.setException(th);
                        return;
                    } catch (Throwable th2) {
                        if (!compareAndSet(threadCurrentThread, A00)) {
                            A00(threadCurrentThread);
                        }
                        C35721mj c35721mj2 = abstractC35981n9.this$0;
                        C36161nR c36161nR2 = C35721mj.A02;
                        c35721mj2.A01 = Call;
                        ((C35971n8) abstractC35981n9).this$0.set(Call);
                        throw th2;
                    }
                }
            }
            if (!compareAndSet(threadCurrentThread, A00)) {
                A00(threadCurrentThread);
            }
            if (zIsDone) {
                return;
            }
            C35721mj c35721mj3 = abstractC35981n9.this$0;
            C36161nR c36161nR3 = C35721mj.A02;
            c35721mj3.A01 = null;
            ((C35971n8) abstractC35981n9).this$0.set(z);
        }
    }

    @Override // java.util.concurrent.atomic.AtomicReference
    public final String toString() {
        Runnable runnable = get();
        return AbstractC10410d4.A0O(runnable == A00 ? "running=[DONE]" : runnable instanceof RunnableC36101nL ? "running=[INTERRUPTED]" : runnable instanceof Thread ? AbstractC10410d4.A0O("running=[RUNNING ON ", ((Thread) runnable).getName(), "]") : "running=[NOT STARTED YET]", ", ", ((C35971n8) this).callable.toString());
    }
}
