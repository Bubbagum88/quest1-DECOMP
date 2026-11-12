package X;

import java.util.concurrent.locks.AbstractOwnableSynchronizer;

/* renamed from: X.1nL, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class RunnableC36101nL extends AbstractOwnableSynchronizer implements Runnable {
    public static final String __redex_internal_original_name = "InterruptibleTask$Blocker";
    public final AbstractRunnableC35731mk<?> task;

    public RunnableC36101nL(AbstractRunnableC35731mk<?> task) {
        this.task = task;
    }

    public static void A00(RunnableC36101nL runnableC36101nL, Thread thread) {
        super.setExclusiveOwnerThread(thread);
    }

    @Override // java.lang.Runnable
    public final void run() {
    }

    public final String toString() {
        return this.task.toString();
    }
}
