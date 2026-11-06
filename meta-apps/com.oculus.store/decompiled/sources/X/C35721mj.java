package X;

import com.google.common.base.Preconditions;
import com.google.common.collect.ImmutableCollection;
import com.google.common.util.concurrent.ListenableFuture;
import java.util.AbstractCollection;
import java.util.concurrent.Callable;
import java.util.concurrent.Executor;
import java.util.concurrent.Future;
import java.util.concurrent.RejectedExecutionException;
import java.util.concurrent.locks.LockSupport;

/* JADX WARN: Incorrect class signature: super class is equals to this class */
/* renamed from: X.1mj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C35721mj<V> extends AbstractC35761mn {
    public static final C36161nR A02 = new C36161nR(C35721mj.class);
    public ImmutableCollection<? extends ListenableFuture<? extends InputT>> A00;

    /* JADX WARN: Incorrect inner types in field signature: LX/1mj<TV;>.CombinedFutureInterruptibleTask<*>; */
    public AbstractC35981n9 A01;

    public C35721mj(ImmutableCollection immutableCollection, Callable callable, Executor executor) {
        int size = immutableCollection.size();
        this.seenExceptions = null;
        this.remaining = size;
        this.A00 = immutableCollection;
        this.A01 = new C35971n8(this, callable, executor);
        this.A00.getClass();
        if (this.A00.isEmpty()) {
            AbstractC35981n9 abstractC35981n9 = this.A01;
            if (abstractC35981n9 != null) {
                try {
                    abstractC35981n9.listenerExecutor.execute(abstractC35981n9);
                    return;
                } catch (RejectedExecutionException e) {
                    abstractC35981n9.this$0.setException(e);
                    return;
                }
            }
            return;
        }
        ImmutableCollection<? extends ListenableFuture<? extends InputT>> immutableCollection2 = this.A00;
        Runnable runnable = new Runnable() { // from class: X.1nd
            public static final String __redex_internal_original_name = "AggregateFuture$$ExternalSyntheticLambda1";

            @Override // java.lang.Runnable
            public final void run() {
                C35721mj.A00(this.A00);
            }
        };
        C0RV c0rvA0K = immutableCollection2.A0K();
        while (c0rvA0K.hasNext()) {
            ListenableFuture listenableFuture = (ListenableFuture) c0rvA0K.next();
            if (listenableFuture.isDone()) {
                A00(this);
            } else {
                listenableFuture.addListener(runnable, C1CV.A01);
            }
        }
    }

    /* JADX WARN: Incorrect types in method signature: (Lcom/google/common/collect/ImmutableCollection<+Ljava/util/concurrent/Future<+TInputT;>;>;)V */
    public static void A00(C35721mj futuresIfNeedToCollectAtCompletion) {
        int iA00 = AbstractC35761mn.A00.A00(futuresIfNeedToCollectAtCompletion);
        Preconditions.checkState(iA00 >= 0, "Less than 0 remaining futures");
        if (iA00 == 0) {
            futuresIfNeedToCollectAtCompletion.seenExceptions = null;
            AbstractC35981n9 abstractC35981n9 = futuresIfNeedToCollectAtCompletion.A01;
            if (abstractC35981n9 != null) {
                try {
                    abstractC35981n9.listenerExecutor.execute(abstractC35981n9);
                } catch (RejectedExecutionException e) {
                    abstractC35981n9.this$0.setException(e);
                }
            }
            futuresIfNeedToCollectAtCompletion.A00 = null;
        }
    }

    @Override // X.AbstractC35701mh
    public final void afterDone() {
        ImmutableCollection<? extends ListenableFuture<? extends InputT>> immutableCollection = this.A00;
        this.A00 = null;
        this.A01 = null;
        boolean zIsCancelled = isCancelled();
        if (immutableCollection == 0 || (!zIsCancelled || !true)) {
            return;
        }
        boolean zWasInterrupted = wasInterrupted();
        C0RV c0rvA0K = immutableCollection.A0K();
        while (c0rvA0K.hasNext()) {
            ((Future) c0rvA0K.next()).cancel(zWasInterrupted);
        }
    }

    @Override // X.AbstractC35701mh
    public final void interruptTask() {
        AbstractC35981n9 abstractC35981n9 = this.A01;
        if (abstractC35981n9 != null) {
            Runnable runnable = (Runnable) abstractC35981n9.get();
            if (runnable instanceof Thread) {
                RunnableC36101nL runnableC36101nL = new RunnableC36101nL(abstractC35981n9);
                RunnableC36101nL.A00(runnableC36101nL, Thread.currentThread());
                if (abstractC35981n9.compareAndSet(runnable, runnableC36101nL)) {
                    try {
                        Thread thread = (Thread) runnable;
                        thread.interrupt();
                        if (abstractC35981n9.getAndSet(AbstractRunnableC35731mk.A00) == AbstractRunnableC35731mk.A01) {
                            LockSupport.unpark(thread);
                        }
                    } catch (Throwable th) {
                        if (abstractC35981n9.getAndSet(AbstractRunnableC35731mk.A00) == AbstractRunnableC35731mk.A01) {
                            LockSupport.unpark((Thread) runnable);
                        }
                        throw th;
                    }
                }
            }
        }
    }

    @Override // X.AbstractC35701mh
    public final String pendingToString() {
        AbstractCollection abstractCollection = this.A00;
        return abstractCollection != null ? AnonymousClass003.A0c("futures=", abstractCollection) : super.pendingToString();
    }
}
